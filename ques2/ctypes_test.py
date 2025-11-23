import ctypes

# Load shared library
lib = ctypes.CDLL("./libstrlib.so")  # or strlib.dll on Windows

# Declare function signature
lib.reverse_str.argtypes = [ctypes.c_char_p]
lib.reverse_str.restype = ctypes.c_char_p

# Call function
result = lib.reverse_str(b"Hello World")
print(result.decode())  # Output: "dlroW olleH"
