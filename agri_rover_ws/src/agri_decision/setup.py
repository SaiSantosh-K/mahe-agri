from setuptools import setup
package_name = 'agri_decision'
setup(name=package_name, version='1.0.0', packages=[package_name],
    install_requires=['setuptools'], zip_safe=True,
    entry_points={'console_scripts': [
        'sensor_poller = agri_decision.sensor_poller_node:main',
    ]},
)
