/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CRequestTextC1Ev=0x0821116c */
#pragma interface

class CLimText;

class CLimTextItem {
public:
};

class CRequestText : public CLimTextItem {
public:
    CRequestText();
    CLimText *getContent() __asm__("FUN_0820ed3a");

    int m_pad[66];
};

class CLimText {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int v7(int, const char *);
};

class CLimList {
public:
    int add(const int &, CLimTextItem &) __asm__("FUN_08ea10fc");
};

extern const char sText[] __asm__("d_0987f0f4");

const int *handle(int) __asm__("FUN_08e9ef38");
int add(CLimList *limList, const int &value, int value2) __asm__("FUN_08ea11d0");

int add(CLimList *limList, const int &value, int value2)
{
    int result = -1;
    CRequestText requestText;
    CLimText *content = requestText.getContent();
    int text = *handle(value2);
    if (content->v7(text, sText))
        result = limList->add(value, requestText);
    return result;
}
