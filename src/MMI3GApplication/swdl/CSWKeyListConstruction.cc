/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CSWKeyList=0x095a596c _ZN12CCOMByteListC1ERKS_=0x08085a24 _ZN10CSWKeyListC1ERKS_=0x08698340 */

#pragma interface

class CCOMByteList {
public:
    CCOMByteList(const CCOMByteList &other);

    int m_0;
};

class CSWKeyList {
public:
    CSWKeyList(const CSWKeyList &other);
    virtual ~CSWKeyList();

private:
    CCOMByteList m_4;
};

CSWKeyList::CSWKeyList(const CSWKeyList &other)
    : m_4(other.m_4)
{
}
