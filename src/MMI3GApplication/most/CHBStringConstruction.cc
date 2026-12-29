/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN3StrC2ERKS_=0x08078b38 _ZN9CHBStringC1ERKS_=0x089ed1d8 */

class Str {
public:
    Str(const Str &other);

    int m_0;
};

class CHBString : public Str {
public:
    CHBString(const CHBString &other);

private:
    int m_4;
};

CHBString::CHBString(const CHBString &other)
    : Str(other)
{
    m_4 = other.m_4;
}
