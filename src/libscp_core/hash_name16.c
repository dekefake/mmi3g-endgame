#include "scp.h"

unsigned int sHash_Name16(const char *text);

unsigned int sHash_Name16(const char *text)
{
    unsigned short h = 0;

    if (text != NULL) {
        while (*text != 0) {
            h = h * 131 + (unsigned char)*text++;
        }
    }
    return h;
}
