/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int SmsPdu_PutOctet(unsigned char c, unsigned char *out) __asm__("FUN_081597f4");

int SmsPdu_PutOctet(unsigned char c, unsigned char *out)
{
    *out = c;
    return 0;
}
