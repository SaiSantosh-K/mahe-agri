from setuptools import setup
package_name = 'agri_perception'
setup(name=package_name, version='1.0.0', packages=[package_name],
    install_requires=['setuptools'], zip_safe=True,
    entry_points={'console_scripts': [
        'row_detect = agri_perception.row_detect_node:main',
    ]},
)
