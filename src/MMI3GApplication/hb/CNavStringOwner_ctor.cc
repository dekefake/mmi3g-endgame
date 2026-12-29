/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN14CNavStringListC2Ev=0x080642b0 _ZN15CNavStringOwnerC1Ei=0x086f994c */

class CNavStringList
{
public:
    CNavStringList();
    int m_0[4];
};

class CNavStringOwner : public CNavStringList
{
public:
    CNavStringOwner(int owner);
    int m_owner;
};

CNavStringOwner::CNavStringOwner(int owner) : m_owner(owner) {}
