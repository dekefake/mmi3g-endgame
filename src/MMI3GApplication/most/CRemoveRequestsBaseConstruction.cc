/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CRemoveRequestsBaseBaseD2Ev=0x08c59d5c _ZN19CRemoveRequestsBaseD2Ev=0x08c59e70 */

class CRemoveRequestsBaseBase {
public:
    ~CRemoveRequestsBaseBase();

    int m_0;
};

class CRemoveRequestsBase : public CRemoveRequestsBaseBase {
public:
    ~CRemoveRequestsBase();
};

CRemoveRequestsBase::~CRemoveRequestsBase()
{
}
