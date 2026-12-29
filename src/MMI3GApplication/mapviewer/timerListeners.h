#ifndef TIMERLISTENERS_H
#define TIMERLISTENERS_H

#pragma interface
#include "../object/CHBLogFuncBase.h"
#include "../object/CHBString.h"
#include "../object/CHBTimer.h"
#include "../object/CHBTimerListener.h"

class CHBMOSTServiceEntryList {
public:
    CHBMOSTServiceEntryList();
    ~CHBMOSTServiceEntryList();

    int m_0;
};

class CHBMOSTServiceRegistry : public CHBTimerListener {
public:
    CHBMOSTServiceRegistry();
    virtual ~CHBMOSTServiceRegistry();

    int m_16[3];
    CHBMOSTServiceEntryList m_mostServiceEntryList;
};

class CGRequestFSM : public CHBTimerListener {
public:
    CGRequestFSM();
    virtual ~CGRequestFSM();

    int m_16[9];
    CHBTimer m_timer;
};

class CGDTCPTimerEvent : public CHBTimerListener {
public:
    CGDTCPTimerEvent();
    virtual ~CGDTCPTimerEvent();
};

class CNavSignEntry {
public:
    CNavSignEntry();
    ~CNavSignEntry();

    int m_0[11];
};

class CPNavStreetIconTest : public CHBTimerListener {
public:
    CPNavStreetIconTest();
    virtual ~CPNavStreetIconTest();

    CHBTimer m_timer;
    int m_32[5];
    CNavSignEntry m_navSignEntry1;
    CNavSignEntry m_navSignEntry2;
    CNavSignEntry m_navSignEntry3;
};

class CReconnectListHandler {
public:
    CReconnectListHandler();
    ~CReconnectListHandler();

    int m_0[46];
};

class CBTReconnect : public CHBTimerListener {
public:
    CBTReconnect();
    virtual ~CBTReconnect();

    int m_16[3];
    CHBString m_string;
    int m_32;
    CReconnectListHandler m_reconnectListHandler;
    CHBTimer m_timer;
};

class CGMapScroller : public CHBTimerListener {
public:
    CGMapScroller();
    virtual ~CGMapScroller();

    int m_16;
    CHBTimer m_timer;
};

class CGAppMonSlave : public CHBTimerListener {
public:
    CGAppMonSlave();
    virtual ~CGAppMonSlave();

    CHBTimer m_timer;
};

class CRPMTimerListener : public CHBTimerListener {
public:
    CRPMTimerListener();
    virtual ~CRPMTimerListener();
};

class CGMapRotator : public CHBTimerListener {
public:
    CGMapRotator();
    virtual ~CGMapRotator();

    int m_16;
    CHBTimer m_timer;
};

class CGMapRedrawer : public CHBTimerListener {
public:
    CGMapRedrawer();
    virtual ~CGMapRedrawer();

    int m_16;
    CHBTimer m_timer;
};

#endif
