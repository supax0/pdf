/* What PDFio's own build finds out and passes to every C file. */
#if !defined(_WIN32)
#define HAVE_TIMEGM 1
#define HAVE_TM_GMTOFF 1
#endif
#if defined(__linux__)
#define _GNU_SOURCE 1
#define _TIME_BITS 64
#define _FILE_OFFSET_BITS 64
#endif

#pragma jisr include "zlib"
