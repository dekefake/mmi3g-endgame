/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

#define IS_STOPPED(codec) ((codec)->state == 4 || (codec)->state == 5)

int StarRec_SRC_Write_process(void *converter, const short *samples, unsigned int count, unsigned int *produced);
int StarRec_SRC_Write_getData(void *converter, short *samples, unsigned int count, int *frames);
int StarRec_PAL_SemaWait(void *sema);
void SttsOutput_Write(short *data, unsigned int size, void *output) __asm__("FUN_080db4f8");

void SttsOutput_Write(short *data, unsigned int size, void *output)
{
    struct DecoderTts *codec = 0;
    int written = 0;
    unsigned int offset = 0;
    unsigned int done = 0;
    int frames = 0;
    int ret = 0;
    int pos = 0;
    unsigned int produced;
    unsigned int count;
    int err;

    codec = output;
    if (codec == 0)
        return;
    if (size != 0 && data != 0) {
        short *out = 0;
        short *samples = data;

        while (!IS_STOPPED(codec) && ret == 0 && size != done) {
            if (codec->direct != 1) {
                produced = 0;
                count = 0;
                written = 0;
                if (frames == 0 && data != 0) {
                    count = (int)size / 2 - pos < codec->rates->f16 ? size / 2 - pos : codec->rates->f16;
                    if (StarRec_SRC_Write_process(codec->converter, samples + pos, count, &produced) != 0) {
                        ret = 10;
                    } else {
                        pos += count;
                        codec->available += produced;
                        if (codec->available > codec->latency) {
                            produced = codec->available - codec->latency;
                            if (produced > 1536)
                                produced = 1536;
                            if (StarRec_SRC_Write_getData(codec->converter, codec->buffer, produced, &frames) != 0) {
                                ret = 10;
                            } else if (frames == 0) {
                                out = 0;
                                pos = 0;
                                done = size;
                                offset = 0;
                            } else {
                                codec->available -= frames;
                                out = codec->buffer;
                            }
                        } else {
                            done = pos * 2;
                            if (produced == 0) {
                                out = 0;
                                pos = 0;
                                done = size;
                                offset = 0;
                            }
                        }
                    }
                }
            } else {
                out = data;
                frames = (int)size / 2;
                pos = frames;
            }
            if (ret == 0 && out != 0) {
                err = StarRec_IoWrite(codec->output, out + offset / 2, frames * 2 - offset, &written);
                switch (err) {
                default:
                    ret = 10;
                    break;
                case 0:
                    offset += written;
                    if (frames * 2 == offset) {
                        if (pos * 2 == size) {
                            done = size;
                            pos = 0;
                        }
                        frames = 0;
                        offset = 0;
                    }
                    break;
                case 5:
                    if (DecoderTts_FireCallback(codec, &codec->output, 1) != 0 || StarRec_PAL_SemaWait(codec->sema) != 0)
                        ret = 10;
                    break;
                }
            }
        }
    }
    if (ret == 0)
        SttsOutput_Close(codec);
    if (IS_STOPPED(codec) || ret != 0)
        STTS_Abort(stts_engine, codec->stts);
    if (ret != 0)
        DecoderTts_FireCallback(codec, 0, 5);
}
