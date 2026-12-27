#include "scp.h"

int sStrCmp_Ref(const char **a, const char *b);

int sStrCmp_Ref(const char **a, const char *b)
{
    int ret;

    if (a == NULL || b == NULL) {
        ret = -1;
    } else {
        ret = StarRec_PAL_strcmp(*a, b);
    }
    return ret;
}
