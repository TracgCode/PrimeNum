#ifndef UTILS_H
#define UTILS_H

#include "Config.h"

static int noneFunc (char *str, ...);
static int noneFunc (char *str, ...) {return 0;}

#if debug == true
#define debugPrintf printf
#else
#define debugPrintf noneFunc
#endif

#endif