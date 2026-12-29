/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

unsigned int StarRec_PAL_strlen(const char *text);
char *StarRec_PAL_strcpy(char *to, const char *from);
char *StarRec_PAL_strcat(char *to, const char *from);
void StarRec_PAL_UnmapFile(void **file, int *size);
int ident_get(void *ident, const char *name, void *value, int *size);
void Srec_007(void *ident) __asm__("FUN_080b38d4");
int Srec_009(void **file, const char *name, int *size, void **data) __asm__("FUN_080b3a30");
int ModelParams_Load(void *data, const char *name, void *ident,
                     struct StarRec **params) __asm__("FUN_080ff0cc");
void StarRec_Free(struct StarRec **params) __asm__("FUN_080fefe8");
struct SrecPhon *Srec_CreatePhon(int *version, void *sizes, struct StarRecDict *dict, struct DecoderInfo *info,
                                 struct ConfNet *confidence, struct ConfNet *confidenceAlt,
                                 struct ConfNet *confidenceInvoc, int nstates, int f4576, int nframes,
                                 int *missing) __asm__("FUN_080c454c");
void Srec_FreePhon(struct SrecPhon **phon) __asm__("FUN_080c5c78");
void *LexCols_Load(void *data) __asm__("FUN_08105564");
void LexCols_Free(struct SrecText **columns) __asm__("FUN_08105518");
unsigned short PNet_Create(struct Srec *srec, struct PNet **handle, int size) __asm__("FUN_08107ec0");
int Srec_LoadModelFile(struct Srec *srec, const char *name, int mapped) __asm__("FUN_080b458c");

int Srec_LoadModelFile(struct Srec *srec, const char *name, int mapped)
{
    int error = 1;
    int size;
    struct StarRec *params;

    if (!name || !StarRec_PAL_strlen(name)) {
        name = "";
    } else if (!mapped) {
        error = ModelParams_Load(0, name, srec->ident, &srec->modelParams);
    } else {
        void *file = 0;
        int length = 0;
        void *data = 0;

        if (!Srec_009(&file, name, &length, &data)) {
            error = ModelParams_Load(data, (const char *)length, srec->ident, &srec->modelParams);
            StarRec_PAL_UnmapFile(&file, &length);
        }
    }
    if (error) {
        int result;

        switch (error) {
        case 1:
            StarRec_PAL_strcpy(srec->message, "loading file ");
            StarRec_PAL_strcat(srec->message, name);
            StarRec_PAL_strcat(srec->message, " - cannot open file");
            result = 8;
            break;
        case 2:
            StarRec_PAL_strcpy(srec->message, "loading file ");
            StarRec_PAL_strcat(srec->message, name);
            StarRec_PAL_strcat(srec->message, " - cannot read file");
            result = 8;
            break;
        case 4:
            StarRec_PAL_strcpy(srec->message, "loading file ");
            StarRec_PAL_strcat(srec->message, name);
            StarRec_PAL_strcat(srec->message, " - cannot allocate memory");
            result = 9;
            break;
        case 7:
            StarRec_PAL_strcpy(srec->message, "loading file ");
            StarRec_PAL_strcat(srec->message, name);
            StarRec_PAL_strcat(srec->message, " - error in file format or ascii/bin-ftp-problem");
            result = 8;
            break;
        case 5:
            StarRec_PAL_strcpy(srec->message, "loading file ");
            StarRec_PAL_strcat(srec->message, name);
            StarRec_PAL_strcat(srec->message, " - file does not fit to loaded *.brd file");
            result = 10;
            break;
        case 6:
            StarRec_PAL_strcpy(srec->message, "loading file ");
            StarRec_PAL_strcat(srec->message, name);
            StarRec_PAL_strcat(srec->message, " - file of incorrect gds version");
            result = 8;
            break;
        case 9:
            StarRec_PAL_strcpy(srec->message, "loading file ");
            StarRec_PAL_strcat(srec->message, name);
            StarRec_PAL_strcat(srec->message, " - invalid hardware type (float/int mismatch)");
            result = 8;
            break;
        default:
            StarRec_PAL_strcpy(srec->message, "loading file ");
            StarRec_PAL_strcat(srec->message, name);
            StarRec_PAL_strcat(srec->message, " fatal error");
            result = 21;
        }
        Srec_007(srec->ident);
        return result;
    }
    srec->flags = 1;
    if (ident_get(srec->ident, "MOD", &srec->f548, &size)) {
        StarRec_PAL_strcpy(srec->message, "cannot find MOD-Id");
        StarRec_Free(&srec->modelParams);
        Srec_007(srec->ident);
        return 21;
    }
    {
        int length;
        int missing;
        unsigned short code;

        if (!srec->f556[1]) {
            missing = ident_get(srec->ident, "SPM", &srec->f556[0], &length);
            srec->f556[1] = !missing;
        }
        params = srec->modelParams;
        if (params->lexicon->f8 >= 0) {
            StarRec_PAL_strcpy(srec->message, "cannot initialize DTMF module");
            StarRec_Free(&srec->modelParams);
            Srec_007(srec->ident);
            return 21;
        }
        missing = 0;
        srec->lex = Srec_CreatePhon(0, params->lexicon, params->dict, params->decoder, srec->params->confidence[0],
                                    srec->params->confidence[1], srec->params->confidence[2], srec->nstates, srec->f1168, srec->nframes,
                                    &missing);
        if (!srec->lex) {
            if (missing == 1) {
                StarRec_PAL_strcpy(srec->message,
                    "voice enrollment incompatible with gds version. Check for most recent gds version");
                StarRec_Free(&srec->modelParams);
                Srec_007(srec->ident);
                return 46;
            }
            StarRec_PAL_strcpy(srec->message, "cannot allocate memory");
            StarRec_Free(&srec->modelParams);
            Srec_007(srec->ident);
            return 9;
        }
        srec->netFlags = 1;
        StarRecNet_SetF84(srec->lex->net, srec->netFlags);
        if (params->f4) {
            srec->parser = LexCols_Load(params->f4);
            if (!srec->parser) {
                StarRec_PAL_strcpy(srec->message, "cannot allocate memory");
                Srec_FreePhon(&srec->lex);
                StarRec_Free(&srec->modelParams);
                Srec_007(srec->ident);
                return 9;
            }
        }
        if (params->langs) {
            srec->langs = params->langs;
            code = PNet_Create(srec, &srec->pnet, 1024);
            if (code) {
                StarRec_PAL_strcpy(srec->message, "cannot initialize G2P");
                LexCols_Free(&srec->parser);
                Srec_FreePhon(&srec->lex);
                StarRec_Free(&srec->modelParams);
                Srec_007(srec->ident);
                return 9;
            }
        }
        if (params->voices) {
            if (Voices_Load(params->voices, srec->voices)) {
                StarRec_PAL_strcpy(srec->message, "error initializing prototypes");
                PNet_Free(&srec->pnet);
                LexCols_Free(&srec->parser);
                Srec_FreePhon(&srec->lex);
                StarRec_Free(&srec->modelParams);
                Srec_007(srec->ident);
                return 9;
            }
        }
    }
    return 0;
}
