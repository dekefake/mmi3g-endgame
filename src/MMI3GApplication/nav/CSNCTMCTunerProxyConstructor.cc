/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN17CSNCTMCTunerProxyC1Eii=0x08e4a8dc _ZTV17CSNCTMCTunerProxy=0x0986c754 _ZN12Attribute104C1Ev=0x081b2770 _ZN12Attribute144C1Ev=0x081b2894 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08e4a768");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct Attribute104 {
    Attribute104();

    int m_0[10];
};

struct Attribute144 {
    Attribute144();

    int m_0[15];
};

struct CHBMemoryStream {
    CHBMemoryStream();

    int m_0[8];
};

class CSNCTMCTunerProxy : public CHBClient {
public:
    CSNCTMCTunerProxy(int a, int b);
    virtual ~CSNCTMCTunerProxy();

private:
    int m_100[1];
    Attribute104 m_104;
    Attribute144 m_144;
    CHBMemoryStream m_204;
    int m_versions[6];
};

CSNCTMCTunerProxy::CSNCTMCTunerProxy(int a, int b)
    : CHBClient(a, b, 11, attributeInfo(), m_versions, 0)
{
}

CSNCTMCTunerProxy *createCSNCTMCTunerProxy(int a, int b) __asm__("FUN_08e4a960");

CSNCTMCTunerProxy *createCSNCTMCTunerProxy(int a, int b)
{
    return new CSNCTMCTunerProxy(a, b);
}
