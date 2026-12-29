/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_HasTriple(struct SrecPhon *phon, int left, int right, int leftF4, int rightF4) __asm__("FUN_080ca98c");

int Srec_HasTriple(struct SrecPhon *phon, int left, int right, int leftF4, int rightF4)
{
    int done = 0;
    int result = 0;
    int low;
    int high;
    int middle;
    int found;
    struct Decoder *decoder = phon->decoder;
    struct StarRecNet *net = phon->net;
    int *keys = decoder->ids;
    int leftKey = decoder->words[left].f4;
    int rightKey = decoder->words[right].f4;
    int leftId = decoder->words[left].id;
    int rightId = decoder->words[right].id;
    int stop;

    if ((leftId >= 0 && net->states[leftId] == 1) || (rightId >= 0 && net->states[rightId] == 1)) {
        done = 1;
        result = 1;
    }
    if (!done && leftF4 != -1 && rightF4 != -1 && phon->decoder->silent[right] == 1 && leftF4 != rightF4) {
        done = 1;
        result = 0;
    }
    if (!done) {
        low = decoder->ranges[rightKey].first;
        high = decoder->ranges[rightKey + 1].first - 1;
        found = -1;
        stop = 0;
        middle = low;
        while (!stop && low <= high) {
            if (keys[middle] == leftKey) {
                found = middle;
                stop = 1;
            }
            if (keys[middle] > leftKey)
                high = middle - 1;
            else
                low = middle + 1;
            middle = (unsigned int)(low + high) >> 1;
        }
        if (found >= 0) {
            done = 1;
            result = 1;
        } else {
            done = 1;
            result = 0;
        }
    }
    if (done)
        return result;
    else
        return 0;
}
