/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec.h"
#include "starrecfront.h"

struct StarRecRef *StarRecFront_refs[64];

int StarRecFront_refsReady = 0;
const int StarRecFront_confidence[27] = {
    1, 10, 180, 100, -894, 8375, -3290, 3210, 31085, 19, -1555, 6828, -28383, -1846, 32367, 7, -337, -452, -144, -398,
    -32695, 145, -3282, 3167, 5933, 32046, 32
};
const int StarRecFront_confidenceAlt[27] = {
    1, 10, 180, 100, -3952, -32514, 763, -297, -24467, 13, -5109, -14867, 15247, 962, -31649, 19, 8111, 8529, -31650,
    -11272, -29601, 14, -190, -24207, -17719, -15555, 3
};
const int StarRecFront_confidenceInvoc[27] = {
    1, 10, 180, 100, 7049, -3047, -5428, -31564, 4608, 25, -20427, -321, 32626, 8507, -3377, 26, 10894, 2840, -32555,
    4238, 1142, 31, 2233, 30142, -17249, 23280, 7
};

void closefile(int fd, const char *path, const char *mode, int flags);
void IntTable_InitOnce(void *table, int *initialized) __asm__("FUN_080fe2e0");
int StarRecRef_Open(const char *name, const char *path, const char *mode, int *fd, struct StarRecRef **refs,
    int *index, int *created) __asm__("FUN_080fe304");
int StarRecFile_Open(int fd, struct StarRecHeader *header) __asm__("FUN_080ffda0");
int StarRecFile_Skip(int fd) __asm__("FUN_08100468");
struct MelBank *MelBank_Create(void *data, int size, int owned) __asm__("FUN_0810c950");
int HwDsr_ReadBrdFile(const char *name, const char *path, const char *mode, struct StarRecFront **out)
    __asm__("FUN_080fe7d4");

static inline int readBrd(int fd, const char *path, struct StarRecFront **handle)
{
    char name[] = "HwDsr_ReadBrdFile";
    struct StarRecHeader header;
    int nfloat;
    int *confidence;
    int *confidenceAlt;
    int *confidenceInvoc;
    struct StarRecFront *front;
    int ret;
    struct StarRecFrontConfig *config;
    int hasConfig;
    int size;
    int sizeAlt;
    int sizeInvoc;
    int conv;
    int owned;
    int ownedAlt;
    int ownedInvoc;
    enum StarRecError err;

    nfloat = 0;
    hasConfig = 0;
    confidence = StarRecFront_confidence;
    size = 27;
    sizeAlt = 27;
    sizeInvoc = 27;
    confidenceAlt = StarRecFront_confidenceAlt;
    confidenceInvoc = StarRecFront_confidenceInvoc;
    conv = 1;
    *handle = internStarRec_PAL_calloc(1, sizeof(struct StarRecFront));
    if (*handle == 0) {
        closefile(fd, path, "", 0);
        return 4;
    }
    front = *handle;
    config = &front->config;
    front->dct = 0;
    front->means = 0;
    front->gamma = 0;
    front->kmb = 0;
    front->lda = 0;
    front->ldaSorted = 0;
    front->covar.shared = 0;
    front->covar.matrices = 0;
    front->itemClass = 0;
    front->classItems = 0;
    front->banks[0] = 0;
    front->banks[1] = 0;
    front->banks[2] = 0;
    do {
        err = StarRecFile_Open(fd, &header);
        if (err != STARREC_OK)
            break;
        if (header.f8 != 0) {
            err = STARREC_ERROR_TYPE;
            break;
        }
        if (StarRec_PAL_strcmp(header.name, "DSR_BASECONFIG_I") == 0) {
            if (header.count != 8) {
                StarRecFile_Skip(fd);
                err = STARREC_ERROR_TYPE;
            } else {
                err = StarRecFile_ReadInts(fd, config);
                hasConfig = 1;
            }
        } else if (StarRec_PAL_strcmp(header.name, "DSR_GAMMAB_I") == 0) {
            conv = 0;
            err = StarRecFile_LoadInts(fd, &header, (void **)&front->gamma);
            front->gammaScale = header.f16;
        } else if (StarRec_PAL_strcmp(header.name, "DSR_GAMMAB_CONV_I") == 0) {
            err = StarRecFile_LoadInts(fd, &header, (void **)&front->gamma);
            front->gammaScale = header.f16;
        } else if (StarRec_PAL_strcmp(header.name, "DSR_GAMMAB") == 0
            || StarRec_PAL_strcmp(header.name, "DSR_GAMMAB_CONV") == 0) {
            err = StarRecFile_Skip(fd);
            nfloat++;
        } else if (StarRec_PAL_strcmp(header.name, "DSR_CMEAN_INT") == 0) {
            err = StarRecFile_LoadInts(fd, &header, &front->means);
        } else if (StarRec_PAL_strcmp(header.name, "DSR_KMB_CONV_16") == 0) {
            conv = conv && StarRec_IsConv(header.name);
            err = StarRecFile_LoadShorts(fd, &header, (void **)&front->kmb);
            front->kmbScale = header.f16;
        } else if (StarRec_PAL_strcmp(header.name, "DSR_LDAMAT_INT") == 0) {
            err = StarRecFile_LoadInts(fd, &header, (void **)&front->lda);
        } else if (StarRec_PAL_strcmp(header.name, "DSR_LDAMAT_SORT_INT") == 0) {
            err = StarRecFile_LoadInts(fd, &header, (void **)&front->ldaSorted);
        } else if (StarRec_PAL_strcmp(header.name, "DSR_KOVINVB_CONV16") == 0) {
            conv = conv && StarRec_IsConv(header.name);
            err = StarRecFile_LoadShorts(fd, &header, (void **)&front->covar.shared);
            front->covarScale = header.f16;
        } else if (StarRec_PAL_strcmp(header.name, "DSR_KOVINVB_CONV8") == 0) {
            err = StarRecFile_LoadBytes(fd, &header, (void **)&front->covar.matrices);
            front->covarScale = header.f16;
        } else if (StarRec_PAL_strcmp(header.name, "DSR_KOVIND") == 0) {
            if (config->nclasses < config->nitems)
                err = StarRecFile_LoadInts(fd, &header, (void **)&front->itemClass);
            else
                StarRecFile_Skip(fd);
        } else if (StarRec_PAL_strcmp(header.name, "DSR_CLASS_SORT") == 0) {
            err = StarRecFile_LoadInts(fd, &header, (void **)&front->classItems);
        } else if (StarRec_PAL_strcmp(header.name, "DSR_INT_CONFIDENCE_NN") == 0) {
            size = header.count;
            err = StarRecFile_LoadInts(fd, &header, (void **)&confidence);
        } else if (StarRec_PAL_strcmp(header.name, "DSR_INT_CONFIDENCE_NN_ALT") == 0) {
            sizeAlt = header.count;
            err = StarRecFile_LoadInts(fd, &header, (void **)&confidenceAlt);
        } else if (StarRec_PAL_strcmp(header.name, "DSR_INT_CONFIDENCE_NN_INVOC") == 0) {
            sizeInvoc = header.count;
            err = StarRecFile_LoadInts(fd, &header, (void **)&confidenceInvoc);
        } else if (StarRec_PAL_strcmp(header.name, "DSR_DCT_I") == 0) {
            err = StarRecFile_LoadInts(fd, &header, &front->dct);
            front->dctScale = header.f16;
        } else {
            err = StarRecFile_Skip(fd);
        }
    } while (err == STARREC_OK);
    if (err == STARREC_ERROR_END)
        err = STARREC_OK;
    else if (err != STARREC_OK)
        StarRecFile_Skip(fd);
    closefile(fd, path, "", 0);
    if (err == STARREC_OK) {
        ret = 0;
        if (front->gamma == 0 && nfloat > 0) {
            ret = 9;
        } else {
            if (front->means == 0 || front->dct == 0 || front->gamma == 0 || front->kmb == 0
                || (front->lda == 0 && front->ldaSorted == 0))
                ret = 6;
            if (front->covar.matrices == 0 && front->covar.shared == 0)
                ret = 6;
            if (!hasConfig)
                ret = 6;
            if (config->nclasses < config->nitems && front->itemClass == 0)
                ret = 6;
            if (!conv)
                ret = 6;
        }
    } else if (err == STARREC_ERROR_MEMORY) {
        ret = 4;
    } else if (err == STARREC_ERROR_DATA) {
        ret = 7;
    } else if (err == STARREC_ERROR_VERSION) {
        ret = 6;
    } else {
        ret = 2;
    }
    if (ret == 0) {
        if (front->ldaSorted == 0 && err == STARREC_OK) {
            int size = config->nfeatures;
            int nframes = config->nframes;
            int half = nframes / 2;
            int stride = size * nframes;
            int count = config->nmatrices;
            int *out;
            int *in;
            int *p;
            int i;
            int j;
            int k;

            out = front->ldaSorted = internStarRec_PAL_calloc(stride * count, sizeof(int));
            if (out == 0) {
                err = STARREC_ERROR_MEMORY;
            } else {
                in = front->lda;
                for (i = 0; i < count; i++) {
                    p = out + half * size;
                    for (j = 0; j < size; j++)
                        *p++ = *in++;
                    for (k = 1; k <= half; k++) {
                        p = out + (half - k) * size;
                        for (j = 0; j < size; j++)
                            *p++ = *in++;
                        p = out + (half + k) * size;
                        for (j = 0; j < size; j++)
                            *p++ = *in++;
                    }
                    out += stride;
                }
                STARREC_FREE(front->lda);
            }
        }
        if (err == STARREC_OK) {
            if (config->nclasses < config->nitems) {
                unsigned int nitems = config->nitems;
                unsigned int nclasses = config->nclasses;
                int *start;
                int *items;
                unsigned int i;

                if (front->classItems == 0)
                    front->classItems = internStarRec_PAL_calloc(nitems, sizeof(int));
                start = internStarRec_PAL_calloc(nclasses + 1, sizeof(int));
                items = front->classItems;
                if (items == 0 || start == 0) {
                    err = STARREC_ERROR_MEMORY;
                    internStarRec_PAL_free(items);
                    front->classItems = 0;
                    internStarRec_PAL_free(start);
                } else {
                    for (i = 0; i < nitems; i++)
                        start[front->itemClass[i] + 1]++;
                    for (i = 1; i < nclasses; i++)
                        start[i + 1] += start[i];
                    for (i = 0; i < nitems; i++)
                        items[start[front->itemClass[i]]++] = i;
                    internStarRec_PAL_free(start);
                }
            }
        }
        if (err == STARREC_ERROR_MEMORY)
            ret = 4;
        owned = confidence != StarRecFront_confidence;
        ownedAlt = confidenceAlt != StarRecFront_confidenceAlt;
        ownedInvoc = confidenceInvoc != StarRecFront_confidenceInvoc;
        front->banks[0] = MelBank_Create(confidence, size, owned);
        front->banks[1] = MelBank_Create(confidenceAlt, sizeAlt, ownedAlt);
        front->banks[2] = MelBank_Create(confidenceInvoc, sizeInvoc, ownedInvoc);
        if (front->banks[0] == 0 || front->banks[1] == 0 || front->banks[2] == 0) {
            if ((owned && front->banks[0] == 0) || (ownedAlt && front->banks[1] == 0)
                || (ownedInvoc && front->banks[2] == 0))
                ret = 4;
            else
                ret = 6;
        }
    }
    if (ret != 0)
        StarRecFront_Free(&front);
    return ret;
}

int HwDsr_ReadBrdFile(const char *name, const char *path, const char *mode, struct StarRecFront **out)
{
    int index;
    int created;
    int fd;
    int ret;

    IntTable_InitOnce(StarRecFront_refs, &StarRecFront_refsReady);
    ret = StarRecRef_Open(name, path, mode, &fd, StarRecFront_refs, &index, &created);
    if (ret != 0)
        return ret;
    StarRecFront_refs[index]->refs++;
    if (created) {
        ret = readBrd(fd, path, (struct StarRecFront **)&StarRecFront_refs[index]->owner);
        if (ret == 0) {
            StarRec_GetParam(StarRecFront_refs[index]->data, "Language: ", ";\n ",
                ((struct StarRecFront *)StarRecFront_refs[index]->owner)->language);
        } else {
            if (StarRecFront_refs[index] != 0)
                StarRecFront_Free((struct StarRecFront **)&StarRecFront_refs[index]->owner);
            return ret;
        }
    }
    *out = StarRecFront_refs[index]->owner;
    return 0;
}
