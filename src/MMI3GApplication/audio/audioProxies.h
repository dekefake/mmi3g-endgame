#ifndef AUDIOPROXIES_H
#define AUDIOPROXIES_H

#pragma interface
#include "../object/CBalanceData.h"
#include "../object/CBassData.h"
#include "../object/CChannelList.h"
#include "../object/CDmsOrder.h"
#include "../object/CEntSourceList.h"
#include "../object/CFaderData.h"
#include "../object/CForegroundData.h"
#include "CHBProxyBase.h"
#include "CHBString.h"
#include "../object/CMapView.h"
#include "../object/CRouteList.h"
#include "../object/CScaleList.h"
#include "../object/CSelectedSegments.h"
#include "../object/CSurroundData.h"
#include "../object/CTmcEventDetailsList.h"
#include "../object/CTmcIdList.h"
#include "../object/CTrebleData.h"
#include "../object/CVolumeData.h"
#include "../object/InfoEntry.h"
#include "../object/ScreenViewPortList.h"
#include "../object/VisiblePOIList.h"

class CSGAudioManagementClientProxy : public CHBProxyBase {
public:
    CSGAudioManagementClientProxy();
    virtual ~CSGAudioManagementClientProxy();
};

class CSGAudioManagementProxy : public CHBProxyBase {
public:
    CSGAudioManagementProxy();
    virtual ~CSGAudioManagementProxy();

    int m_100;
    CForegroundData m_foregroundData;
    CVolumeData m_volumeData;
    CTrebleData m_trebleData;
    CBassData m_bassData;
    CBalanceData m_balanceData;
    CFaderData m_faderData;
    CSurroundData m_surroundData;
    CEntSourceList m_entSourceList;
};

class CAudioAttributeSetting {
public:
    CAudioAttributeSetting();
    ~CAudioAttributeSetting();

    int m_0[4];
};

class CSGSoundAttribute2 {
public:
    CSGSoundAttribute2();
    ~CSGSoundAttribute2();

    int m_0;
};

class CSGSoundAttribute3 {
public:
    CSGSoundAttribute3();
    ~CSGSoundAttribute3();

    int m_0;
};

class CAudioRange {
public:
    CAudioRange();
    ~CAudioRange();

    int m_0;
};

class CSGSoundAttribute13 {
public:
    CSGSoundAttribute13();
    ~CSGSoundAttribute13();

    int m_0[13];
};

class CAudioAttributeS {
public:
    CAudioAttributeS();
    ~CAudioAttributeS();

    int m_0[3];
};

class CAudioAttributeI {
public:
    CAudioAttributeI();
    ~CAudioAttributeI();

    int m_0[3];
};

class CAudioAttributeSoundSet {
public:
    CAudioAttributeSoundSet();
    ~CAudioAttributeSoundSet();

    int m_0[3];
};

class CSGSoundProxy : public CHBProxyBase {
public:
    CSGSoundProxy();
    virtual ~CSGSoundProxy();

    CAudioAttributeSetting m_audioAttributeSetting;
    CSGSoundAttribute2 m_sgSoundAttribute2;
    CSGSoundAttribute3 m_sgSoundAttribute3;
    CAudioRange m_audioRange1;
    CAudioRange m_audioRange2;
    CAudioRange m_audioRange3;
    CAudioRange m_audioRange4;
    CAudioRange m_audioRange5;
    CAudioRange m_audioRange6;
    CAudioRange m_audioRange7;
    CAudioRange m_audioRange8;
    CAudioRange m_audioRange9;
    CSGSoundAttribute13 m_sgSoundAttribute13;
    CAudioAttributeS m_audioAttributeS1;
    CAudioAttributeI m_audioAttributeI1;
    CAudioAttributeSoundSet m_audioAttributeSoundSet;
    CAudioAttributeS m_audioAttributeS2;
    CAudioAttributeI m_audioAttributeI2;
    CAudioAttributeS m_audioAttributeS3;
    CAudioAttributeS m_audioAttributeS4;
    CAudioAttributeI m_audioAttributeI3;
    int m_308[33];
    CHBString m_string1;
    CHBString m_string2;
    CHBString m_string3;
    CHBString m_string4;
    CHBString m_string5;
    int m_460[2];
    CAudioRange m_audioRange10;
    CAudioRange m_audioRange11;
    CAudioRange m_audioRange12;
    CAudioRange m_audioRange13;
};

class InfoList {
public:
    InfoList();
    ~InfoList();

    int m_0;
};

class CSPHMapViewerProxy : public CHBProxyBase {
public:
    CSPHMapViewerProxy();
    virtual ~CSPHMapViewerProxy();

    int m_100[4];
    CChannelList m_channelList1;
    ScreenViewPortList m_screenViewPortList;
    CDmsOrder m_dmsOrder1;
    CDmsOrder m_dmsOrder2;
    int m_192;
    CScaleList m_scaleList;
    VisiblePOIList m_visiblePOIList;
    CChannelList m_channelList2;
    int m_296[2];
    CSelectedSegments m_selectedSegments;
    InfoEntry m_infoEntry;
    CRouteList m_routeList;
    CMapView m_mapView;
    CTmcIdList m_tmcIdList;
    int m_672;
    InfoList m_infoList;
};

class CSPHNavDiagInfoProxy : public CHBProxyBase {
public:
    CSPHNavDiagInfoProxy();
    virtual ~CSPHNavDiagInfoProxy();

    int m_100[6];
    CChannelList m_channelList;
};

class CSPHTmcProxy : public CHBProxyBase {
public:
    CSPHTmcProxy();
    virtual ~CSPHTmcProxy();

    int m_100[6];
    CHBString m_string1;
    int m_128[19];
    CHBString m_string2;
    CHBString m_string3;
    CHBString m_string4;
    CHBString m_string5;
    CHBString m_string6;
    CTmcEventDetailsList m_tmcEventDetailsList;
};

#endif
