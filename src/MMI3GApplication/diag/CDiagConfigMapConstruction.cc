/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV17CDiagParameterSet=0x095d0f04 _ZN17CDiagParameterSetC2Ei=0x08fd5958 _ZN12CDiagHandlerC1EsPv=0x08fd723e _ZN15CDiagClientListC1Ev=0x08fd72b0 _ZN10SDiagItem8C1Ev=0x08fd767e _ZN14CDiagItem9BaseC2Ev=0x08fd71ac _ZN10SDiagItem9C1Ev=0x08fd76fc _ZTV15CDiagConfigBase=0x0996faf4 _ZN15CDiagConfigBaseD2Ev=0x08fd90d4 _ZN17CRBDiagServiceKeyC1Ev=0x08fd9130 _ZN11SDiagItem12C1Ev=0x08fd9628 _ZN18CDiagConfigMapBaseD2Ev=0x08fd96b4 _ZN14CDiagConfigMapD1Ev=0x08fd96cc _ZN18CDiagConfigMapBaseC2Ev=0x08fd9848 _ZN14CDiagConfigMapC1Ev=0x08fd9860 */
#include "CHBString.h"

#pragma interface

class CDiagClientList {
public:
    CDiagClientList();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CDiagConfigBase {
public:
    virtual ~CDiagConfigBase();
};

class CDiagConfigMapBase {
public:
    CDiagConfigMapBase();
    ~CDiagConfigMapBase();

    int m_0;
};

class CDiagConfigMap : public CDiagConfigMapBase {
public:
    CDiagConfigMap();
    ~CDiagConfigMap();
};

class CDiagHandler {
public:
    CDiagHandler(short value1, void *value2);

    short m_0;
    short m_2;
    void *m_4;
};

class CDiagItem9Base {
public:
    CDiagItem9Base();

    int m_0[4];
};

class CDiagParameterSet {
public:
    CDiagParameterSet(int value);
    virtual ~CDiagParameterSet();

    int m_4;
};

class CRBDiagServiceKey {
public:
    CRBDiagServiceKey();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class SDiagItem12 {
public:
    SDiagItem12();

    CHBString m_0;
    int m_4;
};

class SDiagItem8 {
public:
    SDiagItem8();

    int m_0;
    int m_4;
};

class SDiagItem9 : public CDiagItem9Base {
public:
    SDiagItem9();

    int m_16;
};

CDiagParameterSet::CDiagParameterSet(int value)
{
    m_4 = value;
}

CDiagHandler::CDiagHandler(short value1, void *value2)
{
    m_0 = value1;
    m_4 = value2;
}

CDiagClientList::CDiagClientList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

SDiagItem8::SDiagItem8()
{
    m_0 = 0;
    m_4 = 0;
}

SDiagItem9::SDiagItem9()
{
    m_16 = 0;
}

CDiagConfigBase::~CDiagConfigBase()
{
}

CRBDiagServiceKey::CRBDiagServiceKey()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

SDiagItem12::SDiagItem12()
{
    m_4 = 0;
}

CDiagConfigMap::~CDiagConfigMap()
{
}

CDiagConfigMap::CDiagConfigMap()
{
}
