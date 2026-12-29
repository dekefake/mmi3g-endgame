/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void internStarRec_PAL_free(void *data);
void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);
void *StarRec_PAL_memcpy(void *to, const void *from, unsigned int size);
int Srec_044(struct Srec *srec) __asm__("FUN_080b8daa");
int Srec_LoadSpeaker(struct Srec *srec, int speaker, int *length, unsigned char **data) __asm__("FUN_080b8fe8");

int Srec_LoadSpeaker(struct Srec *srec, int speaker, int *length, unsigned char **data)
{
    struct Voices *voices;
    struct Voice *voice = 0;
    unsigned int size;
    unsigned char *to;
    unsigned char *body;
    int order = 0x10203;
    unsigned int sum;
    unsigned int i;
    unsigned int charset;
    unsigned int nmeans;
    unsigned int nvalues;
    unsigned char own;
    unsigned char version = 1;

    *length = 0;
    *data = 0;
    internStarRec_PAL_free(srec->speakerData);
    srec->speakerData = 0;
    voices = srec->voices;
    if (!Srec_044(srec)) {
        voice = Voices_Find(voices, speaker);
        if (!voice)
            return -1;
        own = 0;
    } else {
        own = 1;
    }
    nmeans = Voices_GetCount(voices);
    nvalues = Voices_GetWidth(voices);
    size = (nvalues * 4 + 8) * nmeans + 36;
    srec->speakerData = to = internStarRec_PAL_calloc(size, 1);
    if (!to)
        return -2;
    *data = to;
    *length = size;
    StarRec_PAL_memcpy(to, "SDT_V100\r\n\r\n", 12);
    to += 12;
    StarRec_PAL_memcpy(to, &order, 4);
    to += 4;
    size -= 24;
    charset = srec->charset;
    body = to + 8;
    body[0] = 12;
    body[1] = own;
    body[2] = version;
    body[3] = 0;
    body[4] = nmeans;
    body[5] = nmeans >> 8;
    body[6] = nvalues;
    body[7] = nvalues >> 8;
    body[8] = charset;
    body[9] = charset >> 8;
    body[10] = charset >> 16;
    body[11] = charset >> 24;
    if (!Srec_044(srec)) {
        to = body + 12;
        StarRec_PAL_memcpy(to, voice->counts, nmeans * 4);
        to += nmeans * 4;
        StarRec_PAL_memcpy(to, voice->constants, nmeans * 4);
        to += nmeans * 4;
        StarRec_PAL_memcpy(to, voice->vectors, nvalues * nmeans * 4);
    } else {
        to = body + 12;
        StarRec_PAL_memcpy(to, srec->scoreBlock->counts, nmeans * 4);
        to += nmeans * 4;
        to += nmeans * 4;
        StarRec_PAL_memcpy(to, srec->scoreBlock->sums, nvalues * nmeans * 4);
    }
    sum = 0;
    to = body;
    for (i = 0; i < size; i++)
        sum += to[i];
    to = body - 8;
    *to++ = size;
    *to++ = size >> 8;
    *to++ = size >> 16;
    *to++ = size >> 24;
    *to++ = sum;
    *to++ = sum >> 8;
    *to++ = sum >> 16;
    *to++ = sum >> 24;
    return 0;
}
