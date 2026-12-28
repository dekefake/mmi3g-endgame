/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

const char *GPhoneSms_MemName(unsigned int mem) __asm__("FUN_081a76e4");

const char *GPhoneSms_MemName(unsigned int mem)
{
    const char *p = "";
    switch (mem) {
    case 0:
        p = "SM";
        break;
    case 1:
        p = "ME";
        break;
    case 2:
        p = "MT";
        break;
    case 3:
        p = "BM";
        break;
    case 4:
        p = "TA";
        break;
    case 5:
        p = "SR";
        break;
    }
    return p;
}
