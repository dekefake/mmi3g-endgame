/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "cart.h"

void LexiconModel_Init(struct LexiconModel *model)
{
    if (model != 0) {
        model->nodes = 0;
        model->roots = 0;
        model->ranges = 0;
        model->offsets = 0;
        model->symbols = 0;
    }
}
