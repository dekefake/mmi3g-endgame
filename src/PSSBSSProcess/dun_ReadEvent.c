/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-reorder-blocks -fno-strict-aliasing -fno-gcse */
#include "dun.h"

void StarRec_NoneCodecEncode();
void StarRec_NoneCodecDecode();
void StarRec_HexCodecEncode();
void StarRec_HexCodecDecode();

struct dun_port dun_ports[] __asm__("d_083b64d0") = {
    { "CODEC_NONE", StarRec_NoneCodecEncode, StarRec_NoneCodecDecode },
    { "CODEC_HEX", StarRec_HexCodecEncode, StarRec_HexCodecDecode },
    { 0 },
};

void dun_ReadEvent(struct dun *self)
{
    void **owner = self->owner;
    char *buf;
    char *data;
    int n;

    buf = internStarRec_PAL_calloc(500, 1);
    if (buf == 0) {
        dun_SendError(*owner, "StarRec_PAL_calloc(data) failed.");
    } else {
        n = _io_read(self->io, buf, 500);
        if (n < 0) {
            dun_SendError(*owner, "read error.");
            dun_AppendData(self, 5, "data", "");
            dun_Reply(self, 5, "error", "READ_ERROR_DEFAULT");
        } else if (n > 0) {
            data = dun_Encode(owner, dun_ports[self->ch.port].codec, buf, n);
            if (data == 0
                || dun_AppendData(self, 5, "data", data) == 0
                || dun_Reply(self, 5, "error", "READ_ERROR_NONE") == 0) {
                dun_SendError(*owner, "read error.");
                if (data)
                    internStarRec_PAL_free(data);
            }
        }
    }
    if (buf) {
        internStarRec_PAL_free(buf);
        buf = 0;
    }
}
