## CHANGELOG

### v0.1.3 (2026-12-28)

* Pin cmake-modules to v0.5.2, require CMake 3.16
* Update GitHub Actions (checkout v4, CodeQL v3)
* Fix realloc failure handling, unchecked malloc in vector_to_array, double free on allocation failure

### v0.1.2 (2022-10-25)

* Handle null vector as input
* Removed vector_is_released function
* Free all memory in tests
* Test memory leaks in CI
* Added void to no arg functions
* Added static to internal functions
* Adding lint checks as part of build
* Added cargo-make makefile for simpler sharing of optional development build instructions.
* Updated header include guard macro name

### v0.1.1 (2020-11-07)

* Internal functions are now namespaced with _vector prefix.

### v0.1.0 (2020-11-07)

* Initial release
