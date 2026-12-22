#ifndef SUPERLIGHTBATTERY_RESOURCE_H
#define SUPERLIGHTBATTERY_RESOURCE_H

#define IDI_APPICON 1

/* build.ps1 -Version sets these; a build without it is marked 0.0.0. */
#ifndef VERSION_MAJOR
#define VERSION_MAJOR 0
#define VERSION_MINOR 0
#define VERSION_PATCH 0
#endif

#define VERSION_TEXT(value) #value
#define VERSION_JOIN(major, minor, patch) VERSION_TEXT(major) "." VERSION_TEXT(minor) "." VERSION_TEXT(patch) ".0"
#define VERSION_STRING VERSION_JOIN(VERSION_MAJOR, VERSION_MINOR, VERSION_PATCH)

#endif
