from setuptools import setup
package_name = 'agri_control'
setup(name=package_name, version='1.0.0', packages=[package_name],
    install_requires=['setuptools'], zip_safe=True,
    entry_points={'console_scripts': [
        'velocity_arbiter = agri_control.velocity_arbiter_node:main',
    ]},
)
