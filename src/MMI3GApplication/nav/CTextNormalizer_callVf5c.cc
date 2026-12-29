/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class INavVirtualTarget {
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
    virtual int vf58(int b, int c, int d);
    virtual int vf5c(int b, int c, int d);
    virtual int vf60(int b, int c, int d);
};

class CTextNormalizer {
public:
    int callVf5c(int value, int second, int third) __asm__("FUN_08e7e274");
    int callVf60(int value, int second, int third) __asm__("FUN_08e7e28c");

private:
    int m_pad[6];
    INavVirtualTarget *m_target;
};

int CTextNormalizer::callVf5c(int value, int second, int third)
{
    return m_target->vf5c(value, second, third);
}

int CTextNormalizer::callVf60(int value, int second, int third)
{
    return m_target->vf60(value, second, third);
}
