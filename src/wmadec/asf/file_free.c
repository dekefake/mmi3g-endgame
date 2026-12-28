/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

void WMAFileFreeHdr(struct wma_file *file)
{
    u32 i = 0;

    if (file == NULL)
        return;
    if (file->markers) {
        for (; i < file->marker_count; i++)
            free(file->markers[i].name);
        free(file->markers);
    }
    if (file->license)
        free(file->license);
    if (file->description) {
        free(file->description->title);
        free(file->description->author);
        free(file->description->copyright);
        free(file->description->description);
        free(file->description->rating);
        free(file->description);
    }
    if (file->extended) {
        if (file->extended->count) {
            for (i = 0; i < file->extended->count; i++) {
                free(file->extended->descriptors[i].value);
                free(file->extended->descriptors[i].name);
            }
            free(file->extended->descriptors);
        }
        free(file->extended);
        file->extended = NULL;
    }
    if (file->metadata) {
        if (file->metadata->count) {
            for (i = 0; i < file->metadata->count; i++) {
                if (file->metadata->records) {
                    free(file->metadata->records[i].name);
                    free(file->metadata->records[i].value);
                }
            }
            free(file->metadata->records);
        }
        free(file->metadata);
    }
}
