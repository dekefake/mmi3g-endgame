/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11CCarHandlerD2Ev=0x08879a7c _ZN16CCarKombiHandlerD2Ev=0x08865c2c _ZN16CCarLightHandlerD2Ev=0x0886af64 _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN17CCarSignalHandlerD2Ev=0x08872460 _ZN18CCarBAPHandlerBaseD2Ev=0x0884dc80 _ZN18CCarListenerBaseDAD2Ev=0x0885c68c _ZTV11CCarHandler=0x0968005c _ZTV16CCarKombiHandler=0x09674904 _ZTV16CCarLightHandler=0x0967760c _ZTV17CCarSignalHandler=0x0967c25c _ZTV18CCarBAPHandlerBase=0x0966ade0 _ZTV18CCarListenerBaseDA=0x09671a60 _ZdlPv=0x0807e414 */
#pragma interface

class CMostEventClient {
public:
    virtual ~CMostEventClient();

    int m_4[3];
};

class CCarBAPHandlerBase : public CMostEventClient {
public:
    virtual ~CCarBAPHandlerBase();

private:
    int m_16;
};

CCarBAPHandlerBase::~CCarBAPHandlerBase()
{
    m_16 = 0;
}

class CCarListenerBaseDA : public CMostEventClient {
public:
    virtual ~CCarListenerBaseDA();

private:
    int m_16;
};

CCarListenerBaseDA::~CCarListenerBaseDA()
{
    m_16 = 0;
}

class CCarKombiHandler : public CMostEventClient {
public:
    virtual ~CCarKombiHandler();

private:
    int m_16;
};

CCarKombiHandler::~CCarKombiHandler()
{
    m_16 = 0;
}

class CCarLightHandler : public CMostEventClient {
public:
    virtual ~CCarLightHandler();

private:
    int m_16;
};

CCarLightHandler::~CCarLightHandler()
{
    m_16 = 0;
}

class CCarSignalHandler : public CMostEventClient {
public:
    virtual ~CCarSignalHandler();

private:
    int m_16;
};

CCarSignalHandler::~CCarSignalHandler()
{
    m_16 = 0;
}

class CCarHandler : public CMostEventClient {
public:
    virtual ~CCarHandler();

private:
    int m_16;
};

CCarHandler::~CCarHandler()
{
    m_16 = 0;
}
