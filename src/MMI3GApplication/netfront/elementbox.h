#ifndef NETFRONT_ELEMENTBOX_H
#define NETFRONT_ELEMENTBOX_H

#include "elementtree.h"

typedef struct ViewMethods {
    char unknown0[20];
    int (*draw)(void *view, void *a, void *b, void *c, void *d);
} ViewMethods;

#endif
