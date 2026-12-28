/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

#define SWAP_INT(x) (((x) << 24) | (((x) & 0xff00) << 8) | (((x) & 0xff0000) >> 8) | ((x) >> 24))
#define SWAP_SHORT(x) ((((x) & 0xff) << 8) | (((x) & 0xff00) >> 8))

struct WaveHeader {
    char riff[4];
    int size;
    char wave[4];
    char fmt[4];
    int fmtSize;
    short format;
    short channels;
    int rate;
    int byteRate;
    short blockAlign;
    short bits;
    char data[4];
    int dataSize;
};

int StarRec_PAL_strlen(const char *s);
int StarRec_PAL_strcmp(const char *a, const char *b);
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n);
void *StarRec_PAL_fopen(const char *name, const char *mode);
int StarRec_PAL_fread(void *data, unsigned int size, unsigned int num, void *file);
int StarRec_PAL_fclose(void *file);
int StarRec_PAL_remove(const char *name);
int StarRec_PAL_GetEndianess(void);
int FileExtension_Check(const char *name, const char *ext);
int SS_GetFilePath(void *cdispatcher, const char *dirname, const char *filename, char **path) __asm__("FUN_0806d624");
void SS_FreePath(char *path) __asm__("FUN_0806d7a0");
int RecogFile_Close(void **file) __asm__("FUN_080f2484");
int RecogFile_OpenRead(void **file, const char *names, void *router) __asm__("FUN_080f2544");
int DsrF_SetParam(int handle, int no, ...) __asm__("FUN_080aa180");
int DsrF_StartRecog(int handle) __asm__("FUN_080ad090");
const char *DsrF_GetErrorText(int handle) __asm__("FUN_080aee48");
void SSDsr_EventCallback(int handle, int type, struct DsrFrame *frame, struct SSDsr *dsr) __asm__("FUN_080e946c");
int SSDsr_RecogFromFile(const char *rules, int max_results, int init_timeout, int max_timeout, int fin_timeout,
    const char *name, struct SSDsr *dsr) __asm__("FUN_080ea6c0");

static inline int SSDsr_OpenWaveFile(struct SSDsr *dsr, const char *path, void **file)
{
    struct WaveHeader *header;

    if (dsr == 0)
        return 0;
    if (path == 0)
        return 0;
    *file = StarRec_PAL_fopen(path, "crb");
    if (*file == 0) {
        StarRec_PAL_remove(path);
        return 0;
    }
    header = internStarRec_PAL_malloc(sizeof(*header));
    if (header == 0) {
        StarRec_PAL_fclose(*file);
        *file = 0;
        return 0;
    }
    if (StarRec_PAL_fread(header, sizeof(*header), 1, *file) != 1) {
        if (header != 0)
            internStarRec_PAL_free(header);
        StarRec_PAL_fclose(*file);
        *file = 0;
        return 0;
    }
    if (StarRec_PAL_GetEndianess() == 1) {
        header->size = SWAP_INT((unsigned int)header->size);
        header->fmtSize = SWAP_INT((unsigned int)header->fmtSize);
        header->format = SWAP_SHORT((unsigned short)header->format);
        header->channels = SWAP_SHORT((unsigned short)header->channels);
        header->rate = SWAP_INT((unsigned int)header->rate);
        header->byteRate = SWAP_INT((unsigned int)header->byteRate);
        header->blockAlign = SWAP_SHORT((unsigned short)header->blockAlign);
        header->bits = SWAP_SHORT((unsigned short)header->bits);
        {
            unsigned int c1 = (unsigned int)header->dataSize & 0xff0000;
            unsigned int b1 = (unsigned int)header->dataSize & 0xff00;
            header->dataSize = ((unsigned int)header->dataSize << 24) | (b1 << 8) | (c1 >> 8) | ((unsigned int)header->dataSize >> 24);
        }
    }
    if (StarRec_PAL_strncmp(header->riff, "RIFF", 4) != 0) {
        if (header != 0)
            internStarRec_PAL_free(header);
        StarRec_PAL_fclose(*file);
        *file = 0;
        return 0;
    }
    if (header->size <= 36) {
        if (header != 0)
            internStarRec_PAL_free(header);
        StarRec_PAL_fclose(*file);
        *file = 0;
        return 0;
    }
    if (StarRec_PAL_strncmp(header->wave, "WAVE", 4) != 0) {
        if (header != 0)
            internStarRec_PAL_free(header);
        StarRec_PAL_fclose(*file);
        *file = 0;
        return 0;
    }
    if (StarRec_PAL_strncmp(header->fmt, "fmt ", 4) != 0) {
        if (header != 0)
            internStarRec_PAL_free(header);
        StarRec_PAL_fclose(*file);
        *file = 0;
        return 0;
    }
    if (header->fmtSize != 16) {
        if (header != 0)
            internStarRec_PAL_free(header);
        StarRec_PAL_fclose(*file);
        *file = 0;
        return 0;
    }
    if (header->format != 1) {
        if (header != 0)
            internStarRec_PAL_free(header);
        StarRec_PAL_fclose(*file);
        *file = 0;
        return 0;
    }
    if (header->channels != 1) {
        if (header != 0)
            internStarRec_PAL_free(header);
        StarRec_PAL_fclose(*file);
        *file = 0;
        return 0;
    }
    if (header->rate != dsr->f8) {
        if (header != 0)
            internStarRec_PAL_free(header);
        StarRec_PAL_fclose(*file);
        *file = 0;
        return 0;
    }
    if (header->byteRate != header->rate * 2) {
        if (header != 0)
            internStarRec_PAL_free(header);
        StarRec_PAL_fclose(*file);
        *file = 0;
        return 0;
    }
    if (header->blockAlign != 2) {
        if (header != 0)
            internStarRec_PAL_free(header);
        StarRec_PAL_fclose(*file);
        *file = 0;
        return 0;
    }
    if (header->bits != 16) {
        if (header != 0)
            internStarRec_PAL_free(header);
        StarRec_PAL_fclose(*file);
        *file = 0;
        return 0;
    }
    if (StarRec_PAL_strncmp(header->data, "data", 4) != 0) {
        if (header != 0)
            internStarRec_PAL_free(header);
        StarRec_PAL_fclose(*file);
        *file = 0;
        return 0;
    }
    if (header->dataSize <= 0) {
        if (header != 0)
            internStarRec_PAL_free(header);
        StarRec_PAL_fclose(*file);
        *file = 0;
        return 0;
    }
    if (header->dataSize + 36 != header->size) {
        if (header != 0)
            internStarRec_PAL_free(header);
        StarRec_PAL_fclose(*file);
        *file = 0;
        return 0;
    }
    if (header != 0)
        internStarRec_PAL_free(header);
    return 1;
}

int SSDsr_RecogFromFile(const char *rules, int max_results, int init_timeout, int max_timeout, int fin_timeout,
    const char *name, struct SSDsr *dsr)
{
    int vqv;
    int isVqvFile;
    int err = 0;
    char *path;
    void *file;
    void *vqvFile;
    void *msg;

    path = 0;
    file = 0;
    vqvFile = 0;
    msg = 0;
    vqv = 0;
    isVqvFile = 0;

    if (dsr == 0)
        return 3;
    StarRec_PAL_MutexWait(dsr->audioLock);
    dsr->f16[3] = max_results;
    if (rules != 0) {
        if (DsrF_SetParam(dsr->handle, 0x105, rules) != 0) {
            StarRec_PAL_MutexSignal(dsr->audioLock);
            if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: SSDsr_SetErrorMsg() failed");
            return 3;
        }
    }
    if (DsrF_SetParam(dsr->handle, 0x107, init_timeout) != 0) {
        StarRec_PAL_MutexSignal(dsr->audioLock);
        if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (DsrF_SetParam(dsr->handle, 0x10b, fin_timeout) != 0) {
        StarRec_PAL_MutexSignal(dsr->audioLock);
        if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (DsrF_SetParam(dsr->handle, 0x108, max_timeout) != 0) {
        StarRec_PAL_MutexSignal(dsr->audioLock);
        if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (name == 0) {
        StarRec_PAL_MutexSignal(dsr->audioLock);
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter from_file isn't valid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (StarRec_PAL_strlen(name) == 0) {
        StarRec_PAL_MutexSignal(dsr->audioLock);
        if (SSDsr_SetErrorMsg(dsr, "Error: No filename for from_file.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (StarRec_PAL_strcmp(name, (const char *)dsr->f128[2]) != 0) {
        if (FileExtension_Check(name, ".VQV") == 1) {
            isVqvFile = 1;
        } else {
            if ((err = SS_GetFilePath(dsr->router, "recogfile_dirname", name, &path)) != 1) {
                StarRec_PAL_MutexSignal(dsr->audioLock);
                if (SSDsr_SetErrorMsg(dsr, "Error: Unable to get full filepath for ", name) != 1)
                    CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: SSDsr_SetErrorMsg() failed");
                SS_FreePath(path);
                return 3;
            }
            if (path == 0) {
                StarRec_PAL_MutexSignal(dsr->audioLock);
                if (SSDsr_SetErrorMsg(dsr, "Error: Can't get from_file filepath.", 0) != 1)
                    CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: SSDsr_SetErrorMsg() failed");
                SS_FreePath(path);
                return 3;
            }
        }
    } else {
        vqv = 1;
    }
    StarRec_PAL_MutexWait(dsr->fileLock);
    if (isVqvFile == 1) {
        if (RecogFile_OpenRead(&vqvFile, name, dsr->router) != 1) {
            StarRec_PAL_MutexSignal(dsr->audioLock);
            StarRec_PAL_MutexSignal(dsr->fileLock);
            if (SSDsr_SetErrorMsg(dsr, "Error: Unable to open VQV file ", name) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_StartRecog: SSDsr_SetErrorMsg() failed");
            return 3;
        }
    } else if (vqv == 0) {
        if (StarRec_PAL_strlen(path) != 0) {
            if (SSDsr_OpenWaveFile(dsr, path, &file) != 1) {
                StarRec_PAL_MutexSignal(dsr->audioLock);
                StarRec_PAL_MutexSignal(dsr->fileLock);
                if (SSDsr_SetErrorMsg(dsr, "Error: Can't open the wave file ", path) != 1)
                    CDispatcher_SendError2Router(dsr->router, "RecogFromFile: SSDsr_SetErrorMsg() failed");
                SS_FreePath(path);
                return 3;
            }
        } else {
            StarRec_PAL_MutexSignal(dsr->audioLock);
            StarRec_PAL_MutexSignal(dsr->fileLock);
            if (SSDsr_SetErrorMsg(dsr, "Error: No valid filepath.", 0) != 1)
                CDispatcher_SendError2Router(dsr->router, "RecogFromFile: SSDsr_SetErrorMsg() failed");
            SS_FreePath(path);
            return 3;
        }
        if (path != 0)
            SS_FreePath(path);
    } else if (vqv == 1) {
        if (dsr->f200[1] == 0) {
            if ((err = DsrF_SetParam(dsr->handle, 0x7531, 1)) != 0) {
                StarRec_PAL_MutexSignal(dsr->audioLock);
                StarRec_PAL_MutexSignal(dsr->fileLock);
                if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                    CDispatcher_SendError2Router(dsr->router, "DSR_StartRecog: SSDsr_SetErrorMsg() failed");
                return 3;
            }
            dsr->f200[1] = 1;
        } else {
            StarRec_PAL_MutexSignal(dsr->audioLock);
            StarRec_PAL_MutexSignal(dsr->fileLock);
            if (SSDsr_SetErrorMsg(dsr, "Error: Processing VQV already set", 0) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_StartRecog: SSDsr_SetErrorMsg() failed");
            return 3;
        }
    }
    err = DsrF_StartRecog(dsr->handle);
    if (err != 0) {
        StarRec_PAL_MutexSignal(dsr->audioLock);
        StarRec_PAL_MutexSignal(dsr->fileLock);
        if (file != 0) {
            StarRec_PAL_fclose(file);
            file = 0;
        }
        if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: SSDsr_SetErrorMsg() failed");
        if ((vqv == 1) & (dsr->f200[1] == 1)) {
            DsrF_SetParam(dsr->handle, 0x7531, 0);
            dsr->f200[1] = 0;
        }
        if (vqvFile != 0)
            RecogFile_Close(&vqvFile);
        return 3;
    }
    dsr->eventValue = 0;
    dsr->event = 0;
    if (DsrF_RegisterCallbackEx(dsr->handle, 0, 0, 0) != 0) {
        StarRec_PAL_MutexSignal(dsr->audioLock);
        StarRec_PAL_MutexSignal(dsr->fileLock);
        if (file != 0) {
            StarRec_PAL_fclose(file);
            file = 0;
        }
        if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
            CDispatcher_SendError2Router(dsr->router, "RecogFromFile: SSDsr_SetErrorMsg() failed");
        if ((vqv == 1) & (dsr->f200[1] == 1)) {
            DsrF_SetParam(dsr->handle, 0x7531, 0);
            dsr->f200[1] = 0;
        }
        if (vqvFile != 0)
            RecogFile_Close(&vqvFile);
        return 3;
    }
    err = DsrF_RegisterCallbackEx(dsr->handle, 0, SSDsr_EventCallback, dsr);
    if (err != 0) {
        StarRec_PAL_MutexSignal(dsr->audioLock);
        StarRec_PAL_MutexSignal(dsr->fileLock);
        if (file != 0) {
            StarRec_PAL_fclose(file);
            file = 0;
        }
        if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
            CDispatcher_SendError2Router(dsr->router, "RecogFromFile: SSDsr_SetErrorMsg() failed");
        if ((vqv == 1) & (dsr->f200[1] == 1)) {
            DsrF_SetParam(dsr->handle, 0x7531, 0);
            dsr->f200[1] = 0;
        }
        if (vqvFile != 0)
            RecogFile_Close(&vqvFile);
        return 3;
    }
    StarRec_PAL_MutexWait(dsr->lock);
    if (dsr->started != 3)
        dsr->started = 1;
    StarRec_PAL_MutexSignal(dsr->lock);
    if (DSR_GetRecogResult(dsr) != 0) {
        if (file != 0) {
            StarRec_PAL_fclose(file);
            file = 0;
        }
        StarRec_PAL_MutexSignal(dsr->fileLock);
        if (SSDsr_AbortRecog(dsr) != 0) {
            if (SSDsr_SetErrorMsg(dsr, "Error: SSDsr_GetRecogResult() failed", 0) != 1)
                CDispatcher_SendError2Router(dsr->router, "RecogFromFile: SSDsr_SetErrorMsg() failed");
        }
        StarRec_PAL_MutexSignal(dsr->audioLock);
        if ((vqv == 1) & (dsr->f200[1] == 1)) {
            DsrF_SetParam(dsr->handle, 0x7531, 0);
            dsr->f200[1] = 0;
        }
        if (vqvFile != 0)
            RecogFile_Close(&vqvFile);
        return 3;
    }
    dsr->file = file;
    file = 0;
    dsr->recording = vqvFile;
    if (dsr->audio != 0) {
        dsr->audio->alloc(dsr->audio, 0, &msg, 0);
        dsr->audio->put(dsr->audio, msg, 100);
    }
    StarRec_PAL_MutexSignal(dsr->fileLock);
    StarRec_PAL_MutexSignal(dsr->audioLock);
    return 0;
}
