/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

int WMAFileDecodeCreate(struct wma_file **handle)
{
    struct wma_file *file;

    if (handle == NULL)
        return ASF_BAD_ARGUMENT;
    WMAFileDecodeClose(handle);
    file = malloc(sizeof(*file));
    if (file == NULL)
        return ASF_FAILED;
    memset(file, 0, sizeof(*file));
    file->state = 1;
    *handle = file;
    return ASF_OK;
}

int WMAFileDecodeInit(struct wma_file *file)
{
    struct pcm_format pcm;

    return WMAFileDecodeInitEx(file, 0, 0, 0, &pcm);
}
