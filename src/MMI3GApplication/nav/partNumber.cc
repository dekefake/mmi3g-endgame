/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z10readNumberiPi=0x08eb1914 _Z14readPartNumberPi=0x08eb1940 _Z22readStandardPartNumberPi=0x08eb1928 */
int readNumber(int isStandard, int *number);

int readStandardPartNumber(int *number)
{
    return readNumber(1, number);
}

int readPartNumber(int *number)
{
    return readNumber(0, number);
}
