#ifndef BROWSER7S_H
#define BROWSER7S_H

#pragma interface
#include "../object/Browser7Base.h"
#include "../object/CHBString.h"

class BMsg61ac : public Browser7Base {
public:
    BMsg61ac();
    virtual ~BMsg61ac();

    int m_12;
    CHBString m_string;
};

class CBrowserTimerMsg : public Browser7Base {
public:
    CBrowserTimerMsg();
    virtual ~CBrowserTimerMsg();
};

class CBrowserPreferences {
public:
    CBrowserPreferences();
    ~CBrowserPreferences();

    int m_0[117];
};

class CBrowserWindowSettings {
public:
    CBrowserWindowSettings();
    ~CBrowserWindowSettings();

    int m_0;
};

class BMsg64a8 : public Browser7Base {
public:
    BMsg64a8();
    virtual ~BMsg64a8();

    int m_12;
    CBrowserPreferences m_browserPreferences;
    CBrowserWindowSettings m_browserWindowSettings;
};

class CHBBrowserMap {
public:
    CHBBrowserMap();
    ~CHBBrowserMap();

    int m_0[12];
};

class CBrowserScrollbarConfig {
public:
    CBrowserScrollbarConfig();
    ~CBrowserScrollbarConfig();

    int m_0;
};

class CBrowserInitMsg : public Browser7Base {
public:
    CBrowserInitMsg();
    virtual ~CBrowserInitMsg();

    CBrowserPreferences m_browserPreferences;
    int m_480[3];
    CHBBrowserMap m_browserMap;
    CBrowserScrollbarConfig m_browserScrollbarConfig;
};

class CBrowserWindowMsg : public Browser7Base {
public:
    CBrowserWindowMsg();
    virtual ~CBrowserWindowMsg();
};

class Browser7Msg : public Browser7Base {
public:
    Browser7Msg();
    virtual ~Browser7Msg();

    int m_12[3];
    CBrowserWindowSettings m_browserWindowSettings;
};

class CBrowserMsg25 : public Browser7Base {
public:
    CBrowserMsg25();
    virtual ~CBrowserMsg25();

    int m_12;
    CHBString m_string;
};

class CBrowserCanOpenWndMsg : public Browser7Base {
public:
    CBrowserCanOpenWndMsg();
    virtual ~CBrowserCanOpenWndMsg();
};

class BMsg30c : public Browser7Base {
public:
    BMsg30c();
    virtual ~BMsg30c();
};

#endif
