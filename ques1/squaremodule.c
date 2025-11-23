#define PY_SSIZE_T_CLEAN
#include <Python.h>

// C function that returns square of integer
int square(int x) {
    return x * x;
}

// Wrapper to expose square() to Python
static PyObject* square_wrapper(PyObject* self, PyObject* args) {
    int x;

    // Parse Python argument (expects an integer)
    if (!PyArg_ParseTuple(args, "i", &x))
        return NULL;

    int result = square(x);

    // Return result as Python integer
    return PyLong_FromLong(result);
}

// Method table
static PyMethodDef SquareMethods[] = {
    {"square", square_wrapper, METH_VARARGS, "Return square of a number"},
    {NULL, NULL, 0, NULL}
};

// Module definition
static struct PyModuleDef squaremodule = {
    PyModuleDef_HEAD_INIT,
    "squaremodule",
    "A module that squares numbers",
    -1,
    SquareMethods
};

// Module initialization function
PyMODINIT_FUNC PyInit_squaremodule(void) {
    return PyModule_Create(&squaremodule);
}
