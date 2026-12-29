/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

struct SseConfig {
    short f0[5];
    int f12[21];
    int f96;
    int f100;
    int f104;
    int f108[11];
};

void *ident_init(int size);
int ident_get(void *ident, const char *name, void *value, int *size);
unsigned int StarRec_PAL_strlen(const char *text);
char *StarRec_PAL_strcpy(char *to, const char *from);
char *StarRec_PAL_strcat(char *to, const char *from);
void *StarRec_PAL_memset(void *to, int value, unsigned int size);
void StarRec_PAL_UnmapFile(void **file, int *size);
void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);
void Srec_006(struct Srec *srec) __asm__("FUN_080b3718");
int Srec_009(void **file, const char *name, int *size, void **data) __asm__("FUN_080b3a30");
int HwDsr_ReadBrdFile(void *data, const char *name, void *ident, struct Srec *srec) __asm__("FUN_080fe7d4");
int Srec_GetMelParams(void *ident, int *rate, int *high, int *order, int *flag4, int *flag0,
                      int *flag8) __asm__("FUN_080c0068");
int sseInit(struct SseConfig *config, void **sse, struct SrecSignal **signal);
int Srec_LoadParams(struct Srec *srec, const char *name, int mapped, int mode) __asm__("FUN_080b3abc");

int Srec_LoadParams(struct Srec *srec, const char *name, int mapped, int mode)
{
    int rate = 0;
    int high = 0;
    int flag4 = 0;
    int flag8 = 0;
    void *ident = srec->ident = ident_init(30);
    int result = 0;
    int error = 1;
    struct StarRecFront *params = 0;

    if (!name || !StarRec_PAL_strlen(name)) {
        name = "";
    } else if (!mapped) {
        error = HwDsr_ReadBrdFile(0, name, ident, srec);
        params = srec->params;
    } else {
        void *file = 0;
        int size = 0;
        void *data = 0;

        if (!Srec_009(&file, name, &size, &data)) {
            error = HwDsr_ReadBrdFile(data, (const char *)size, ident, srec);
            params = srec->params;
            StarRec_PAL_UnmapFile(&file, &size);
        }
    }
    if (!params && !error)
        error = 6;
    if (error) {
        char *message = StarRec_PAL_strcat(
            StarRec_PAL_strcat(StarRec_PAL_strcpy(srec->message, "loading file "), name), " ");

        switch (error) {
        case 1:
            StarRec_PAL_strcat(message, "cannot open file");
            result = 8;
            break;
        case 2:
            StarRec_PAL_strcat(message, "cannot read file");
            result = 8;
            break;
        case 4:
            StarRec_PAL_strcat(message, "cannot allocate memory");
            result = 9;
            break;
        case 7:
            StarRec_PAL_strcat(message, "error in file format or ascii/bin-ftp-problem");
            result = 8;
            break;
        case 6:
            StarRec_PAL_strcat(message, "file of incorrect gds version");
            result = 8;
            break;
        case 9:
            StarRec_PAL_strcat(message, "invalid hardware type (float/int mismatch)");
            result = 8;
            break;
        default:
            StarRec_PAL_strcat(message, "fatal error");
            result = 21;
        }
    }
    if (!result) {
        int size;

        if (ident_get(srec->ident, "INV", &srec->charset, &size)) {
            StarRec_PAL_strcpy(srec->message, "cannot find VQV-Id");
            result = 21;
        }
    }
    if (!result) {
        int flag0;
        int size;
        int failed;

        failed = ident_get(srec->ident, "SPM", &srec->f556[0], &size);
        srec->f556[1] = !failed;
        failed = Srec_GetMelParams(srec->ident, &rate, &srec->frameSize, &high, &flag4, &flag0, &flag8);
        if (failed) {
            StarRec_PAL_strcpy(srec->message, "error: recognizer data and SW-release mismatch");
            result = 21;
        }
    }
    if (!result) {
        struct SrecSession *session = &srec->session;
        int failed;

        if (session->pcm)
            DataBuf_Free(&session->pcm);
        failed = DataBuf_Alloc(srec->frameSize * 32 + 2, &session->pcm);
        srec->f16 = 256;
        session->rest = 0;
        session->buffer = internStarRec_PAL_calloc(srec->frameSize, sizeof(short));
        session->rest2 = 0;
        session->buffer2 = internStarRec_PAL_calloc(srec->frameSize, sizeof(short));
        if (failed || !session->buffer2 || !session->buffer) {
            StarRec_PAL_strcpy(srec->message, "cannot allocate memory");
            result = 9;
        }
    }
    if (!result) {
        struct SseConfig config;

        if (mode == 2) {
            if (flag8)
                mode = 1;
            else
                mode = 0;
        }
        StarRec_PAL_memset(&config, 0, sizeof(config));
        config.f0[0] = 1;
        config.f0[1] = 1;
        config.f0[2] = 0;
        config.f0[3] = rate;
        config.f0[4] = srec->frameSize;
        config.f12[0] = 1;
        config.f12[1] = 1;
        config.f12[2] = mode == 1 ? 2 : 1;
        config.f12[3] = 1;
        config.f12[4] = 1;
        config.f12[5] = 3;
        config.f12[6] = 1;
        config.f12[7] = 2;
        config.f12[8] = 1;
        config.f12[9] = 1;
        config.f12[10] = 1;
        config.f12[11] = 2;
        config.f12[12] = 1;
        config.f12[13] = 1;
        config.f12[14] = 1;
        config.f12[15] = 2;
        config.f12[16] = 1;
        config.f12[17] = 2;
        config.f12[18] = 1;
        config.f12[19] = 1;
        config.f100 = 0;
        config.f104 = 0;
        config.f12[20] = 2;
        config.f96 = 2;
        switch (sseInit(&config, &srec->sse, &srec->signal)) {
        case 0:
            break;
        case 256:
            StarRec_PAL_strcpy(srec->message, "cannot allocate memory");
            result = 9;
            break;
        default:
            StarRec_PAL_strcpy(srec->message, "error: initializing SSE failed");
            result = 21;
        }
    }
    if (!result) {
        switch (Analysis_Create(srec->frameSize, &srec->filter, &srec->features)) {
        case 0:
            break;
        case 1:
            StarRec_PAL_strcpy(srec->message, "error: cannot allocate memory");
            result = 9;
            break;
        default:
            StarRec_PAL_strcpy(srec->message, "error: initializing param->pAnalysisMain failed");
            result = 21;
        }
    }
    if (!result) {
        struct StarRecFrontConfig *mel;
        int failed;
        int kind;
        struct PartInfo part;
        struct MeanInfo mean;
        struct VoicesInfo voices;

        failed = Feat_Create(&srec->rps, &srec->rpsExtra, rate, srec->f16, high);
        mel = &params->config;
        if (!failed)
            failed = RpsTable_Create(&srec->rpsTable, srec->rps);
        if (!failed)
            failed = seg_Init(&srec->search, 500, RpsState_GetSize(srec->rps) * sizeof(int), srec->nframes);
        if (!failed) {
            srec->search->step = (srec->frameSize * 1000 + rate / 2) / rate;
            srec->search->speechLimit = srec->search->step * 2 + 1;
            srec->search->ringSize = srec->search->levelLimit / srec->search->step;
        }
        if (!failed) {
            part.size = mel->nfeatures - 1;
            part.f0 = high;
            part.f8 = params->dct;
            kind = 2;
            part.f12 = kind == 1 ? 1 : params->dctScale;
            failed = PartModel_Create(&srec->parts, &srec->partValues, &part);
        }
        if (!failed) {
            if (srec->parts)
                params->dct = srec->parts->f8;
            else
                params->dct = 0;
        }
        if (!failed)
            failed = NoiseModel_Create(&srec->noise, &srec->noiseValues, mel->nfeatures - 1, params->means);
        if (!failed) {
            mean.f0 = mel->nfeatures;
            mean.f4 = mel->nframes;
            mean.f8 = mel->nmatrices;
            mean.values = params->ldaSorted;
            failed = MeanBlock_Create(&srec->means, &srec->meanValues, &mean);
        }
        if (!failed) {
            voices.f16 = mel->f24;
            voices.count = mel->nitems;
            voices.width = mel->nmatrices;
            voices.block = mel->f20;
            voices.nmatrices = mel->nclasses;
            voices.index = params->itemClass;
            voices.order = params->classItems;
            voices.tables = params->covar;
            voices.f20 = params->f40;
            voices.constants = params->gamma;
            voices.vectors = params->kmb;
            voices.scale = params->gammaScale;
            voices.vectorScale = params->kmbScale;
            voices.matrixScale = params->covarScale;
            failed = Voices_Create(&srec->voices, &voices);
        }
        if (failed) {
            StarRec_PAL_strcpy(srec->message, "cannot allocate memory");
            result = 9;
        }
    }
    if (result)
        Srec_006(srec);
    else
        result = 0;
    return result;
}
