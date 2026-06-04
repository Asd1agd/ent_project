from setuptools import find_packages
from setuptools import setup

setup(
    name='micro_ros_custom_interfaces',
    version='0.0.0',
    packages=find_packages(
        include=('micro_ros_custom_interfaces', 'micro_ros_custom_interfaces.*')),
)
