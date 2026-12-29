/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lexfind.h"
#include "../srec/srec.h"

extern int trace_steps;
int pnet_once = 1;
extern char PNet_utf8[];

int PNet_LookUp(struct Srec *srec, struct PNet *net, struct PNetPhase *first, struct PNetPhase *last, int *result)
{
    unsigned short mask;
    unsigned short flags;
    unsigned short right;
    int whole;
    int found;
    struct PNetPhase *phase;
    const char *text;
    int ret;

    found = 0;
    mask = 0;
    flags = 0;
    right = 0;
    whole = 0;
    if (trace_steps)
        PNet_ToUtf8(net->text, first->begin, last->end);
    ret = LexFind_Get(srec->find, net->text + first->begin, last->end - first->begin, &found, &mask, &right, &whole,
                      &flags, net->compound);
    if (ret != 0) {
        PNet_ToUtf8(net->text, first->begin, last->end);
        StarRec_PAL_strcpy(net->message, "Error looking up \"");
        if (StarRec_PAL_strlen(PNet_utf8) <= 461)
            StarRec_PAL_strcat(net->message, PNet_utf8);
        else
            StarRec_PAL_strcat(net->message, "(((TOO LONG)))");
        StarRec_PAL_strcat(net->message, "\"");
    } else {
        if (found) {
            if (whole) {
                first->next = last->next;
                first->end = last->end;
                first->nameEnd = last->nameEnd;
                first->udp = 1;
                if (first->kind == 1)
                    first->filter = 1;
                ret = LangSet_Mask(net->langs, first, mask);
                if (ret != 0)
                    goto done;
            } else {
                phase = first;
                do {
                    ret = LangSet_Mask(net->langs, phase, mask);
                    if (ret != 0)
                        return ret;
                    phase->mask = flags;
                    if (phase == last)
                        break;
                    phase = &net->phases[first->next];
                } while (pnet_once);
            }
        }
        if (result != 0)
            *result = found;
    }
done:
    return ret;
}
