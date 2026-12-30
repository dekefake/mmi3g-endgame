/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

extern int trace_steps;

int StarRec_PAL_strlen(const void *s);
int DynBuf_AddString(char **data, int *size, int *used, const char *text, int step) __asm__("FUN_08107b98");
int DynBuf_AddStringInclNull(char **data, int *size, int *used, const char *text, int step) __asm__("FUN_08107c08");

int PNet_AddText(struct PNet *net, char *text, int separate, int language, unsigned short mask,
    unsigned short other, int node, int next, int size, struct PNetPhase *phase)
{
    int ret = PNet_AddNode(net);
    int alt;
    int index = net->count - 1;
    struct PNetNode *item = &net->nodes[index];
    struct PNetNode *parent = &net->nodes[node];

    if (ret != 0)
        return ret;
    if (parent->child < 0)
        parent->child = index;
    else
        PNet_GetLastChild(net, node)->next = index;
    item->child = next;
    ret = DynBuf_AddItem(&net->alts, &net->altSize, &net->altCount, 4, 10,
        "AddPhoneticAlternative: ArrayPhoneticAlternative");
    if (ret != 0)
        return ret;
    item->alt = net->altCount - 1;
    item->mask = mask;
    item->size = size;
    item->f20 = 0;
    item->other = other;
    alt = net->altCount - 1;
    item->phase = phase;
    *PNet_GetAlt(net, alt) = net->phoneticsUsed - 1;
    if (StarRec_PAL_strlen(text) != 0) {
        if (language >= 0) {
            ret = DynBuf_AddString(&net->phonetics, &net->phoneticsSize, &net->phoneticsUsed,
                net->langs->names[language].variant, 100);
            if (ret != 0)
                return ret;
        }
        if (separate != 0) {
            ret = DynBuf_AddString(&net->phonetics, &net->phoneticsSize, &net->phoneticsUsed, "|", 100);
            if (ret != 0)
                return ret;
            ret = DynBuf_AddString(&net->phonetics, &net->phoneticsSize, &net->phoneticsUsed, text, 100);
            if (ret != 0)
                return ret;
            ret = DynBuf_AddStringInclNull(&net->phonetics, &net->phoneticsSize, &net->phoneticsUsed, "|", 100);
            if (ret != 0)
                return ret;
        } else {
            ret = DynBuf_AddStringInclNull(&net->phonetics, &net->phoneticsSize, &net->phoneticsUsed, text, 100);
            if (ret != 0)
                return ret;
        }
    } else {
        ret = DynBuf_AddStringInclNull(&net->phonetics, &net->phoneticsSize, &net->phoneticsUsed, text, 100);
        if (ret != 0)
            return ret;
    }
    if (trace_steps != 0)
        Lex_Trace("Added phonetic %s for langs %d as %d after %d sibling %d\n", text, mask, index, node,
            PNet_GetLastChild(net, node)->next);
    return ret;
}
