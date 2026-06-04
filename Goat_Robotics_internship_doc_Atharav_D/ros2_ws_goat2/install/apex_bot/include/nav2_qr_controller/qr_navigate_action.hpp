#ifndef NAV2_QR_CONTROLLER__QR_NAVIGATE_ACTION_HPP_
#define NAV2_QR_CONTROLLER__QR_NAVIGATE_ACTION_HPP_

#include <string>
#include <memory>

#include "behaviortree_cpp_v3/action_node.h"
#include "nav2_behavior_tree/bt_action_node.hpp"
#include "nav2_msgs/action/navigate_to_pose.hpp"
#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/string.hpp"

namespace nav2_qr_controller
{

class QRNavigateAction : public nav2_behavior_tree::BtActionNode<nav2_msgs::action::NavigateToPose>
{
public:
  QRNavigateAction(
    const std::string & xml_tag_name,
    const std::string & action_name,
    const BT::NodeConfiguration & conf);

  void on_tick() override;
  BT::NodeStatus on_success() override;
  BT::NodeStatus on_aborted() override;
  BT::NodeStatus on_cancelled() override;

  static BT::PortsList providedPorts()
  {
    return providedBasicPorts({
      BT::InputPort<std::string>("qr_sequence", "QR code sequence to navigate"),
      BT::InputPort<geometry_msgs::msg::PoseStamped>("goal", "Destination pose"),
    });
  }

private:
  void qrDetectionCallback(const std_msgs::msg::String::SharedPtr msg);
  
  rclcpp::Subscription<std_msgs::msg::String>::SharedPtr qr_detection_sub_;
  std::string detected_qr_;
  std::string target_qr_sequence_;
};

} // namespace nav2_qr_controller

#endif // NAV2_QR_CONTROLLER__QR_NAVIGATE_ACTION_HPP_
