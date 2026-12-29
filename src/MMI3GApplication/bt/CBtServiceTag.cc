/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CBtServiceTagC1Ei=0x08f6edda */

class CBtServiceTag {
public:
    CBtServiceTag(int);

private:
    int m_0;
};

CBtServiceTag::CBtServiceTag(int value)
    : m_0(value)
{
}
