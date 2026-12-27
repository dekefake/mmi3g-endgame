#include "scp.h"

typedef struct Inner {
    int a[7];
    int value;
} Inner;

typedef struct Outer {
    int a[4];
    Inner *inner;
} Outer;

int iSasSub_SetValue(Outer *o, int value);

int iSasSub_SetValue(Outer *o, int value)
{
    int ret = 0;

    if (o == NULL) {
        ret = 2;
    } else if (o->inner == NULL) {
        ret = 2;
    } else {
        o->inner->value = value;
    }
    return ret;
}
