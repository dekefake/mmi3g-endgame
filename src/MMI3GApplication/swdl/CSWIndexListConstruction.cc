/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CSWIndexList=0x095b7750 _ZN13CHBStringListC1Ei=0x0806c468 _ZN12CSWIndexListC1Eii=0x0867db08 */

#pragma interface

class CHBStringList {
public:
    CHBStringList(int value);

    int m_0;
};

class CSWIndexList {
public:
    CSWIndexList(int value1, int value2);
    virtual ~CSWIndexList();

private:
    CHBStringList m_4;
};

CSWIndexList::CSWIndexList(int value1, int value2)
    : m_4(value1)
{
}
