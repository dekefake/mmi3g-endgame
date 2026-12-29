/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN8CGtmTextC1Ev=0x0821116c .LC0=0x0987f0f0 */
#pragma interface

const unsigned char *fieldNumber(int field) __asm__("FUN_08e9ef48");

class CRequestText
{
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual int format(unsigned char value, const char *format);
};

class CGtmText
{
public:
    CGtmText();
    CRequestText *content() __asm__("FUN_0820ed3a");
    int m_0[66];
};

class CSelectionCriteria
{
public:
    int doAdd(int position, int field) __asm__("FUN_08ea1140");
    int add(int position, CGtmText &text) __asm__("FUN_08ea10fc");
    int m_0;
};

int CSelectionCriteria::doAdd(int position, int field)
{
    int result = -1;
    CGtmText text;
    CRequestText *content = text.content();
    unsigned char number = *fieldNumber(field);
    if (content->format(number, "%u"))
        result = add(position, text);
    return result;
}
