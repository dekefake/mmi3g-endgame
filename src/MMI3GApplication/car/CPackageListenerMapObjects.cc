/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN27CPackageListenerMapBaseBaseD2Ev=0x088dd314 _ZN23CPackageListenerMapBaseD2Ev=0x088dd594 _ZN19CPackageListenerMapC1Ev=0x088dd7d0 */

class CPackageListenerMap {
public:
    CPackageListenerMap();
    void init(int value7) __asm__("FUN_088dd7a0");
};

class CPackageListenerMapBaseBase {
public:
    ~CPackageListenerMapBaseBase();

    int m_0;
};

class CPackageListenerMapBase : public CPackageListenerMapBaseBase {
public:
    ~CPackageListenerMapBase();
};

CPackageListenerMapBase::~CPackageListenerMapBase()
{
}

CPackageListenerMap::CPackageListenerMap()
{
    init(0);
}
