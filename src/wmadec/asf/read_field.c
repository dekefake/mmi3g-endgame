/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

u32 read_field(u8 type, const u8 *data, u32 *offset)
{
    u32 value = 0;

    switch (type) {
    case 1:
        value = data[0];
        *offset += 1;
        break;
    case 2:
        value = READ16(data);
        *offset += 2;
        break;
    case 3:
        value = READ32(data);
        *offset += 4;
        break;
    }
    return value;
}
