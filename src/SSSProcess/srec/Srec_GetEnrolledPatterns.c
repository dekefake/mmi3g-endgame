/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_GetEnrolledPatterns(struct Srec *srec, const char *name, int *patterns)
{
    int kind;
    int rule;
    int count;
    struct StarRecNet *net;
    unsigned char *flags;
    int i;

    rule = -1;
    count = -1;
    net = srec->phon->net;
    flags = net->flags;
    StarRecNet_FindRule(net, name, &rule, &kind);
    if (rule >= 0) {
        count = 0;
        for (i = 0; net->ranges[rule].count > i; i++) {
            if (Srec_IsEnrolled(flags[net->ranges[rule].first + i])) {
                if (patterns) {
                    *patterns = i;
                    patterns++;
                }
                count++;
            }
        }
    }
    return count;
}
