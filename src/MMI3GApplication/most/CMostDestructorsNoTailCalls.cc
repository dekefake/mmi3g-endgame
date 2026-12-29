/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CtemicscpapiD2Ev=0x089ec67c _ZN14CHBArrayWindowD1Ev=0x080984e4 _ZN16CHBParameterListD1Ev=0x0809e0c0 _ZN18CtemicbluetoothapiD1Ev=0x09229648 _ZN19CHBFunctionPropertyD2Ev=0x080a0530 _ZN9CHBStringD1Ev=0x08077774 _ZTV14CHBArrayWindow=0x093d8274 _ZTV18Ctemicbluetoothapi=0x099e74bc _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CHBArrayWindow;
class CHBFunctionProperty;
class CHBParameterList;
class Ctemicbluetoothapi;
class Ctemicscpapi;

class CHBFunctionProperty {
public:
    virtual ~CHBFunctionProperty();
};

class CHBParameterList {
public:
    ~CHBParameterList();
};

class CHBArrayWindow : public CHBFunctionProperty {
public:
    virtual ~CHBArrayWindow();

    int m_4[57];
    CHBParameterList m_232;
    int m_236[4];
    CHBParameterList m_252;
    int m_256[4];
    CHBParameterList m_272;
    int m_276[4];
    CHBParameterList m_292;
    int m_296[4];
    CHBParameterList m_312;
    int m_316[4];
    int m_332;
};

class Ctemicscpapi {
public:
    virtual ~Ctemicscpapi();
};

class Ctemicbluetoothapi : public Ctemicscpapi {
public:
    virtual ~Ctemicbluetoothapi();

    int m_4[34];
    CHBString *m_140;
};

CHBArrayWindow::~CHBArrayWindow()
{
    m_332 = 0;
}

Ctemicbluetoothapi::~Ctemicbluetoothapi()
{
    delete m_140;
}
