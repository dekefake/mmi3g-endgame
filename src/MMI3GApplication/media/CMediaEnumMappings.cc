/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int mapMediaTypeCode(unsigned v) __asm__("FUN_083cfa00");
int mapMediaTypeCode(unsigned v)
{
    int r;
    switch (v) {
    case 0:
        r = 0;
        break;
    case 2:
        r = 2;
        break;
    case 3:
        r = 3;
        break;
    case 4:
        r = 4;
        break;
    case 5:
        r = 5;
        break;
    case 6:
        r = 6;
        break;
    default:
        r = 0;
        break;
    }
    return r;
}

int mapMediaTypeIndex(unsigned v) __asm__("FUN_083cfa70");
int mapMediaTypeIndex(unsigned v)
{
    int r;
    switch (v) {
    case 0:
        r = 0;
        break;
    case 2:
        r = 1;
        break;
    case 3:
        r = 2;
        break;
    case 4:
        r = 3;
        break;
    case 5:
        r = 4;
        break;
    case 6:
        r = 6;
        break;
    default:
        r = 0;
        break;
    }
    return r;
}

int mapMediaCategoryA(unsigned v) __asm__("FUN_083cf964");
int mapMediaCategoryA(unsigned v)
{
    switch (v) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    }
    return 0;
}

int mapMediaCategoryB(unsigned v) __asm__("FUN_083cf998");
int mapMediaCategoryB(unsigned v)
{
    switch (v) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    }
    return 0;
}

int mapMediaCategoryC(unsigned v) __asm__("FUN_083cf9cc");
int mapMediaCategoryC(unsigned v)
{
    switch (v) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    }
    return 0;
}

int mapMediaCategoryD(unsigned v) __asm__("FUN_083cfab0");
int mapMediaCategoryD(unsigned v)
{
    switch (v) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    }
    return 0;
}

int mapMediaModeA(int v) __asm__("FUN_083cfa40");
int mapMediaModeA(int v)
{
    int r;
    switch (v) {
    case 0:
        r = 0;
        break;
    case 1:
        r = 1;
        break;
    case 2:
        r = 2;
        break;
    default:
        r = 0;
        break;
    }
    return r;
}

int mapMediaModeB(int v) __asm__("FUN_083cfae4");
int mapMediaModeB(int v)
{
    int r;
    switch (v) {
    case 0:
        r = 0;
        break;
    case 1:
        r = 1;
        break;
    case 2:
        r = 2;
        break;
    default:
        r = 0;
        break;
    }
    return r;
}

int mapMediaModeC(int v) __asm__("FUN_083cfbd8");
int mapMediaModeC(int v)
{
    int r;
    switch (v) {
    case 0:
        r = 0;
        break;
    case 1:
        r = 1;
        break;
    case 2:
        r = 0;
        break;
    default:
        r = 0;
        break;
    }
    return r;
}

struct CMediaResultPair {
    int first;
    int second;
    ~CMediaResultPair() {}
};

void mediaQueryPairImpl(void *src, void *dst, int key) __asm__("FUN_08077670");

CMediaResultPair mediaQueryResultPair(int *src, int key) __asm__("FUN_083be230");
CMediaResultPair mediaQueryResultPair(int *src, int key)
{
    CMediaResultPair res;
    res.first = *src;
    mediaQueryPairImpl(src, &res, key);
    return res;
}
