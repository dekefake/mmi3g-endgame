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

class CTextNormalizer : public INavSelfInt {
public:
    int vf5c(int b, int c, int d) __asm__("FUN_08e7efcc");
    int vf60(int b, int c, int d) __asm__("FUN_08e7efe2");
    int vf24(int b, int c, int d) __asm__("FUN_08e7eb24");
};

int CTextNormalizer::vf60(int b, int c, int d)
{
    return vf54(b, c, d);
}

int CTextNormalizer::vf24(int b, int c, int d)
{
    return vf8(b, c, d);
}

int CTextNormalizer::vf5c(int b, int c, int d)
{
    return vf54(b, c, d);
}
