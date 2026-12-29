/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

char *StarRec_PAL_strcpy(char *to, const char *from);
char *StarRec_PAL_strcat(char *to, const char *from);
void *StarRec_PAL_fopen(const char *name, const char *mode);
int StarRec_PAL_fclose(void *file);
void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);
void internStarRec_PAL_free(void *data);

int Srec_OpenPcmFile(struct Srec *srec, const char *name, struct SrecPcmFile **handle)
{
    struct SrecPcmFile *file;
    char path[264];

    file = *handle;
    if (file) {
        StarRec_PAL_fclose(file->file);
        DataBuf_Free(&file->buffer);
        internStarRec_PAL_free(*handle);
        *handle = 0;
    }
    if (*name) {
        file = internStarRec_PAL_calloc(1, sizeof(struct SrecPcmFile));
        if (!file) {
            StarRec_PAL_strcpy(srec->message, "cannot allocate memory");
            return 9;
        }
        *handle = file;
        StarRec_PAL_strcpy(path, name);
        file->file = StarRec_PAL_fopen(path, "ab");
        if (!file->file) {
            StarRec_PAL_strcpy(srec->message, "error opening file ");
            StarRec_PAL_strcat(srec->message, name);
            StarRec_PAL_strcat(srec->message, "for writing");
            internStarRec_PAL_free(*handle);
            *handle = 0;
            return 21;
        }
        file->name = name;
        if (DataBuf_Alloc(1024, &file->buffer)) {
            StarRec_PAL_fclose(file->file);
            internStarRec_PAL_free(*handle);
            *handle = 0;
            StarRec_PAL_strcpy(srec->message, "cannot allocate memory");
            return 9;
        }
        file->overflow = 0;
    }
    return 0;
}
