/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void *StarRec_PAL_memset(void *to, int value, unsigned int size);
void *StarRec_PAL_memcpy(void *to, const void *from, unsigned int size);

int Srec_ReadInt(const unsigned char *data)
{
    int i;
    int value;
    int byte;

    value = 0;
    for (i = 4; i > 0; i--) {
        byte = data[i - 1];
        value = value << 8;
        value = value | byte;
    }
    return value;
}

int Srec_ReadShort(const unsigned char *data)
{
    unsigned char bytes[4];

    StarRec_PAL_memcpy(bytes, data, 2);
    StarRec_PAL_memset(bytes + 2, 0, 2);
    return Srec_ReadInt(bytes);
}
