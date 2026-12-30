/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CSecTextC1ERKS_=0x08e7cb4c _ZN8CSecTextC1Ev=0x08e7cad4 _ZTV8CSecText=0x0986f5cc */
#pragma interface

class CSecText {
public:
    virtual void vf00();
    CSecText();
    CSecText(const CSecText &other);
    int clear() __asm__("FUN_0822c3a8");
    int assign(const CSecText &other) __asm__("FUN_08e7caf8");

private:
    char m_text[256];
    int m_length;
};

CSecText::CSecText() : m_length(0)
{
    clear();
}

CSecText::CSecText(const CSecText &other) : m_length(0)
{
    assign(other);
}
