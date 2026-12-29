/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CMediaPresListener=0x095f03e0 _ZN14CMediaListenerD2Ev=0x09186948 _ZN18CMediaPresListenerD0Ev=0x0877b8d8 _ZdlPv=0x0807e414 _ZTV20CTemperatureListener=0x095f03f4 _ZN20CTemperatureListenerD1Ev=0x0877b970 _ZN20CTemperatureListenerD0Ev=0x0877b988 _ZTV16CDisplayListener=0x095f0424 _ZN16CDisplayListenerD1Ev=0x0877ba74 _ZN16CDisplayListenerD0Ev=0x0877ba8c */

#pragma interface

class CDisplayListener {
public:
    virtual ~CDisplayListener();
};

class CMediaListener {
public:
    virtual ~CMediaListener();
};

class CMediaPresListener : public CMediaListener {
public:
    virtual ~CMediaPresListener();
};

class CTemperatureListener {
public:
    virtual ~CTemperatureListener();
};

CMediaPresListener::~CMediaPresListener()
{
}

CTemperatureListener::~CTemperatureListener()
{
}

CDisplayListener::~CDisplayListener()
{
}
