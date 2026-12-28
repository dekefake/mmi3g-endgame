/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneLoaderFlags {
    unsigned int fI : 1;
    unsigned int fR : 1;
    unsigned int fE : 1;
};

char loader_flagString[20] __asm__("d_083b7db4");

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");

char *GPhoneLoader_FlagString(struct GPhoneLoaderFlags *l) __asm__("FUN_08162874");

char *GPhoneLoader_FlagString(struct GPhoneLoaderFlags *l)
{
    char *p = loader_flagString + 7;

    StarRec_PAL_sprintf(loader_flagString, "%06X ", l);
    *p++ = l->fI ? 'I' : '-';
    *p++ = l->fR ? 'R' : '-';
    *p++ = l->fE ? 'E' : '-';
    *p++ = '\t';
    *p = 0;
    return loader_flagString;
}
