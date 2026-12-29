/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringC1EPKcj=0x08078018 */
#pragma interface

extern char hbEmptyString[] __asm__("d_09a31390");

class CHBString {
public:
    CHBString(const char *text, unsigned size);
    void assign(const char *text, unsigned size) __asm__("FUN_08077f14");

private:
    char *m_p;
};

CHBString::CHBString(const char *text, unsigned size)
    : m_p(hbEmptyString)
{
    if (text)
        assign(text, size);
}
