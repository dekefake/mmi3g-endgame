/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "../srec/srec.h"

int trace_steps;
extern int trace_calls;
int trace_names;
extern void *Lex_log;

int StarRec_PAL_printf(const char *format, ...);
void Lex_Trace(const char *format, ...) __asm__("FUN_081078ac");
int PNet_GetPhoneticWord(struct PNet *net, char **text) __asm__("FUN_081084b4");

unsigned short Phonetizer_Next(struct Srec *srec, char **text, int *more)
{
    struct PNet *net = srec->pnet;
    int err;

    if (trace_calls)
        StarRec_PAL_printf("START GetNextPhoneticTranscriptionAlternative\n");
    err = PNet_GetPhoneticWord(net, text);
    if (err == 0) {
        if ((trace_steps || trace_names) && Lex_log != 0)
            Lex_Trace("  -> %s\n", net->path);
        if (trace_steps)
            Lex_Trace("all g2p_AddToPhoneticTranscription finished!\n");
        err = PNet_NextPath(net, 0, more);
        if (err == 0) {
            if (trace_steps)
                Lex_Trace("all g2p_NextPNetPath finished!\n");
            net->pos++;
            if (net->pos >= net->max)
                *more = 0;
            if (trace_calls)
                StarRec_PAL_printf("END GetNextPhoneticTranscriptionAlternative: %s\n", *text);
        }
    }
    Phonetizer_SetError(srec, err, "");
    return err;
}
