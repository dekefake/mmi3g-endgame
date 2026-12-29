/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN22CBrowserWindowSettingsD1Ev=0x08f668f4 _ZN23CBrowserScrollbarConfigD1Ev=0x08f66b5c _ZN13CHBBrowserMapD1Ev=0x08f6f58c _ZN19CBrowserPreferencesD1Ev=0x08f664c4 _ZN12CHBErrorDataD2Ev=0x08c7aa60 _ZN17CSGBrowserPayloadD1Ev=0x08f6ba9c */
#include "CHBString.h"

class CBrowserPreferences {
public:
    ~CBrowserPreferences();

    int m_0;
};

class CBrowserScrollbarConfig {
public:
    ~CBrowserScrollbarConfig();

    int m_0;
};

class CBrowserWindowSettings {
public:
    ~CBrowserWindowSettings();

    int m_0;
};

class CHBBrowserMap {
public:
    ~CHBBrowserMap();

    int m_0;
};

class CHBErrorData {
public:
    ~CHBErrorData();

    int m_0;
};

class CSGBrowserPayload : public CHBErrorData {
public:
    ~CSGBrowserPayload();

private:
    CHBString m_4;
    int m_8[2];
    CHBString m_16;
    CHBString m_20;
    int m_24;
    CHBString m_28;
    int m_32;
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    int m_48[8];
    CBrowserPreferences m_80;
    int m_84[116];
    CHBBrowserMap m_548;
    int m_552[11];
    CBrowserScrollbarConfig m_596;
    int m_600[72];
    CHBString m_888;
    CHBString m_892;
    CHBString m_896;
    CHBString m_900;
    CHBString m_904;
    CHBString m_908;
    CHBString m_912;
    CHBString m_916;
    int m_920[2];
    CBrowserWindowSettings m_928;
    int m_932[22];
    CHBString m_1020;
};

CSGBrowserPayload::~CSGBrowserPayload()
{
}
