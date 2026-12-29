/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CHddTemperatureC1Ev=0x085393ac _ZN22CHddMgrDebugIntRequestC1Ev=0x08538dbc _ZN15CHddTemperatureD1Ev=0x085393f0 _ZN22CHddMgrDebugIntRequestD1Ev=0x08538dd4 */

class CHddTemperature {
public:
    CHddTemperature();
    ~CHddTemperature();

    int m_0;
};

class CHddMgrDebugIntRequest {
public:
    CHddMgrDebugIntRequest();
    ~CHddMgrDebugIntRequest();

private:
    int m_0[4];
    CHddTemperature m_16;
};

CHddMgrDebugIntRequest::CHddMgrDebugIntRequest()
{
}

CHddMgrDebugIntRequest::~CHddMgrDebugIntRequest()
{
}
