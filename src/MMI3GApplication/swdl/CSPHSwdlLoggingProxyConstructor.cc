/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN20CSPHSwdlLoggingProxyC1Eii=0x087240a8 _ZTV20CSPHSwdlLoggingProxy=0x095d8dd8 _ZN13CHBStringListC1Ev=0x080642b0 _ZN7CHBListIiEC1Ev=0x08099b5c */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08723e60");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

template <class T>
class CHBList {
public:
    CHBList();

private:
    int m_0[4];
};

struct CHBStringList {
    CHBStringList();

    int m_0[4];
};

class CSPHSwdlLoggingProxy : public CHBClient {
public:
    CSPHSwdlLoggingProxy(int a, int b);
    virtual ~CSPHSwdlLoggingProxy();

private:
    int m_requests[21];
    CHBStringList m_184;
    CHBList<int> m_200;
    int m_216[2];
    CHBString m_224;
    CHBString m_228;
    int m_232[1];
    CHBString m_236;
    int m_240[1];
    CHBList<int> m_244;
    int m_260[2];
    CHBList<int> m_268;
    CHBList<int> m_284;
    CHBStringList m_300;
    int m_316[1];
    CHBString m_320;
    CHBString m_324;
    CHBString m_328;
    int m_332[2];
};

CSPHSwdlLoggingProxy::CSPHSwdlLoggingProxy(int a, int b)
    : CHBClient(a, b, 11, attributeInfo(), 0, m_requests)
{
}

CSPHSwdlLoggingProxy *createCSPHSwdlLoggingProxy(int a, int b) __asm__("FUN_08724168");

CSPHSwdlLoggingProxy *createCSPHSwdlLoggingProxy(int a, int b)
{
    return new CSPHSwdlLoggingProxy(a, b);
}
