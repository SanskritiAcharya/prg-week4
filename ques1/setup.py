from setuptools import setup, Extension

module = Extension("squaremodule", sources=["squaremodule.c"])

setup(
    name="squaremodule",
    ext_modules=[module]
)
