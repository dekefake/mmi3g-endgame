/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBStringListC2Ei=0x0806c468 _ZN9CTextListC1Eii=0x08e6af30 */

class CHBStringList {
public:
    CHBStringList(int value);

    int m_0[4];
};

class CTextList : public CHBStringList {
public:
    CTextList(int value1, int value2);

private:
    int m_16;
};

CTextList::CTextList(int value1, int value2)
    : CHBStringList(value2)
{
    m_16 = value1;
}
