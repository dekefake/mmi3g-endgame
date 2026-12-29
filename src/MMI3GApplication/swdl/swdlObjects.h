#ifndef SWDLOBJECTS_H
#define SWDLOBJECTS_H

#pragma interface
#include "../object/CGTmcEventCodeList.h"
#include "../object/CHBSqlStringList.h"
#include "../object/CHBString.h"
#include "../object/CHBWorkerThread.h"
#include "../object/CIODevice.h"
#include "../object/CPersistenceData.h"
#include "../object/CPersistenceIntArray.h"
#include "../object/CPhoneViewManager.h"

class CSwdlSortedStrings {
public:
    CSwdlSortedStrings();
    ~CSwdlSortedStrings();

    int m_0;
};

class CSwdlFileLineList {
public:
    CSwdlFileLineList();
    virtual ~CSwdlFileLineList();

    CSwdlSortedStrings m_swdlSortedStrings;
};

class CSwdlErrorFlagList {
public:
    CSwdlErrorFlagList();
    virtual ~CSwdlErrorFlagList();

    CGTmcEventCodeList m_tmcEventCodeList;
};

class CSPSwdlDevCtrlDebugBase {
public:
    CSPSwdlDevCtrlDebugBase();
    virtual ~CSPSwdlDevCtrlDebugBase();
};

class CSPSwdlDevCtrlDebug : public CSPSwdlDevCtrlDebugBase {
public:
    CSPSwdlDevCtrlDebug();
    virtual ~CSPSwdlDevCtrlDebug();
};

class CSPHSWDownloadStubDebugBase {
public:
    CSPHSWDownloadStubDebugBase();
    virtual ~CSPHSWDownloadStubDebugBase();
};

class CSPHSWDownloadStubDebug : public CSPHSWDownloadStubDebugBase {
public:
    CSPHSWDownloadStubDebug();
    virtual ~CSPHSWDownloadStubDebug();
};

class CSwdlHmiEventData {
public:
    CSwdlHmiEventData();
    virtual ~CSwdlHmiEventData();

    int m_4[2];
    CHBString m_string1;
    CHBString m_string2;
    int m_20[2];
    CHBSqlStringList m_sqlStringList;
};

class CASWDLFileCopyInfoVectorBase {
public:
    CASWDLFileCopyInfoVectorBase();
    virtual ~CASWDLFileCopyInfoVectorBase();
};

class CASWDLFileCopyInfoVector : public CASWDLFileCopyInfoVectorBase {
public:
    CASWDLFileCopyInfoVector();
    virtual ~CASWDLFileCopyInfoVector();
};

class CSwdlTocList {
public:
    CSwdlTocList();
    ~CSwdlTocList();

    int m_0;
};

class CSwdlModuleVector {
public:
    CSwdlModuleVector();
    virtual ~CSwdlModuleVector();

    CSwdlTocList m_swdlTocList;
};

class CASWDLFileCopyInfo {
public:
    CASWDLFileCopyInfo();
    ~CASWDLFileCopyInfo();

    int m_0[114];
};

class CASWDLFileCopyEventCreator {
public:
    CASWDLFileCopyEventCreator();
    virtual ~CASWDLFileCopyEventCreator();

    int m_4;
    CASWDLFileCopyInfo m_aswdlFileCopyInfo;
    CHBString m_string;
};

class IASWDLDeviceInfo {
public:
    IASWDLDeviceInfo();
    virtual ~IASWDLDeviceInfo();

    int m_4;
};

class CASWDLDeviceInfoSelection : public IASWDLDeviceInfo {
public:
    CASWDLDeviceInfoSelection();
    virtual ~CASWDLDeviceInfoSelection();

    CHBSqlStringList m_sqlStringList1;
    CHBSqlStringList m_sqlStringList2;
    CHBString m_string1;
    CHBString m_string2;
};

class CASWDLDeviceInfoSummary : public IASWDLDeviceInfo {
public:
    CASWDLDeviceInfoSummary();
    virtual ~CASWDLDeviceInfoSummary();

    CSwdlFileLineList m_swdlFileLineList1;
    int m_16[5];
    CHBSqlStringList m_sqlStringList1;
    CHBSqlStringList m_sqlStringList2;
    CHBString m_string1;
    CHBString m_string2;
    CSwdlFileLineList m_swdlFileLineList2;
    int m_84[5];
    CSwdlFileLineList m_swdlFileLineList3;
};

class CSWModuleListBase {
public:
    CSWModuleListBase();
    virtual ~CSWModuleListBase();
};

class CSWModuleList : public CSWModuleListBase {
public:
    CSWModuleList();
    virtual ~CSWModuleList();
};

class CSwdlCodeVector {
public:
    CSwdlCodeVector();
    virtual ~CSwdlCodeVector();

    CPersistenceData m_persistenceData;
};

class CASWDLString {
public:
    CASWDLString();
    ~CASWDLString();

    int m_0[3];
};

class CSWDataList {
public:
    CSWDataList();
    ~CSWDataList();

    int m_0[5];
};

class CSwdlDevice {
public:
    CSwdlDevice();
    virtual ~CSwdlDevice();

    CASWDLString m_aswdlString1;
    int m_16[10];
    CSWDataList m_swDataList;
    CSwdlModuleVector m_swdlModuleVector;
    int m_84[29];
    CASWDLString m_aswdlString2;
    CASWDLString m_aswdlString3;
};

class CSwdlIdVector {
public:
    CSwdlIdVector();
    virtual ~CSwdlIdVector();

    CPersistenceIntArray m_persistenceIntArray;
};

class CSWIndexList {
public:
    CSWIndexList();
    virtual ~CSWIndexList();

    CHBSqlStringList m_sqlStringList;
};

class CASWDLLogFile {
public:
    CASWDLLogFile();
    virtual ~CASWDLLogFile();
};

class CASWDLLogUnusualEventWriter : public CASWDLLogFile {
public:
    CASWDLLogUnusualEventWriter();
    virtual ~CASWDLLogUnusualEventWriter();
};

class CSWUnusualEventList {
public:
    CSWUnusualEventList();
    ~CSWUnusualEventList();

    int m_0[5];
};

class CASWDLErrorFile : public CASWDLLogFile {
public:
    CASWDLErrorFile();
    virtual ~CASWDLErrorFile();

    CSWUnusualEventList m_swUnusualEventList;
    CASWDLString m_aswdlString;
};

class CASWDLLogGeneralInfoReaderV0Base {
public:
    CASWDLLogGeneralInfoReaderV0Base();
    virtual ~CASWDLLogGeneralInfoReaderV0Base();

    int m_4;
};

class CSWKeyList {
public:
    CSWKeyList();
    ~CSWKeyList();

    int m_0[5];
};

class CASWDLLogGeneralInfoReaderV0 : public CASWDLLogGeneralInfoReaderV0Base {
public:
    CASWDLLogGeneralInfoReaderV0();
    virtual ~CASWDLLogGeneralInfoReaderV0();

    CASWDLString m_aswdlString1;
    int m_20;
    CASWDLString m_aswdlString2;
    int m_36;
    CASWDLString m_aswdlString3;
    int m_52;
    CSWKeyList m_swKeyList1;
    CSWKeyList m_swKeyList2;
};

class CASWDLHintDataBase {
public:
    CASWDLHintDataBase();
    virtual ~CASWDLHintDataBase();

    int m_4[2];
};

class CASWDLHintData : public CASWDLHintDataBase {
public:
    CASWDLHintData();
    virtual ~CASWDLHintData();

    CHBString m_string;
};

class CSWIllegalFscList {
public:
    CSWIllegalFscList();
    ~CSWIllegalFscList();

    int m_0[5];
};

class CASWDLIllegalFscData {
public:
    CASWDLIllegalFscData();
    virtual ~CASWDLIllegalFscData();

    CSWIllegalFscList m_swIllegalFscList;
};

class CASWDLSwEnabledData {
public:
    CASWDLSwEnabledData();
    virtual ~CASWDLSwEnabledData();

    CPersistenceIntArray m_persistenceIntArray;
};

class CSwdlErrorFilterBase {
public:
    CSwdlErrorFilterBase();
    virtual ~CSwdlErrorFilterBase();
};

class CSwdlErrorFilter : public CSwdlErrorFilterBase {
public:
    CSwdlErrorFilter();
    virtual ~CSwdlErrorFilter();
};

class CTcpServerSocket {
public:
    CTcpServerSocket();
    virtual ~CTcpServerSocket();
};

class CCOMServer : public CTcpServerSocket {
public:
    CCOMServer();
    virtual ~CCOMServer();
};

class CASWDLFileCopyThreadWrite : public CHBWorkerThread {
public:
    CASWDLFileCopyThreadWrite();
    virtual ~CASWDLFileCopyThreadWrite();
};

class CASWDLFileCopyThreadCheck : public CHBWorkerThread {
public:
    CASWDLFileCopyThreadCheck();
    virtual ~CASWDLFileCopyThreadCheck();
};

class CASWDLDeviceDescriptionMost : public CSwdlDevice {
public:
    CASWDLDeviceDescriptionMost();
    virtual ~CASWDLDeviceDescriptionMost();
};

class CSwdlTarget {
public:
    CSwdlTarget();
    virtual ~CSwdlTarget();
};

class CSwdlStoredTarget : public CSwdlTarget {
public:
    CSwdlStoredTarget();
    virtual ~CSwdlStoredTarget();
};

class CSwdlCrc {
public:
    CSwdlCrc();
    virtual ~CSwdlCrc();
};

class CSwdlTransfer : public CSwdlCrc {
public:
    CSwdlTransfer();
    virtual ~CSwdlTransfer();
};

class CASWDLFileAccessDataBase {
public:
    CASWDLFileAccessDataBase();
    virtual ~CASWDLFileAccessDataBase();

    int m_4[6];
};

class CASWDLFileAccessData : public CASWDLFileAccessDataBase {
public:
    CASWDLFileAccessData();
    virtual ~CASWDLFileAccessData();

    CASWDLString m_aswdlString;
};

class CSWSemaphoreBase {
public:
    CSWSemaphoreBase();
    virtual ~CSWSemaphoreBase();
};

class CSWSemaphore : public CSWSemaphoreBase {
public:
    CSWSemaphore();
    virtual ~CSWSemaphore();
};

class CHBDeviceSWDownloadEx : public CPhoneViewManager {
public:
    CHBDeviceSWDownloadEx();
    virtual ~CHBDeviceSWDownloadEx();
};

class CGSwdlIODevice {
public:
    CGSwdlIODevice();
    virtual ~CGSwdlIODevice();

    CIODevice m_ioDevice;
    CHBString m_string;
};

#endif
