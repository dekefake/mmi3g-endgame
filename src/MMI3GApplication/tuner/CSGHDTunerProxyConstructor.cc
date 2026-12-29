/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN15CSGHDTunerProxyC1Eii=0x08fadb24 _ZTV15CSGHDTunerProxy=0x09951990 _ZN16CTunerRadioTextsC1Ev=0x08f6c718 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08fadad4");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CTunerRadioTexts {
    CTunerRadioTexts();

    int m_0[7];
};

class CSGHDTunerProxy : public CHBClient {
public:
    CSGHDTunerProxy(int a, int b);
    virtual ~CSGHDTunerProxy();

private:
    int m_100[1];
    CTunerRadioTexts m_104;
    int m_versions[2];
};

CSGHDTunerProxy::CSGHDTunerProxy(int a, int b)
    : CHBClient(a, b, 4, attributeInfo(), m_versions, 0)
{
}

CSGHDTunerProxy *createCSGHDTunerProxy(int a, int b) __asm__("FUN_08fadb84");

CSGHDTunerProxy *createCSGHDTunerProxy(int a, int b)
{
    return new CSGHDTunerProxy(a, b);
}
