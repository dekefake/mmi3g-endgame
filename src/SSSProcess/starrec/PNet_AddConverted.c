/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lexentry.h"
#include "../srec/srec.h"

int StarRec_UniConv_HangulDecomposition_UCS2(unsigned short *text, int size, void *buffer, void *map,
    unsigned short **out, int *count);

int PNet_AddConverted(struct Srec *srec, struct PNet *net, struct PNetPhase *phase, int language, unsigned short mask,
    int node, int next)
{
    int res = 0;
    unsigned short *text = net->text + phase->begin;
    int size = phase->end - phase->begin;
    unsigned char *out = 0;
    int n = size;
    int err;
    struct LexiconEntry *cart = &net->carts[language];
    int ret;

    if (cart == 0) {
        ret = 54237;
    } else if ((res = StarRec_UniConv_HangulDecomposition_UCS2(text, n, &srec->f1092, &srec->f1104, &text, &size)) == 0) {
        err = 0;
        for (n = size; n > 0; n--) {
            err = LexiconEntry_Convert(cart, text, n, &out);
            if (err != 20609)
                break;
        }
        if (err == 20609) {
            ret = 21458;
        } else if (err == 20610) {
            ret = 21456;
        } else if (err != 0) {
            ret = 21424;
        } else {
            if (mask == 0)
                mask = PNet_GetBit(language);
            ret = PNet_AddText(net, (char *)out, 1, language, mask, 65535, node, next, size, phase);
        }
    } else {
        ret = 21457;
    }
    return ret;
}
