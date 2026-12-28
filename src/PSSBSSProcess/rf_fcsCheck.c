/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

extern const unsigned char rf_fcsTable[] __asm__("d_08386e14");

int rf_fcsCheck(const char *p, unsigned char len, unsigned char fcs) __asm__("FUN_08229cd0");

int rf_fcsCheck(const char *p, unsigned char len, unsigned char fcs)
{
    register unsigned int c __asm__("r6") = fcs;
    unsigned char f = 0xff;

    while (len--)
        f = rf_fcsTable[(unsigned char)(f ^ *p++)];
    return rf_fcsTable[c ^ f] == 0xcf;
}
