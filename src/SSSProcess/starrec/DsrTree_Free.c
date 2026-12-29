/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

void DsrTree_Free(struct DsrTree **tree)
{
    struct DsrTree *node = *tree;

    if (node != 0) {
        node->count = 0;
        if (node->data != 0) {
            internStarRec_PAL_free(node->data);
            node->data = 0;
        }
        if (node->right != 0)
            DsrTree_Free(&node->right);
        if (node->left != 0)
            DsrTree_Free(&node->left);
        internStarRec_PAL_free(*tree);
        *tree = 0;
    }
}
