/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN28CSPHCarDriverAssistanceProxyC1Eii=0x09152a74 _ZTV28CSPHCarDriverAssistanceProxy=0x099d411c _ZN12Attribute100C1Ev=0x091542d8 _ZN12Attribute136C1Ev=0x09154254 _ZN12Attribute168C1Ev=0x0915437c _ZN12Attribute196C1Ev=0x09154400 _ZN12Attribute220C1Ev=0x09154464 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09152a24");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct Attribute100 {
    Attribute100();

    int m_0[9];
};

struct Attribute136 {
    Attribute136();

    int m_0[8];
};

struct Attribute168 {
    Attribute168();

    int m_0[7];
};

struct Attribute196 {
    Attribute196();

    int m_0[6];
};

struct Attribute220 {
    Attribute220();

    int m_0[2];
};

class CSPHCarDriverAssistanceProxy : public CHBClient {
public:
    CSPHCarDriverAssistanceProxy(int a, int b);
    virtual ~CSPHCarDriverAssistanceProxy();

private:
    Attribute100 m_100;
    Attribute136 m_136;
    Attribute168 m_168;
    Attribute196 m_196;
    Attribute220 m_220;
    int m_versions[20];
};

CSPHCarDriverAssistanceProxy::CSPHCarDriverAssistanceProxy(int a, int b)
    : CHBClient(a, b, 35, attributeInfo(), m_versions, 0)
{
}

CSPHCarDriverAssistanceProxy *createCSPHCarDriverAssistanceProxy(int a, int b) __asm__("FUN_09152b1c");

CSPHCarDriverAssistanceProxy *createCSPHCarDriverAssistanceProxy(int a, int b)
{
    return new CSPHCarDriverAssistanceProxy(a, b);
}
