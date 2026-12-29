/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CNavMemberTD1Ev=0x08e72790 _ZN13CNameListBaseD2Ev=0x08e72750 */

class CNameListBase {
public:
    ~CNameListBase();
};

class CNavMemberT : public CNameListBase {
public:
    ~CNavMemberT();
};

CNavMemberT::~CNavMemberT()
{
}
