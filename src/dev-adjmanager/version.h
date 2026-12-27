#ifndef VERSION_H
#define VERSION_H

#include <stddef.h>

const char *versionGet(const char *key);
char *versionString(char *buf, size_t size);

#endif
