/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17ExtLightAvailableD1Ev=0x09159d80 _ZN20IntLightCapabilitiesD2Ev=0x09159e44 _ZN20CSPHCarLightResponseD1Ev=0x0915bfe8 */

class IntLightCapabilities {
public:
    ~IntLightCapabilities();

    int m_0[16];
};

class ExtLightAvailable {
public:
    ~ExtLightAvailable();

    int m_0;
};

class CSPHCarLightResponse : public IntLightCapabilities {
public:
    ~CSPHCarLightResponse();

private:
    ExtLightAvailable m_64;
};

CSPHCarLightResponse::~CSPHCarLightResponse()
{
}
