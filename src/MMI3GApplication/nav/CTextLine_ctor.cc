/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CTextLineC1EPKc=0x08e7cbcc _ZTV9CTextLine=0x0986f5cc */
#pragma interface

class CTextLine {
public:
    CTextLine(const char *text);
    virtual void vf08();
    void set(const char *text) __asm__("FUN_08e7cb70");

private:
    char m_text[256];
    int m_length;
};

CTextLine::CTextLine(const char *text) : m_length(0)
{
    set(text);
}
