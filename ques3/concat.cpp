#include <pybind11/pybind11.h>
#include <string>

namespace py = pybind11;

// C++ function to concatenate two strings
std::string concat_strings(const std::string &a, const std::string &b) {
    return a + b;
}

// Expose using pybind11
PYBIND11_MODULE(concatlib, m) {
    m.doc() = "String concatenation module";

    m.def("concat", &concat_strings, "Concatenate two strings");
}
