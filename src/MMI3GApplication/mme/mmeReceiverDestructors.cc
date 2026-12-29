/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV24CMediaCopyStatusReceiver=0x094f8800 _ZN24CMediaCopyStatusReceiverD2Ev=0x083d3964 _ZTV18CDBVersionObserver=0x094f94a8 _ZN18CDBVersionObserverD2Ev=0x083d6798 _ZTV21CGMmeJobEventReceiver=0x094f9dd4 _ZN21CGMmeJobEventReceiverD2Ev=0x083d8cb0 _ZTV22CGMmeZoneEventReceiver=0x09501d88 _ZN22CGMmeZoneEventReceiverD2Ev=0x083efd34 _ZTV33CGMmePlaybackSkipFSMEventListener=0x09505c30 _ZN33CGMmePlaybackSkipFSMEventListenerD2Ev=0x08401114 _ZTV33CGMmePlaybackMainFSMEventListener=0x09506640 _ZN33CGMmePlaybackMainFSMEventListenerD2Ev=0x08403294 */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CMediaCopyStatusReceiver : public CHBEventReceiver {
public:
    virtual ~CMediaCopyStatusReceiver();
};

class CDBVersionObserver : public CHBEventReceiver {
public:
    virtual ~CDBVersionObserver();
};

class CGMmeJobEventReceiver : public CHBEventReceiver {
public:
    virtual ~CGMmeJobEventReceiver();
};

class CGMmeZoneEventReceiver : public CHBEventReceiver {
public:
    virtual ~CGMmeZoneEventReceiver();
};

class CGMmePlaybackSkipFSMEventListener : public CHBEventReceiver {
public:
    virtual ~CGMmePlaybackSkipFSMEventListener();
};

class CGMmePlaybackMainFSMEventListener : public CHBEventReceiver {
public:
    virtual ~CGMmePlaybackMainFSMEventListener();
};

CMediaCopyStatusReceiver::~CMediaCopyStatusReceiver()
{
}

CDBVersionObserver::~CDBVersionObserver()
{
}

CGMmeJobEventReceiver::~CGMmeJobEventReceiver()
{
}

CGMmeZoneEventReceiver::~CGMmeZoneEventReceiver()
{
}

CGMmePlaybackSkipFSMEventListener::~CGMmePlaybackSkipFSMEventListener()
{
}

CGMmePlaybackMainFSMEventListener::~CGMmePlaybackMainFSMEventListener()
{
}
