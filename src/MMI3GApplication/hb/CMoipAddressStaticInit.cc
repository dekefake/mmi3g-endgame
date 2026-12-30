/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_localMoipAddress=0x081825f4 _GLOBAL__I_localMoipAddress=0x081825d8 _Z41__static_initialization_and_destruction_0ii=0x08182554 _ZN13CMoipHostNameC1EPKc=0x08078040 _ZN16CMoipAddressDataC2EsRK13CMoipHostNameS2_=0x08182680 _ZN16CMoipAddressDataD2Ev=0x081826d4 localMoipAddress=0x09a75948 */
class CMoipHostName {
public:
    CMoipHostName(const char *name);
    ~CMoipHostName() {}

private:
    char *m_text;
};

class CMoipAddressData {
public:
    CMoipAddressData(short port, const CMoipHostName &service, const CMoipHostName &host);
    ~CMoipAddressData();

private:
    int m_data[7];
};

class CMoipAddress : public CMoipAddressData {
public:
    CMoipAddress(short port, const CMoipHostName &service, const CMoipHostName &host) : CMoipAddressData(port, service, host) {}
};

extern const char serviceMoip[] __asm__("s_09402988");
extern const char hostLocal[] __asm__("s_09402990");

CMoipAddress localMoipAddress(10200, serviceMoip, hostLocal);
