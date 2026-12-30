/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec.h"

#define IS_SEPARATOR(c) ((_Ctype[c] & 0x144) || (c) == ',' || (c) == '|')

int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int size);
unsigned int hexstr2uint(const char *text);
int StarRecNet_Build(struct Decoder *decoder, struct StarRecNet *net, void *spans) __asm__("FUN_08102fdc");
int StarRecNet_SelectTopics(const char *text, struct StarRecNet *net, struct Decoder *decoder, void *spans)
    __asm__("FUN_0810df30");

int StarRecNet_SelectTopics(const char *text, struct StarRecNet *net, struct Decoder *decoder, void *spans)
{
    int err = 0;
    char *names = decoder->names;
    struct Topic *topics = decoder->topics;
    unsigned int *active;
    unsigned int num;
    struct DecoderWord *words = decoder->words;
    unsigned int n;
    unsigned int len;
    unsigned int topic;
    const char *s;
    const char *start;
    int total;
    int count;
    int last;
    int i;
    unsigned int j;
    int k;

    STARREC_FREE(decoder->active);
    num = 0;
    if (decoder->useRules) {
        for (i = 0; i < decoder->nrules; i++)
            if (decoder->rules[i] >= 0)
                num++;
    }
    if (!decoder->useRules || decoder->useNames) {
        for (s = text; *s != 0;) {
            while (*s != 0 && IS_SEPARATOR(*s))
                s++;
            start = s;
            while (*s != 0 && !IS_SEPARATOR(*s))
                s++;
            if (start != s)
                num++;
        }
        if (num == 0)
            return 0xcd81;
    }
    active = internStarRec_PAL_calloc(num, sizeof(int));
    if (active == 0)
        return 0xcd10;
    n = 0;
    if (decoder->useRules) {
        int m;

        for (m = 0; m < decoder->nrules; m++) {
            if (decoder->rules[m] >= 0)
                active[n++] = decoder->rules[m];
        }
    }
    if (!decoder->useRules || decoder->useNames) {
        num = decoder->ntopics;
        for (s = text; *s != 0;) {
            while (*s != 0 && IS_SEPARATOR(*s))
                s++;
            start = s;
            while (*s != 0 && !IS_SEPARATOR(*s))
                s++;
            if (start != s) {
                int found;

                len = s - start;
                topic = num;
                if (names != 0) {
                    for (topic = 0; topic < num; topic++) {
                        if (StarRec_PAL_strlen(names + topics[topic].name) == len
                            && StarRec_PAL_strncmp(names + topics[topic].name, start, len) == 0)
                            break;
                    }
                }
                if (topic == num) {
                    int isNumber = 1;
                    unsigned int pos;

                    for (pos = 0; pos < len && isNumber; pos++) {
                        if (isNumber)
                            isNumber = _Ctype[start[pos]] & 1;
                    }
                    topic = hexstr2uint(start);
                    if (!isNumber || topic >= num) {
                        internStarRec_PAL_free(active);
                        return 0xcd82;
                    }
                }
                found = 0;
                for (j = 0; j < n; j++)
                    found = found || topic == active[j];
                if (!found)
                    active[n++] = topic;
            }
        }
    }
    decoder->active = active;
    decoder->nactive = num = n;
    total = topics[0].first;
    for (n = 0; n < num; n++) {
        topic = active[n];
        count = topics[topic].ncands;
        if (count <= 0) {
            last = topics[topic + 1].first;
            count = -count;
            for (k = topics[topic].first; k < last; k++)
                count += StarRecNet_CountCands(net, words[k].id);
        }
        total += count;
    }
    err = StarRecNet_SetMaxCands(net, total);
    if (err == 0) {
        last = topics[0].first;
        for (k = 2; k < last; k++)
            StarRecNet_Activate(net, words[k].id, k);
        for (n = 0; n < num; n++) {
            topic = active[n];
            last = topics[topic + 1].first;
            for (k = topics[topic].first; k < last; k++)
                StarRecNet_Activate(net, words[k].id, k);
        }
        err = StarRecNet_Build(decoder, net, spans);
    }
    return err;
}
