/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV5CMsK2=0x095e8830 _ZN37CSPHMediaRecorderNotificationListenerC2Ev=0x09191e38 _ZN5CMsK2C1Ev=0x08773fc8 _ZN9CHBStringD1Ev=0x08077774 _ZN14CPlaylistEntryD1Ev=0x087743ec */
#include "CHBString.h"

#pragma interface

class CSPHMediaRecorderNotificationListener {
public:
    CSPHMediaRecorderNotificationListener();
    virtual ~CSPHMediaRecorderNotificationListener();
};

class CMsK2 : public CSPHMediaRecorderNotificationListener {
public:
    CMsK2();
    virtual ~CMsK2();
};

class CPlaylistEntry {
public:
    ~CPlaylistEntry();

    int m_0[2];
    CHBString m_8;
    CHBString m_12;
};

CMsK2::CMsK2()
{
}

CPlaylistEntry::~CPlaylistEntry()
{
}
