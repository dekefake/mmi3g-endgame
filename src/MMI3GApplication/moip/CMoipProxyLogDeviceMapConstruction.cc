/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN26CMoipProxyLogDeviceMapBaseD2Ev=0x081841dc _ZN22CMoipProxyLogDeviceMapD1Ev=0x081841f4 _ZN19CMoipProxyDeviceMapC1Ei=0x081846a8 */

class CMoipProxyDeviceMap {
public:
    CMoipProxyDeviceMap(int value);
    void init(int value7, int value) __asm__("FUN_08184674");
};

class CMoipProxyLogDeviceMapBase {
public:
    ~CMoipProxyLogDeviceMapBase();

    int m_0;
};

class CMoipProxyLogDeviceMap : public CMoipProxyLogDeviceMapBase {
public:
    ~CMoipProxyLogDeviceMap();
};

CMoipProxyLogDeviceMap::~CMoipProxyLogDeviceMap()
{
}

CMoipProxyDeviceMap::CMoipProxyDeviceMap(int value)
{
    init(0, value);
}
