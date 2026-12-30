/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_GetStageOfType(int type)
{
    int stage;

    stage = -1;
    switch (type) {
    case 1:
        stage = 8;
        break;
    case 2:
        stage = 6;
        break;
    case 4:
        stage = 2;
    }
    return stage;
}
