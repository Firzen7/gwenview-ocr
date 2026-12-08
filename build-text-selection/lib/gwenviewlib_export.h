
#ifndef GWENVIEWLIB_EXPORT_H
#define GWENVIEWLIB_EXPORT_H

#ifdef GWENVIEWLIB_STATIC_DEFINE
#  define GWENVIEWLIB_EXPORT
#  define GWENVIEWLIB_NO_EXPORT
#else
#  ifndef GWENVIEWLIB_EXPORT
#    ifdef gwenviewlib_EXPORTS
        /* We are building this library */
#      define GWENVIEWLIB_EXPORT __attribute__((visibility("default")))
#    else
        /* We are using this library */
#      define GWENVIEWLIB_EXPORT __attribute__((visibility("default")))
#    endif
#  endif

#  ifndef GWENVIEWLIB_NO_EXPORT
#    define GWENVIEWLIB_NO_EXPORT __attribute__((visibility("hidden")))
#  endif
#endif

#ifndef GWENVIEWLIB_DEPRECATED
#  define GWENVIEWLIB_DEPRECATED __attribute__ ((__deprecated__))
#endif

#ifndef GWENVIEWLIB_DEPRECATED_EXPORT
#  define GWENVIEWLIB_DEPRECATED_EXPORT GWENVIEWLIB_EXPORT GWENVIEWLIB_DEPRECATED
#endif

#ifndef GWENVIEWLIB_DEPRECATED_NO_EXPORT
#  define GWENVIEWLIB_DEPRECATED_NO_EXPORT GWENVIEWLIB_NO_EXPORT GWENVIEWLIB_DEPRECATED
#endif

/* NOLINTNEXTLINE(readability-avoid-unconditional-preprocessor-if) */
#if 0 /* DEFINE_NO_DEPRECATED */
#  ifndef GWENVIEWLIB_NO_DEPRECATED
#    define GWENVIEWLIB_NO_DEPRECATED
#  endif
#endif

#endif /* GWENVIEWLIB_EXPORT_H */
