from setuptools import find_packages
from setuptools import setup

setup(
    name='agri_msgs',
    version='0.0.0',
    packages=find_packages(
        include=('agri_msgs', 'agri_msgs.*')),
)
