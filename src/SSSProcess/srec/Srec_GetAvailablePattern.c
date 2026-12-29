/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_GetAvailablePattern(struct Srec *srec, const char *name)
{
    int kind;
    int rule;
    struct StarRecName *names;
    struct StarRecRange *ranges;
    int i;
    int end;
    int pattern;
    int found;
    unsigned char *flags;

    pattern = -1;
    found = 0;
    flags = srec->phon->net->flags;
    ranges = srec->phon->net->ranges;
    names = srec->phon->net->names;
    StarRecNet_FindRule(srec->phon->net, name, &rule, &kind);
    if (rule < 0)
        return -1;
    i = ranges[rule].first;
    end = ranges[rule].count + i;
    pattern = names[rule].first;
    while (i < end) {
        if (!Srec_IsEnrolled(flags[i])) {
            found = 1;
            break;
        }
        i++;
        pattern++;
    }
    return found == 1 ? pattern : -2;
}
