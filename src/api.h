#pragma once

#if defined _WIN32 || defined __CYGWIN__
#  define TestPinocchioPlugin_DLLIMPORT __declspec(dllimport)
#  define TestPinocchioPlugin_DLLEXPORT __declspec(dllexport)
#  define TestPinocchioPlugin_DLLLOCAL
#else
// On Linux, for GCC >= 4, tag symbols using GCC extension.
#  if __GNUC__ >= 4
#    define TestPinocchioPlugin_DLLIMPORT __attribute__((visibility("default")))
#    define TestPinocchioPlugin_DLLEXPORT __attribute__((visibility("default")))
#    define TestPinocchioPlugin_DLLLOCAL __attribute__((visibility("hidden")))
#  else
// Otherwise (GCC < 4 or another compiler is used), export everything.
#    define TestPinocchioPlugin_DLLIMPORT
#    define TestPinocchioPlugin_DLLEXPORT
#    define TestPinocchioPlugin_DLLLOCAL
#  endif // __GNUC__ >= 4
#endif // defined _WIN32 || defined __CYGWIN__

#ifdef TestPinocchioPlugin_STATIC
// If one is using the library statically, get rid of
// extra information.
#  define TestPinocchioPlugin_DLLAPI
#  define TestPinocchioPlugin_LOCAL
#else
// Depending on whether one is building or using the
// library define DLLAPI to import or export.
#  ifdef TestPinocchioPlugin_EXPORTS
#    define TestPinocchioPlugin_DLLAPI TestPinocchioPlugin_DLLEXPORT
#  else
#    define TestPinocchioPlugin_DLLAPI TestPinocchioPlugin_DLLIMPORT
#  endif // TestPinocchioPlugin_EXPORTS
#  define TestPinocchioPlugin_LOCAL TestPinocchioPlugin_DLLLOCAL
#endif // TestPinocchioPlugin_STATIC