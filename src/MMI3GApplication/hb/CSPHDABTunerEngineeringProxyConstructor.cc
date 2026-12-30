/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN28CSPHDABTunerEngineeringProxyC1EPKcRK10CHBChannel=0x0916f184 _ZTV28CSPHDABTunerEngineeringProxy=0x099d553c _ZN12Attribute104C1Ev=0x09076d58 _ZN12Attribute136C1Ev=0x09076e44 _ZN12Attribute148C1Ev=0x09076e84 _ZN12Attribute156C1Ev=0x0916cdb4 _ZN12Attribute200C1Ev=0x09077208 _ZN12Attribute212C1Ev=0x0916d024 _ZN12Attribute232C1Ev=0x0916d044 _ZN12Attribute256C1Ev=0x0916d064 _ZN7CHBListItEC1Ev=0x0806244c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0916efc0");

template <class T>
class CHBList {
public:
    CHBList();

private:
    int m_0[4];
};

struct Attribute104 {
    Attribute104();

    int m_0[3];
};

struct Attribute136 {
    Attribute136();

    int m_0[3];
};

struct Attribute148 {
    Attribute148();

    int m_0[2];
};

struct Attribute156 {
    Attribute156();

    int m_0[11];
};

struct Attribute200 {
    Attribute200();

    int m_0[3];
};

struct Attribute212 {
    Attribute212();

    int m_0[5];
};

struct Attribute232 {
    Attribute232();

    int m_0[6];
};

struct Attribute256 {
    Attribute256();

    int m_0[20];
};

class CSPHDABTunerEngineeringProxy : public CHBProxyBase {
public:
    CSPHDABTunerEngineeringProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHDABTunerEngineeringProxy();

private:
    int m_100[1];
    Attribute104 m_104;
    Attribute104 m_116;
    int m_128[2];
    Attribute136 m_136;
    Attribute148 m_148;
    Attribute156 m_156;
    Attribute200 m_200;
    Attribute212 m_212;
    Attribute232 m_232;
    Attribute256 m_256;
    CHBList<unsigned short> m_336;
    int m_versions[26];
};

CSPHDABTunerEngineeringProxy::CSPHDABTunerEngineeringProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 39, attributeInfo(), m_versions, 0)
{
}

CSPHDABTunerEngineeringProxy *createCSPHDABTunerEngineeringProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0916f278");

CSPHDABTunerEngineeringProxy *createCSPHDABTunerEngineeringProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHDABTunerEngineeringProxy(key, channel);
}
