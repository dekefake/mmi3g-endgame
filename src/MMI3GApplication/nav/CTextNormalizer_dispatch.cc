/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class INavSelfInt {
public:
    virtual int vf0(int b, int c, int d);
    virtual int vf4(int b, int c, int d);
    virtual int vf8(int b, int c, int d);
    virtual int vfc(int b, int c, int d);
    virtual int vf10(int b, int c, int d);
    virtual int vf14(int b, int c, int d);
    virtual int vf18(int b, int c, int d);
    virtual int vf1c(int b, int c, int d);
    virtual int vf20(int b, int c, int d);
    virtual int vf24(int b, int c, int d);
    virtual int vf28(int b, int c, int d);
    virtual int vf2c(int b, int c, int d);
    virtual int vf30(int b, int c, int d);
    virtual int vf34(int b, int c, int d);
    virtual int vf38(int b, int c, int d);
    virtual int vf3c(int b, int c, int d);
    virtual int vf40(int b, int c, int d);
    virtual int vf44(int b, int c, int d);
    virtual int vf48(int b, int c, int d);
    virtual int vf4c(int b, int c, int d);
    virtual int vf50(int b, int c, int d);
    virtual int vf54(int b, int c, int d);
};

class CTextNormalizerPart {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08207718");
};

extern CTextNormalizerPart g_CNavService_4 __asm__("d_09ac44a0");

extern CTextNormalizerPart g_CNavService_4 __asm__("d_09ac44a0");

class CTextNormalizer : public INavSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_08e7efcc");
};

int CTextNormalizer::dispatch(int b, int c, int d)
{
    return vf54(b, c, d);
}
