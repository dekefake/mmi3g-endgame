/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int StarRec_PAL_memcmp(const void *a, const void *b, unsigned int size);
void *StarRec_PAL_memcpy(void *to, const void *from, unsigned int size);

int Srec_CheckHeader(const unsigned char *data, const char *magic, int *size, int *swapped)
{
    int order;
    int swappedOrder;
    int expected;
    int sum;
    int i;
    int length;
    int error;

    order = 0x10203;
    swappedOrder = 0x3020100;
    error = 0;
    if (StarRec_PAL_memcmp(data, magic, 4))
        error = -1;
    if (!error && StarRec_PAL_memcmp(data + 4, magic + 4, 4) > 0)
        error = -2;
    if (!error && StarRec_PAL_memcmp(data + 8, "\r\n\r\n", 4))
        error = -3;
    if (!error) {
        if (!StarRec_PAL_memcmp(data + 12, &order, 4))
            *swapped = 1;
        else if (!StarRec_PAL_memcmp(data + 12, &swappedOrder, 4))
            *swapped = 0;
        else
            error = -3;
    }
    if (!error) {
        length = Srec_ReadInt(data + 16);
        *size = length;
        if (length) {
            expected = Srec_ReadInt(data + 20);
            sum = 0;
            data += 24;
            for (i = 0; i < length; i++)
                sum += data[i];
            if (expected != sum)
                error = -3;
        }
    }
    return error;
}

int Srec_SetSpeaker(struct Srec *srec, int speaker, const unsigned char *data)
{
    struct Voices *voices;
    struct Voice *voice;
    int header;
    int size;
    int nmeans;
    int nvalues;
    int charset;
    int own;
    int version;
    int error;
    int swapped;

    voices = srec->voices;
    if (!Srec_IsLoading(srec))
        Voices_Remove(voices, speaker);
    if (!data)
        return 0;
    error = Srec_CheckHeader(data, "SDT_V100", &size, &swapped);
    if (error)
        return error;
    if (!size)
        return 0;
    if (swapped != 1)
        return -3;
    data += 24;
    charset = Srec_ReadInt(data + 8);
    if (srec->charset != charset)
        return -4;
    header = data[0];
    own = data[1];
    version = data[2];
    nmeans = Srec_ReadShort(data + 4);
    nvalues = Srec_ReadShort(data + 6);
    if (version != 1)
        return -3;
    if (!Srec_IsLoading(srec)) {
        if (own == 1)
            return -3;
        voice = Voice_Create(voices, speaker);
        if (!voice)
            return -5;
        data += header;
        StarRec_PAL_memcpy(voice->counts, data, nmeans * 4);
        data += nmeans * 4;
        StarRec_PAL_memcpy(voice->constants, data, nmeans * 4);
        data += nmeans * 4;
        StarRec_PAL_memcpy(voice->vectors, data, nvalues * nmeans * 4);
        Voices_Add(voices, voice);
    } else {
        if (own == 0)
            return -3;
        data += header;
        StarRec_PAL_memcpy(srec->scoreBlock->counts, data, nmeans * 4);
        data += nmeans * 4;
        data += nmeans * 4;
        StarRec_PAL_memcpy(srec->scoreBlock->sums, data, nmeans * nvalues * 4);
    }
    return 0;
}

int Srec_StartWords(struct Srec *srec, int rule, int word)
{
    struct StarRecName *names;
    struct StarRecRange *ranges;
    int pos;
    int result;

    names = srec->phon->net->names;
    ranges = srec->phon->net->ranges;
    if (names[rule].first > word || ranges[rule].count <= word) {
        result = -7;
    } else {
        pos = word - names[rule].first + ranges[rule].first;
        if (Srec_IsEnrolled(srec->phon->net->flags[pos]))
            result = -10;
        else
            result = -12;
    }
    return result;
}

int Srec_BuildRule(struct Srec *srec, int rule, int first, int last)
{
    int error;

    error = 0;
    error = Srec_CheckAlternatives(srec, rule, first, last);
    if (error) {
        if (error == -3)
            error = -5;
        else
            error = -30000;
    }
    if (!error && srec->phon->net->rules[rule].tree)
        error = StarRecTree_Finish(srec->phon->net->rules[rule].tree);
    if (!error) {
        StarRecNet_SetActive(srec->phon->net, 1);
        error = Srec_BuildPhonNet(srec->grammar, srec->phon);
    }
    return error;
}
