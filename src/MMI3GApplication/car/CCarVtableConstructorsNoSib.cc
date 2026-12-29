/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV18CCarBAPHandlerBase=0x0966ade0 _ZN18CCarBAPHandlerBaseC1Eiii=0x0884dc80 _ZTV18CCarListenerBaseDA=0x09671a60 _ZN18CCarListenerBaseDAC1Eiii=0x0885c68c _ZTV16CCarKombiHandler=0x09674904 _ZN16CCarKombiHandlerC1Eiii=0x08865c2c _ZTV24CCarLightCDEFHandlerBase=0x0967760c _ZN24CCarLightCDEFHandlerBaseC1Eiii=0x0886af64 _ZTV17CCarSignalHandler=0x0967c25c _ZN17CCarSignalHandlerC1Eiii=0x08872460 _ZTV11CCarHandler=0x0968005c _ZN11CCarHandlerC1Eiii=0x08879a7c */
#pragma interface

void destroyCHBLogDevHandler(int, int, int, int) __asm__("FUN_080b43a4");

class CCarBAPHandlerBase {
public:
    CCarBAPHandlerBase(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[3];
    int m_16;
};

class CCarListenerBaseDA {
public:
    CCarListenerBaseDA(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[3];
    int m_16;
};

class CCarKombiHandler {
public:
    CCarKombiHandler(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[3];
    int m_16;
};

class CCarLightCDEFHandlerBase {
public:
    CCarLightCDEFHandlerBase(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[3];
    int m_16;
};

class CCarSignalHandler {
public:
    CCarSignalHandler(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[3];
    int m_16;
};

class CCarHandler {
public:
    CCarHandler(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[3];
    int m_16;
};

CCarBAPHandlerBase::CCarBAPHandlerBase(int b, int c, int d)
{
    m_16 = 0;
    destroyCHBLogDevHandler((int)this, b, c, d);
}

CCarListenerBaseDA::CCarListenerBaseDA(int b, int c, int d)
{
    m_16 = 0;
    destroyCHBLogDevHandler((int)this, b, c, d);
}

CCarKombiHandler::CCarKombiHandler(int b, int c, int d)
{
    m_16 = 0;
    destroyCHBLogDevHandler((int)this, b, c, d);
}

CCarLightCDEFHandlerBase::CCarLightCDEFHandlerBase(int b, int c, int d)
{
    m_16 = 0;
    destroyCHBLogDevHandler((int)this, b, c, d);
}

CCarSignalHandler::CCarSignalHandler(int b, int c, int d)
{
    m_16 = 0;
    destroyCHBLogDevHandler((int)this, b, c, d);
}

CCarHandler::CCarHandler(int b, int c, int d)
{
    m_16 = 0;
    destroyCHBLogDevHandler((int)this, b, c, d);
}
