/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

void swapShort(void *data) __asm__("FUN_08e7d100");

void swapShort(void *data)
{
    unsigned short value = *(unsigned short *)data;
    ((char *)data)[0] = ((char *)&value)[1];
    ((char *)data)[1] = ((char *)&value)[0];
}

void swapLong(void *data) __asm__("FUN_08e7d124");

void swapLong(void *data)
{
    unsigned value = *(unsigned *)data;
    ((char *)data)[0] = ((char *)&value)[3];
    ((char *)data)[1] = ((char *)&value)[2];
    ((char *)data)[2] = ((char *)&value)[1];
    ((char *)data)[3] = ((char *)&value)[0];
}
