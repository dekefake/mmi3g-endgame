/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

char *StarRec_PAL_strcpy(char *to, const char *from);
char *StarRec_PAL_strcat(char *to, const char *from);
int StarRec_PAL_fclose(void *file);
unsigned int StarRec_PAL_fwrite(const void *data, int size, int count, void *file);
void internStarRec_PAL_free(void *data);

int Srec_FlushPcmFile(struct Srec *srec, struct SrecPcmFile *file)
{
    if (file) {
        int overflow = file->overflow;
        int count;
        short data[1024];

        if (overflow) {
            StarRec_PAL_strcpy(srec->message, "PCM Buffer overflow for PCM file ");
            StarRec_PAL_strcat(srec->message, file->name);
            StarRec_PAL_fclose(file->file);
            DataBuf_Free(&file->buffer);
            internStarRec_PAL_free(file);
            file = 0;
            return 21;
        }
        count = DataBuf_GetCount(file->buffer);
        if (count > 0) {
            if (DataBuf_Read(file->buffer, data, count))
                return 21;
            if (DataBuf_Skip(file->buffer, count))
                return 21;
            if (count != StarRec_PAL_fwrite(data, 2, count, file->file)) {
                StarRec_PAL_strcpy(srec->message, "error writing data to PCM file ");
                StarRec_PAL_strcat(srec->message, file->name);
                return 21;
            }
        }
    }
    return 0;
}
