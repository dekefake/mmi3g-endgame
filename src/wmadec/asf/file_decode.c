/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

int WMAFileDecodeData(struct wma_file *file, u32 *samples)
{
    struct payload_info info;
    u8 *data;
    u32 size;
    int no_more, lost;
    int result = 0;
    int status;

    if (file == NULL || file->decoder == NULL)
        return ASF_BAD_ARGUMENT;
    if (samples)
        *samples = 0;
    do {
        if (file->state == 6) {
            switch (file->decode_status) {
            case 1:
                data = NULL;
                size = 0;
                lost = 0;
                no_more = 0;
                result = WMAFileGetInput(file, &data, &size, &info);
                if (result == E_FAIL) {
                    lost = 1;
                } else if (result < 0) {
                    file->state = 7;
                    return result;
                }
                if (result == 3) {
                    no_more = 1;
                    file->decoder->state->packets++;
                }
                result = audecInput(file->decoder, data, size, no_more, lost, info.has_time, info.time, &file->decode_status, 0);
                if (result < 0) {
                    file->state = 7;
                    return ASF_FAILED;
                }
                break;
            case 2:
                result = audecDecode(file->decoder, samples, &file->decode_status, 0);
                if (result < 0) {
                    file->state = 7;
                    return ASF_FAILED;
                }
                break;
            case 3:
                result = 0;
                break;
            case 0:
                result = 6;
                break;
            }
            if (result == 5)
                return ASF_NO_MORE_FRAMES;
            if (file->decode_status == 0)
                return ASF_NO_MORE_FRAMES;
            return ASF_OK;
        }
        status = next_payload(file);
        if (status != ASF_OK)
            return status;
    } while (file->decoder->state->finished != 1);
    return ASF_OK;
}
