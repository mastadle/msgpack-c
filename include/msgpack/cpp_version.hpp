#ifndef MSGPACK_CPP_VERSION_HPP
#define MSGPACK_CPP_VERSION_HPP

#if defined(_MSVC_LANG)
#  define MSGPACK_CPP_VERSION _MSVC_LANG
#else
#  define MSGPACK_CPP_VERSION __cplusplus
#endif

#if (defined(_MSC_VER) && _MSC_VER < 1900) || (!defined(_MSC_VER) && MSGPACK_CPP_VERSION < 201103L)
#  error msgpack-cxx requires C++11 or later. Use an older release of msgpack-cxx for C++03 support.
#endif

#endif // MSGPACK_CPP_VERSION_HPP
