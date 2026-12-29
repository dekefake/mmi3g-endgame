#ifndef MMEOBJECTS_H
#define MMEOBJECTS_H

#pragma interface
#include "../object/CHBEventReceiver.h"
#include "../object/CHBSqlStringList.h"
#include "../object/CHBString.h"
#include "../object/CPlaylistEntryList.h"
#include "../object/CQdbJob.h"
#include "../object/CSGMmeDVDStub.h"
#include "../object/CTmcIdList.h"

class CMmeEventReceiver : public CHBEventReceiver {
public:
    CMmeEventReceiver();
    virtual ~CMmeEventReceiver();
};

class CMmeEventMessageBase {
public:
    CMmeEventMessageBase();
    virtual ~CMmeEventMessageBase();
};

class CMmeEventMessage : public CMmeEventMessageBase {
public:
    CMmeEventMessage();
    virtual ~CMmeEventMessage();
};

class CGMmeOnOffIfBase {
public:
    CGMmeOnOffIfBase();
    virtual ~CGMmeOnOffIfBase();
};

class CGMmeOnOffIf : public CGMmeOnOffIfBase {
public:
    CGMmeOnOffIf();
    virtual ~CGMmeOnOffIf();
};

class CGMmeDBIfBase {
public:
    CGMmeDBIfBase();
    virtual ~CGMmeDBIfBase();
};

class CGMmeDBIf : public CGMmeDBIfBase {
public:
    CGMmeDBIf();
    virtual ~CGMmeDBIf();
};

class CGMmeRipIfBase {
public:
    CGMmeRipIfBase();
    virtual ~CGMmeRipIfBase();
};

class CGMmeRipIf : public CGMmeRipIfBase {
public:
    CGMmeRipIf();
    virtual ~CGMmeRipIf();
};

class CMmeWorker {
public:
    CMmeWorker();
    virtual ~CMmeWorker();
};

class CGMmeGlobalEventWorker : public CMmeWorker {
public:
    CGMmeGlobalEventWorker();
    virtual ~CGMmeGlobalEventWorker();
};

class CGMmeGlobalPollWorker : public CMmeWorker {
public:
    CGMmeGlobalPollWorker();
    virtual ~CGMmeGlobalPollWorker();
};

class CGMmeIfBase {
public:
    CGMmeIfBase();
    virtual ~CGMmeIfBase();
};

class CGMmeIf : public CGMmeIfBase {
public:
    CGMmeIf();
    virtual ~CGMmeIf();
};

class CHBByteStream {
public:
    CHBByteStream();
    ~CHBByteStream();

    int m_0;
};

class CGMmeGlobalImpl {
public:
    CGMmeGlobalImpl();
    virtual ~CGMmeGlobalImpl();

    int m_4[2];
    CGMmeIf m_mmeIf;
    int m_16[45];
    CHBSqlStringList m_sqlStringList;
    CHBString m_string1;
    CHBString m_string2;
    int m_220;
    CHBByteStream m_byteStream;
    CTmcIdList m_tmcIdList;
};

class CQdbEvent {
public:
    CQdbEvent();
    virtual ~CQdbEvent();

    int m_4;
};

class CQdbVersionEvent : public CQdbEvent {
public:
    CQdbVersionEvent();
    virtual ~CQdbVersionEvent();

    CHBString m_string;
};

class SGMmeDB : public CQdbJob {
public:
    SGMmeDB();
    virtual ~SGMmeDB();

    CHBString m_string;
};

class CGQdbJobSetLocaleData : public CQdbEvent {
public:
    CGQdbJobSetLocaleData();
    virtual ~CGQdbJobSetLocaleData();
};

class CQdbJobSetLocale : public CQdbJob {
public:
    CQdbJobSetLocale();
    virtual ~CQdbJobSetLocale();

    int m_68[2];
    CHBString m_string1;
    CHBString m_string2;
};

class CQdbBackupEvent : public CQdbEvent {
public:
    CQdbBackupEvent();
    virtual ~CQdbBackupEvent();
};

class CQdbJobBackup : public CQdbJob {
public:
    CQdbJobBackup();
    virtual ~CQdbJobBackup();
};

class CGMmeZoneController {
public:
    CGMmeZoneController();
    virtual ~CGMmeZoneController();

    int m_4[2];
};

class CDvdZoneListener : public CSGMmeDVDStub {
public:
    CDvdZoneListener();
    virtual ~CDvdZoneListener();

    CHBString m_string;
};

class CGMmeDvdController : public CGMmeZoneController {
public:
    CGMmeDvdController();
    virtual ~CGMmeDvdController();

    CDvdZoneListener m_dvdZoneListener;
};

class CBrowseZoneListenerBase {
public:
    CBrowseZoneListenerBase();
    virtual ~CBrowseZoneListenerBase();

    int m_4[35];
};

class CBrowseZoneListener : public CBrowseZoneListenerBase {
public:
    CBrowseZoneListener();
    virtual ~CBrowseZoneListener();

    CHBString m_string;
};

class CGMmeBrowseController : public CGMmeZoneController {
public:
    CGMmeBrowseController();
    virtual ~CGMmeBrowseController();

    CBrowseZoneListener m_browseZoneListener;
};

class CPlaybackNotifierBase {
public:
    CPlaybackNotifierBase();
    virtual ~CPlaybackNotifierBase();

    int m_4[87];
};

class CPlaybackNotifier : public CPlaybackNotifierBase {
public:
    CPlaybackNotifier();
    virtual ~CPlaybackNotifier();

    CHBString m_string;
};

class CGMmeZoneEventWorker : public CMmeWorker {
public:
    CGMmeZoneEventWorker();
    virtual ~CGMmeZoneEventWorker();
};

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

class CSGMmeExploreNotificationListener {
public:
    CSGMmeExploreNotificationListener();
    virtual ~CSGMmeExploreNotificationListener();
};

class CAutoplayListener : public CSGMmeExploreNotificationListener {
public:
    CAutoplayListener();
    virtual ~CAutoplayListener();
};

class CDmsTxBase {
public:
    CDmsTxBase();
    virtual ~CDmsTxBase();

    int m_4[6];
};

class CPDSyncFullNameTr : public CDmsTxBase {
public:
    CPDSyncFullNameTr();
    virtual ~CPDSyncFullNameTr();

    CHBString m_string;
};

class CDmsTx456c : public CDmsTxBase {
public:
    CDmsTx456c();
    virtual ~CDmsTx456c();

    int m_28[3];
    CPlaylistEntryList m_playlistEntryList;
    CHBString m_string;
};

class CFolderSubCtrl {
public:
    CFolderSubCtrl();
    virtual ~CFolderSubCtrl();
};

class CPMMESyncClient : public CFolderSubCtrl {
public:
    CPMMESyncClient();
    virtual ~CPMMESyncClient();
};

class Dsc : public CSGMmeExploreNotificationListener {
public:
    Dsc();
    virtual ~Dsc();
};

class CDSyncTrList : public CDmsTxBase {
public:
    CDSyncTrList();
    virtual ~CDSyncTrList();

    CPlaylistEntryList m_playlistEntryList;
};

class CDSyncTrSearch : public CDmsTxBase {
public:
    CDSyncTrSearch();
    virtual ~CDSyncTrSearch();

    int m_28[6];
    CPlaylistEntryList m_playlistEntryList;
};

class CHBRunnable {
public:
    CHBRunnable();
    virtual ~CHBRunnable();

    int m_4;
};

class CHBWorkerBase : public CHBRunnable {
public:
    CHBWorkerBase();
    virtual ~CHBWorkerBase();
};

#endif
