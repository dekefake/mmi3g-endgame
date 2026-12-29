/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN30CMoipProxyLogDeviceMapBaseBaseD2Ev=0x08183324 _ZN26CMoipProxyLogDeviceMapBaseD2Ev=0x081841dc _ZN22CMoipProxyLogDeviceMapC1Ei=0x08184788 */

class CMoipProxyLogDeviceMap {
public:
    CMoipProxyLogDeviceMap(int value);
    void init(int value7, int value) __asm__("FUN_08184754");
};

class CMoipProxyLogDeviceMapBaseBase {
public:
    ~CMoipProxyLogDeviceMapBaseBase();

    int m_0;
};

class CMoipProxyLogDeviceMapBase : public CMoipProxyLogDeviceMapBaseBase {
public:
    ~CMoipProxyLogDeviceMapBase();
};

CMoipProxyLogDeviceMapBase::~CMoipProxyLogDeviceMapBase()
{
}

CMoipProxyLogDeviceMap::CMoipProxyLogDeviceMap(int value)
{
    init(0, value);
}
