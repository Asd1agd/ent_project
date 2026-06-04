#ifndef NAV2_QR_CONTROLLER__QR_CONTROLLER_HPP_
#define NAV2_QR_CONTROLLER__QR_CONTROLLER_HPP_

#include <string>
#include <vector>
#include <memory>
#include <mutex>

#include "rclcpp/rclcpp.hpp"
#include "nav2_core/controller.hpp"
#include "nav2_util/robot_utils.hpp"
#include "nav2_util/lifecycle_node.hpp"
#include "geometry_msgs/msg/pose2_d.hpp"
#include "geometry_msgs/msg/twist.hpp"
#include "std_msgs/msg/string.hpp"
#include "std_msgs/msg/bool.hpp"
#include "std_msgs/msg/float32.hpp"
#include "nav_msgs/msg/path.hpp"
#include "tf2/utils.h"

namespace nav2_qr_controller
{

enum class MovementState {
  IDLE,
  ACCELERATING,
  CRUISING,
  DECELERATING,
  FINE_STOPPING,
  ROTATING,
  ROTATION_BRAKING,
  FINAL_ADJUSTMENT,
  CORRECTING_DRIFT,
  QR_ALIGNING
};

class QRController : public nav2_core::Controller
{
public:
  QRController() = default;
  ~QRController() override = default;

  void configure(
    const rclcpp_lifecycle::LifecycleNode::WeakPtr & parent,
    std::string name, std::shared_ptr<tf2_ros::Buffer> tf,
    std::shared_ptr<nav2_costmap_2d::Costmap2DROS> costmap_ros) override;

  void cleanup() override;
  void activate() override;
  void deactivate() override;

  geometry_msgs::msg::TwistStamped computeVelocityCommands(
    const geometry_msgs::msg::PoseStamped & pose,
    const geometry_msgs::msg::Twist & velocity,
    nav2_core::GoalChecker * goal_checker) override;

  void setPlan(const nav_msgs::msg::Path & path) override;

  void setSpeedLimit(const double & speed_limit, const bool & percentage) override;

protected:
  void declareParameters();
  void v30eCallback(const std_msgs::msg::String::SharedPtr msg);
  void alignmentCallback(const std_msgs::msg::Bool::SharedPtr msg);
  
  // Control functions
  geometry_msgs::msg::Twist controlLinearMovement(
    const geometry_msgs::msg::PoseStamped & current_pose);
  geometry_msgs::msg::Twist controlAngularMovement(
    const geometry_msgs::msg::PoseStamped & current_pose);
  geometry_msgs::msg::Twist performQRAlignment(
    const geometry_msgs::msg::PoseStamped & current_pose);
  
  double normalizeAngle(double angle);
  bool isGoalReached(const geometry_msgs::msg::PoseStamped & pose);
  void updateMovementState(const geometry_msgs::msg::PoseStamped & pose);

  // ROS2 infrastructure
  rclcpp_lifecycle::LifecycleNode::WeakPtr node_;
  std::shared_ptr<tf2_ros::Buffer> tf_;
  std::string plugin_name_;
  rclcpp::Logger logger_{rclcpp::get_logger("QRController")};
  rclcpp::Clock::SharedPtr clock_;

  // Publishers and Subscribers
  rclcpp::Publisher<std_msgs::msg::String>::SharedPtr alignment_pub_;
  rclcpp::Publisher<std_msgs::msg::String>::SharedPtr status_pub_;
  rclcpp::Subscription<std_msgs::msg::String>::SharedPtr v30e_sub_;
  rclcpp::Subscription<std_msgs::msg::Bool>::SharedPtr alignment_sub_;

  // Parameters
  double max_linear_speed_;
  double max_angular_speed_;
  double linear_acceleration_;
  double angular_acceleration_;
  double distance_tolerance_;
  double angle_tolerance_;
  double yaw_threshold_;
  double kp_, ki_, kd_;
  double fast_max_angular_speed_;
  double fast_angular_acceleration_;
  
  // State variables
  MovementState state_;
  nav_msgs::msg::Path global_plan_;
  size_t current_goal_index_;
  geometry_msgs::msg::PoseStamped target_pose_;
  geometry_msgs::msg::PoseStamped start_pose_;
  
  double current_linear_speed_;
  double current_angular_speed_;
  double total_distance_;
  double traveled_distance_;
  double target_heading_;
  int linear_direction_;
  
  // QR Alignment
  bool alignment_active_;
  bool qr_detected_;
  std::string current_qr_;
  double current_yaw_error_;
  double prev_error_;
  double integral_;
  rclcpp::Time last_control_time_;
  
  // Thread safety
  std::mutex state_mutex_;
  
  // Speed limits
  double speed_limit_;
  bool percentage_speed_limit_;
};

} // namespace nav2_qr_controller

#endif // NAV2_QR_CONTROLLER__QR_CONTROLLER_HPP_
