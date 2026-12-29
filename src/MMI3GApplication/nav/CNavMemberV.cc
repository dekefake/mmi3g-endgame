/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CNavMemberVD1Ev=0x082338dc _ZN14CGuidedTourRefD2Ev=0x08230ffc */

class CGuidedTourRef {
public:
    ~CGuidedTourRef();
};

class CNavMemberV : public CGuidedTourRef {
public:
    ~CNavMemberV();
};

CNavMemberV::~CNavMemberV()
{
}
