/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV20CTemperatureListener=0x095f03f4 _ZN20CTemperatureListenerC2Ev=0x0877b940 _ZN20CTemperatureListenerD2Ev=0x0877b958 _ZTV16CDisplayListener=0x095f0424 _ZN16CDisplayListenerD2Ev=0x0877ba5c _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN9CHBStringD1Ev=0x08077774 _ZN9SLastModeD1Ev=0x0877fa98 _ZN18CPlaylistEntryListC1Ev=0x08774414 _ZN9SLastModeC1Ev=0x087836d4 */
#include "CHBString.h"

#pragma interface

class CDisplayListener {
public:
    virtual ~CDisplayListener();
};

class CPlaylistEntryList {
public:
    CPlaylistEntryList();
    ~CPlaylistEntryList();

    int m_0;
};

class CTemperatureListener {
public:
    CTemperatureListener();
    virtual ~CTemperatureListener();
};

class SLastMode {
public:
    SLastMode();
    ~SLastMode();

    int m_0[14];
    CHBString m_56;
    CHBString m_60;
    CPlaylistEntryList m_64;
};

CTemperatureListener::CTemperatureListener()
{
}

CTemperatureListener::~CTemperatureListener()
{
}

CDisplayListener::~CDisplayListener()
{
}

SLastMode::~SLastMode()
{
}

SLastMode::SLastMode()
{
}
