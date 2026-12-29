/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "match.h"

int dynstring_init(char ***str);
int dynstring_append(char **str, const char *fmt, ...);
int dynstring_deInit(char ***str);
int StarRec_IoSeek(void *file, int offset, int whence);
int StarRec_IoTell(void *file, int *pos);

int SPMMatchTraceSMLSize(struct SPMMatcher *matcher, void *file, const char *name)
{
    char **str = 0;
    int size = 0;
    int ret = 1;
    int r;

    if (matcher == 0 || file == 0 || name == 0) {
        ret = 6;
    } else if (matcher->tracing == 1) {
        if (dynstring_init(&str) != 0)
            ret = 6;
        else if (dynstring_append(str, "SML_%s", name) != 0)
            ret = 6;
        if (ret == 1 && str != 0) {
            if (StarRec_IoSeek(file, 0, 2) != 0)
                ret = 6;
            else if (StarRec_IoTell(file, &size) != 0)
                ret = 6;
            if (ret == 1) {
                SPMMatchTracerDeleteElem(matcher, "ResFiles", *str);
                r = SPMMatchTracerAddElem(matcher, "ResFiles", *str, size);
                if (r != 0) {
                    if (r == 4 || r == 5)
                        ret = 5;
                    else
                        ret = 6;
                }
            }
        }
        if (str != 0 && dynstring_deInit(&str) != 0)
            ret = 6;
    }
    return ret;
}
