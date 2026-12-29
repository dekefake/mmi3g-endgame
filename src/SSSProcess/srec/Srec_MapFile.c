/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int StarRec_PAL_MapFile(void **file, const char *name, int mode, int flags, int *size, void **data);

int Srec_MapFile(void **file, const char *name, int *size, void **data)
{
    int error;

    switch (StarRec_PAL_MapFile(file, name, 0, 0, size, data)) {
    case 0:
        error = 0;
        break;
    case 5:
        error = 4;
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 7:
        error = 1;
        break;
    default:
        error = 1;
    }
    return error;
}
