/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
struct PNetWork {
    int f0[23];
    const char *name;
    int f96[30];
    int count;
    int pos;
};

struct Phonetizer {
    int f0[66];
    struct PNetWork *work;
};

int trace_steps;
extern int trace_calls;
int trace_names;
extern void *Lex_log;

int StarRec_PAL_printf(const char *format, ...);
void Lex_Trace(const char *format, ...) __asm__("FUN_081078ac");
int PNet_Transcribe(struct PNetWork *work, char **text) __asm__("FUN_081084b4");
int PNet_NextPath(struct PNetWork *work, int unused, int *more) __asm__("FUN_081086b0");
void Phonetizer_SetError(struct Phonetizer *phonetizer, unsigned short err, const char *caller) __asm__("FUN_0810a234");

unsigned short Phonetizer_Next(struct Phonetizer *phonetizer, char **text, int *more) __asm__("FUN_0810a3f4");

unsigned short Phonetizer_Next(struct Phonetizer *phonetizer, char **text, int *more)
{
    struct PNetWork *work = phonetizer->work;
    int err;

    if (trace_calls)
        StarRec_PAL_printf("START GetNextPhoneticTranscriptionAlternative\n");
    err = PNet_Transcribe(work, text);
    if (err == 0) {
        if ((trace_steps || trace_names) && Lex_log != 0)
            Lex_Trace("  -> %s\n", work->name);
        if (trace_steps)
            Lex_Trace("all g2p_AddToPhoneticTranscription finished!\n");
        err = PNet_NextPath(work, 0, more);
        if (err == 0) {
            if (trace_steps)
                Lex_Trace("all g2p_NextPNetPath finished!\n");
            work->pos++;
            if (work->pos >= work->count)
                *more = 0;
            if (trace_calls)
                StarRec_PAL_printf("END GetNextPhoneticTranscriptionAlternative: %s\n", *text);
        }
    }
    Phonetizer_SetError(phonetizer, err, "");
    return err;
}
