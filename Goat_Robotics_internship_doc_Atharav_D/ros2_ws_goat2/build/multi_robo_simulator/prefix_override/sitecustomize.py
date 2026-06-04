import sys
if sys.prefix == '/usr':
    sys.real_prefix = sys.prefix
    sys.prefix = sys.exec_prefix = '/home/asd/Goat_Robotics_internship_doc_Atharav_D/ros2_ws_goat2/install/multi_robo_simulator'
