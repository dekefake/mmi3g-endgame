#ifndef MMEPROXIES_H
#define MMEPROXIES_H

#pragma interface
#include "../object/CDvdPlayPosition.h"
#include "../object/CDvdSubtitleList.h"
#include "CHBProxyBase.h"
#include "CHBString.h"
#include "../object/CSGMmeDVDAttribute2.h"

class CSGMmeInternalProxy : public CHBProxyBase {
public:
    CSGMmeInternalProxy();
    virtual ~CSGMmeInternalProxy();
};

class CExploreItemList {
public:
    CExploreItemList();
    ~CExploreItemList();

    int m_0;
};

class CSGMmeExploreProxy : public CHBProxyBase {
public:
    CSGMmeExploreProxy();
    virtual ~CSGMmeExploreProxy();

    int m_100[11];
    CHBString m_string1;
    CHBString m_string2;
    CExploreItemList m_exploreItemList;
};

class CSGMmeDBProxy : public CHBProxyBase {
public:
    CSGMmeDBProxy();
    virtual ~CSGMmeDBProxy();

    int m_100[9];
    CHBString m_string;
};

class CSGMmeDVDProxy : public CHBProxyBase {
public:
    CSGMmeDVDProxy();
    virtual ~CSGMmeDVDProxy();

    int m_100;
    CDvdPlayPosition m_dvdPlayPosition;
    CSGMmeDVDAttribute2 m_sgMmeDVDAttribute2;
    CDvdSubtitleList m_dvdSubtitleList;
};

class CSGMmeRipAttribute2 {
public:
    CSGMmeRipAttribute2();
    ~CSGMmeRipAttribute2();

    int m_0;
};

class CSGMmeRipProxy : public CHBProxyBase {
public:
    CSGMmeRipProxy();
    virtual ~CSGMmeRipProxy();

    int m_100[17];
    CHBString m_string;
    int m_172[5];
    CSGMmeRipAttribute2 m_sgMmeRipAttribute2;
};

class CSGMmeBrowseProxy : public CHBProxyBase {
public:
    CSGMmeBrowseProxy();
    virtual ~CSGMmeBrowseProxy();
};

class CPlayerStatus {
public:
    CPlayerStatus();
    ~CPlayerStatus();

    int m_0[3];
};

class CPlayPosition {
public:
    CPlayPosition();
    ~CPlayPosition();

    int m_0[11];
};

class CAutoPlayInfo {
public:
    CAutoPlayInfo();
    ~CAutoPlayInfo();

    int m_0[10];
};

class CSkipPreview {
public:
    CSkipPreview();
    ~CSkipPreview();

    int m_0[25];
};

class CHydraContainerList {
public:
    CHydraContainerList();
    ~CHydraContainerList();

    int m_0[5];
};

class CMetadataList {
public:
    CMetadataList();
    ~CMetadataList();

    int m_0;
};

class CSGMmePlaybackProxy : public CHBProxyBase {
public:
    CSGMmePlaybackProxy();
    virtual ~CSGMmePlaybackProxy();

    int m_100;
    CPlayerStatus m_playerStatus;
    CPlayPosition m_playPosition;
    CAutoPlayInfo m_autoPlayInfo;
    CHBString m_string1;
    int m_204[4];
    CHBString m_string2;
    int m_224[5];
    CSkipPreview m_skipPreview;
    int m_344[27];
    CHydraContainerList m_hydraContainerList;
    CMetadataList m_metadataList;
};

class CSyncStateList {
public:
    CSyncStateList();
    ~CSyncStateList();

    int m_0[10];
};

class CSGMmeProxy : public CHBProxyBase {
public:
    CSGMmeProxy();
    virtual ~CSGMmeProxy();

    int m_100;
    CSyncStateList m_syncStateList;
    CHBString m_string;
};

class CMediumList {
public:
    CMediumList();
    ~CMediumList();

    int m_0[17];
};

class CSPHMedialistAttribute2 {
public:
    CSPHMedialistAttribute2();
    ~CSPHMedialistAttribute2();

    int m_0[12];
};

class CPlaybackDeviceList {
public:
    CPlaybackDeviceList();
    ~CPlaybackDeviceList();

    int m_0;
};

class CSPHMedialistProxy : public CHBProxyBase {
public:
    CSPHMedialistProxy();
    virtual ~CSPHMedialistProxy();

    CMediumList m_mediumList;
    CSPHMedialistAttribute2 m_sphMedialistAttribute2;
    CPlaybackDeviceList m_playbackDeviceList;
};

#endif
