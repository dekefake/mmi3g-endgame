/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "signal.h"

extern int trace_steps;
extern int trace_paths;

int DynBuf_InitString(char **data, int *size, int *used, int step, const char *caller) __asm__("FUN_08107b44");
int DynBuf_AddString(char **data, int *size, int *used, const char *text, int step) __asm__("FUN_08107b98");
int *PNet_GetAlt(struct PNet *net, int index) __asm__("FUN_0810816e");
unsigned short PNet_GetPhoneticWord(struct PNet *net, char **out) __asm__("FUN_081084b4");

unsigned short PNet_GetPhoneticWord(struct PNet *net, char **out)
{
    int i = 0;
    unsigned short ret = DynBuf_InitString(&net->word, &net->wordSize, &net->wordUsed, 100,
        "InitPhoneticTranscription: alloc PhoneticWord");
    struct PNetNode *node;
    char *text;
    int err;
    int j;

    if (ret == 0) {
        if (trace_steps != 0)
            Lex_Trace("g2p_InitPhoneticTranscription finished!\n");
        do {
            node = &net->nodes[i];
            if (trace_steps != 0)
                Lex_Trace("%d ", i);
            if (node->f8 >= 0) {
                text = net->text + *PNet_GetAlt(net, node->f8);
                if (trace_paths != 0) {
                    Lex_Trace("%d ", (unsigned short)node->f16);
                    Lex_Trace("%s ", "[");
                    for (j = 0; j < net->nlangs; j++)
                        Lex_Trace("%d ", node->masks[j]);
                    Lex_Trace("%s ", "]");
                }
                if (*text != 0) {
                    if (trace_steps != 0)
                        Lex_Trace("%s\n", text);
                    err = DynBuf_AddString(&net->word, &net->wordSize, &net->wordUsed, text, 100);
                    if (err == 0)
                        err = DynBuf_AddString(&net->word, &net->wordSize, &net->wordUsed, "-", 100);
                    ret = err;
                    if (ret != 0)
                        return ret;
                }
            }
            if (trace_steps != 0)
                Lex_Trace("g2p_AddToPhoneticTranscription finished!\n");
            i = node->first;
        } while (~i < 0);
        if (out != 0)
            *out = net->word;
    }
    return ret;
}
