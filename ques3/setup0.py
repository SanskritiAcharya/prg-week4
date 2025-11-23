from setuptools import setup, Extension
import pybind11

ext_modules = [
    Extension(
        "concatlib",
        ["concat.cpp"],
        include_dirs=[pybind11.get_include()],
        language="c++",
        extra_compile_args=["-std=c++11"],     # ← REQUIRED FIX
    ),
]

setup(
    name="concatlib",
    version="1.0",
    ext_modules=ext_modules,
)

