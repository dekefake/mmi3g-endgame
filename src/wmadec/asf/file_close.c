/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

#define FILE_STATE(handle) ((struct wma_file *)(handle))

void audecDelete(struct decoder *decoder);

int WMAFileDecodeClose(struct wma_file **handle)
{
    u32 file;
    struct decode_options *options;
    u32 i = 0;

    if (handle == NULL || (file = (u32)*handle) == NULL)
        return ASF_BAD_ARGUMENT;
    audecDelete(FILE_STATE(file)->decoder);
    FILE_STATE(file)->decoder = NULL;
    if (FILE_STATE(file)->license) {
        free(FILE_STATE(file)->license);
        FILE_STATE(file)->license = NULL;
    }
    if (FILE_STATE(file)->description) {
        struct content_description *description = FILE_STATE(file)->description;

        free(description->title);
        free(description->author);
        free(description->copyright);
        free(description->description);
        free(description->rating);
        free(description);
        FILE_STATE(file)->description = NULL;
    }
    if (FILE_STATE(file)->extended) {
        if (FILE_STATE(file)->extended->count) {
            for (; i < FILE_STATE(file)->extended->count; i++) {
                free(FILE_STATE(file)->extended->descriptors[i].value);
                free(FILE_STATE(file)->extended->descriptors[i].name);
                FILE_STATE(file)->extended->descriptors[i].value = NULL;
                FILE_STATE(file)->extended->descriptors[i].name = NULL;
            }
            free(FILE_STATE(file)->extended->descriptors);
            FILE_STATE(file)->extended->descriptors = NULL;
        }
        free(FILE_STATE(file)->extended);
        FILE_STATE(file)->extended = NULL;
    }
    if (FILE_STATE(file)->metadata) {
        if (FILE_STATE(file)->metadata->count) {
            for (i = 0; i < FILE_STATE(file)->metadata->count; i++) {
                if (FILE_STATE(file)->metadata->records) {
                    if (FILE_STATE(file)->metadata->records[i].name)
                        free(FILE_STATE(file)->metadata->records[i].name);
                    FILE_STATE(file)->metadata->records[i].name = NULL;
                    if (FILE_STATE(file)->metadata->records[i].value)
                        free(FILE_STATE(file)->metadata->records[i].value);
                    FILE_STATE(file)->metadata->records[i].value = NULL;
                }
            }
            free(FILE_STATE(file)->metadata->records);
            FILE_STATE(file)->metadata->records = NULL;
        }
        free(FILE_STATE(file)->metadata);
        FILE_STATE(file)->metadata = NULL;
    }
    if (FILE_STATE(file)->buffer)
        free(FILE_STATE(file)->buffer);
    FILE_STATE(file)->buffer = NULL;
    options = FILE_STATE(file)->options;
    if (options) {
        if (options->fold_down)
            free(options->fold_down);
        free(options);
    }
    FILE_STATE(file)->options = NULL;
    free(FILE_STATE(file));
    *handle = NULL;
    return ASF_OK;
}
