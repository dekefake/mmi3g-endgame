/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListC2Ev=0x080642b0 _ZN15CNavStringOwnerC1Ei=0x086f994c */

#include "CHBStringList.h"

class CNavStringOwner : public CHBStringList
{
public:
    CNavStringOwner(int owner);
    int m_owner;
};

CNavStringOwner::CNavStringOwner(int owner) : m_owner(owner) {}
