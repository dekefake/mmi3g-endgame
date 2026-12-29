/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int StarRec_PAL_strcmp(const char *a, const char *b);

int StarRecNet_CountRules(struct StarRecNet *net, int first, int last)
{
    int count;
    int i;

    count = 0;
    for (i = first; i < last; i++) {
        if (StarRec_PAL_strcmp(net->text + net->names[i].text, "@voice:+vt+"))
            count++;
    }
    return count;
}
