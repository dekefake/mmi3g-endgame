/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CMMEQueryMapBaseBaseD2Ev=0x085c1084 _ZN16CMMEQueryMapBaseD2Ev=0x085c10ec */

class CMMEQueryMapBaseBase {
public:
    ~CMMEQueryMapBaseBase();

    int m_0;
};

class CMMEQueryMapBase : public CMMEQueryMapBaseBase {
public:
    ~CMMEQueryMapBase();
};

CMMEQueryMapBase::~CMMEQueryMapBase()
{
}
