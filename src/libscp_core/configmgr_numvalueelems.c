#include "scp.h"

int sConfigMgr_GetValueStringElem(void *c, const char *prefix, const char *key, int index, char **text, int *len);
int sConfigMgr_GetNumValueElems(void *c, const char *prefix, const char *key, int *count);

int sConfigMgr_GetNumValueElems(void *c, const char *prefix, const char *key, int *count)
{
    int ret = 0;
    int done = 0;
    char *text = NULL;
    int len = 0;
    int i;

    if (c == NULL) {
        ret = 1;
    } else if (key == NULL) {
        ret = 2;
    } else if (*key == 0) {
        ret = 2;
    } else if (count == NULL) {
        ret = 2;
    } else if (*count != 0) {
        ret = 2;
    } else {
        i = 0;
        do {
            text = NULL;
            len = 0;
            ret = sConfigMgr_GetValueStringElem(c, prefix, key, i, &text, &len);
            switch (ret) {
            case 0:
                *count = *count + 1;
                break;
            case 9:
                if (i != 0) {
                    done = 1;
                    ret = 0;
                }
                break;
            }
            i++;
        } while (ret == 0 && done != 1);
    }
    return ret;
}
