#include "scp.h"

static int hashMask;
static int hashShift;
int hashStats[4];

unsigned int sHash_Mask(const char *text);

unsigned int sHash_Mask(const char *text)
{
    unsigned int h = 0;

    if (text != NULL) {
        if (hashMask == 0) {
            hashShift = 27;
            hashMask = -32;
        }
        while (*text != 0) {
            h = ((h & hashMask) ^ (h << hashShift)) ^ (unsigned char)*text++;
        }
    }
    return h;
}
