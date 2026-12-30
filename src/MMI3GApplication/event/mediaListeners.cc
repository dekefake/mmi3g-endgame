/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV23CGInternalDriveListener=0x094f6eb8 _ZN23CGInternalDriveListenerC2Ev=0x083cedb8 _ZN23CGInternalDriveListenerD1Ev=0x083ceea8 _ZN23CGInternalDriveListenerD0Ev=0x083ceec8 _ZTV27CMediaDetectorEventReceiver=0x094f7e8c _ZN27CMediaDetectorEventReceiverC2Ev=0x083d08cc _ZN27CMediaDetectorEventReceiverD2Ev=0x083d08ac _ZN27CMediaDetectorEventReceiverD1Ev=0x083d08f0 _ZN27CMediaDetectorEventReceiverD0Ev=0x083d0910 _ZTV24CMediaCopyStatusReceiver=0x094f8800 _ZN24CMediaCopyStatusReceiverC2Ev=0x083d3cb8 _ZN24CMediaCopyStatusReceiverD1Ev=0x083d3d28 _ZN24CMediaCopyStatusReceiverD0Ev=0x083d3d48 _ZTV17CDBBackupObserver=0x094f9480 _ZN17CDBBackupObserverC2Ev=0x083d69a8 _ZN17CDBBackupObserverD2Ev=0x083d6758 _ZN17CDBBackupObserverD1Ev=0x083d6b34 _ZN17CDBBackupObserverD0Ev=0x083d6b54 _ZTV18CDBReindexObserver=0x094f9494 _ZN18CDBReindexObserverC2Ev=0x083d69cc _ZN18CDBReindexObserverD2Ev=0x083d6778 _ZN18CDBReindexObserverD1Ev=0x083d6b80 _ZN18CDBReindexObserverD0Ev=0x083d6ba0 _ZTV18CDBVersionObserver=0x094f94a8 _ZN18CDBVersionObserverC2Ev=0x083d69f0 _ZN18CDBVersionObserverD1Ev=0x083d6bcc _ZN18CDBVersionObserverD0Ev=0x083d6bec _ZTV21CGMmeJobEventReceiver=0x094f9dd4 _ZN21CGMmeJobEventReceiverC2Ev=0x083d8ee4 _ZN21CGMmeJobEventReceiverD1Ev=0x083d9138 _ZN21CGMmeJobEventReceiverD0Ev=0x083d9158 _ZTV22CGMmeZoneEventReceiver=0x09501d88 _ZN22CGMmeZoneEventReceiverC2Ev=0x083effac _ZN22CGMmeZoneEventReceiverD1Ev=0x083f01e8 _ZN22CGMmeZoneEventReceiverD0Ev=0x083f0208 _ZTV22CDVDTestResultListener=0x0959339c _ZN22CDVDTestResultListenerC2Ev=0x085e1284 _ZN22CDVDTestResultListenerD2Ev=0x085e0e9c _ZN22CDVDTestResultListenerD1Ev=0x085e14e4 _ZN22CDVDTestResultListenerD0Ev=0x085e1504 _ZTV21CDVDTestBlockListener=0x095933b0 _ZN21CDVDTestBlockListenerC2Ev=0x085e12a8 _ZN21CDVDTestBlockListenerD2Ev=0x085e0ebc _ZN21CDVDTestBlockListenerD1Ev=0x085e1530 _ZN21CDVDTestBlockListenerD0Ev=0x085e1550 _ZTV22CDVDTestStatusListener=0x095933c4 _ZN22CDVDTestStatusListenerC2Ev=0x085e12cc _ZN22CDVDTestStatusListenerD2Ev=0x085e0edc _ZN22CDVDTestStatusListenerD1Ev=0x085e157c _ZN22CDVDTestStatusListenerD0Ev=0x085e159c _ZTV21CDVDTestErrorListener=0x095933d8 _ZN21CDVDTestErrorListenerC2Ev=0x085e12f0 _ZN21CDVDTestErrorListenerD1Ev=0x085e15c8 _ZN21CDVDTestErrorListenerD0Ev=0x085e15e8 */
#include "CHBEvent.h"

#pragma interface

class CGInternalDriveListener : public CHBEventReceiver {
public:
    CGInternalDriveListener();
    virtual ~CGInternalDriveListener();
    virtual void onEvent(CHBEvent *event) = 0;
};

CGInternalDriveListener::CGInternalDriveListener()
{
}

CGInternalDriveListener::~CGInternalDriveListener()
{
}

class CMediaDetectorEventReceiver : public CHBEventReceiver {
public:
    CMediaDetectorEventReceiver();
    virtual ~CMediaDetectorEventReceiver();
    virtual void onEvent(CHBEvent *event) = 0;
};

CMediaDetectorEventReceiver::CMediaDetectorEventReceiver()
{
}

CMediaDetectorEventReceiver::~CMediaDetectorEventReceiver()
{
}

class CMediaCopyStatusReceiver : public CHBEventReceiver {
public:
    CMediaCopyStatusReceiver();
    virtual ~CMediaCopyStatusReceiver();
    virtual void onEvent(CHBEvent *event) = 0;
};

CMediaCopyStatusReceiver::CMediaCopyStatusReceiver()
{
}

CMediaCopyStatusReceiver::~CMediaCopyStatusReceiver()
{
}

class CDBBackupObserver : public CHBEventReceiver {
public:
    CDBBackupObserver();
    virtual ~CDBBackupObserver();
    virtual void onEvent(CHBEvent *event) = 0;
};

CDBBackupObserver::CDBBackupObserver()
{
}

CDBBackupObserver::~CDBBackupObserver()
{
}

class CDBReindexObserver : public CHBEventReceiver {
public:
    CDBReindexObserver();
    virtual ~CDBReindexObserver();
    virtual void onEvent(CHBEvent *event) = 0;
};

CDBReindexObserver::CDBReindexObserver()
{
}

CDBReindexObserver::~CDBReindexObserver()
{
}

class CDBVersionObserver : public CHBEventReceiver {
public:
    CDBVersionObserver();
    virtual ~CDBVersionObserver();
    virtual void onEvent(CHBEvent *event) = 0;
};

CDBVersionObserver::CDBVersionObserver()
{
}

CDBVersionObserver::~CDBVersionObserver()
{
}

class CGMmeJobEventReceiver : public CHBEventReceiver {
public:
    CGMmeJobEventReceiver();
    virtual ~CGMmeJobEventReceiver();
    virtual void onEvent(CHBEvent *event) = 0;
};

CGMmeJobEventReceiver::CGMmeJobEventReceiver()
{
}

CGMmeJobEventReceiver::~CGMmeJobEventReceiver()
{
}

class CGMmeZoneEventReceiver : public CHBEventReceiver {
public:
    CGMmeZoneEventReceiver();
    virtual ~CGMmeZoneEventReceiver();
    virtual void onEvent(CHBEvent *event) = 0;
};

CGMmeZoneEventReceiver::CGMmeZoneEventReceiver()
{
}

CGMmeZoneEventReceiver::~CGMmeZoneEventReceiver()
{
}

class CDVDTestResultListener : public CHBEventReceiver {
public:
    CDVDTestResultListener();
    virtual ~CDVDTestResultListener();
    virtual void onEvent(CHBEvent *event) = 0;
};

CDVDTestResultListener::CDVDTestResultListener()
{
}

CDVDTestResultListener::~CDVDTestResultListener()
{
}

class CDVDTestBlockListener : public CHBEventReceiver {
public:
    CDVDTestBlockListener();
    virtual ~CDVDTestBlockListener();
    virtual void onEvent(CHBEvent *event) = 0;
};

CDVDTestBlockListener::CDVDTestBlockListener()
{
}

CDVDTestBlockListener::~CDVDTestBlockListener()
{
}

class CDVDTestStatusListener : public CHBEventReceiver {
public:
    CDVDTestStatusListener();
    virtual ~CDVDTestStatusListener();
    virtual void onEvent(CHBEvent *event) = 0;
};

CDVDTestStatusListener::CDVDTestStatusListener()
{
}

CDVDTestStatusListener::~CDVDTestStatusListener()
{
}

class CDVDTestErrorListener : public CHBEventReceiver {
public:
    CDVDTestErrorListener();
    virtual ~CDVDTestErrorListener();
    virtual void onEvent(CHBEvent *event) = 0;
};

CDVDTestErrorListener::CDVDTestErrorListener()
{
}

CDVDTestErrorListener::~CDVDTestErrorListener()
{
}
