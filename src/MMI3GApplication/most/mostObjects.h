#ifndef MOSTOBJECTS_H
#define MOSTOBJECTS_H

#pragma interface
#include "../object/CChannelList.h"
#include "../object/CDiagnosisProperty.h"
#include "../object/CEntryBase.h"
#include "../object/CGMmeMostDevConfig.h"
#include "../object/CHBEventReceiver.h"
#include "../object/CHBFunctionProperty.h"
#include "../object/CHBLogDevBase.h"
#include "../object/CHBLogFuncProperty.h"
#include "../object/CHBParaBitField.h"
#include "../object/CHBParaString.h"
#include "../object/CHBParameter.h"
#include "../object/CHBParameterList.h"
#include "../object/CHBRecordColumn.h"
#include "../object/CHBString.h"
#include "../object/CMMIStateProperty.h"
#include "../object/CMmeRemoteBlock.h"
#include "../object/CMostPayload.h"
#include "../object/CMostRemoteBlock.h"
#include "../object/CMostTextProperty.h"
#include "../object/CMostValueProperty.h"
#include "../object/CNetworkMasterFblock.h"
#include "../object/CSelectionBase.h"
#include "../object/CShutDownStateProperty.h"
#include "../object/CSyncDeviceConfig.h"
#include "../object/CSystemStateProperty.h"
#include "../object/Ctemicscpapi.h"

class CHBProxyEntry : public CHBEventReceiver {
public:
    CHBProxyEntry();
    virtual ~CHBProxyEntry();
};

class CHBThreadAgent : public CHBEventReceiver {
public:
    CHBThreadAgent();
    virtual ~CHBThreadAgent();
};

class CMostStringItem : public CHBParameter {
public:
    CMostStringItem();
    virtual ~CMostStringItem();

    CMostPayload m_mostPayload1;
    CMostPayload m_mostPayload2;
};

class CHBParaBool : public CHBParameter {
public:
    CHBParaBool();
    virtual ~CHBParaBool();
};

class CHBParameterRecords {
public:
    CHBParameterRecords();
    ~CHBParameterRecords();

    int m_0;
};

class CHBRecordInsertion {
public:
    CHBRecordInsertion();
    virtual ~CHBRecordInsertion();

    int m_4[2];
    CHBParameterRecords m_parameterRecords;
};

class CHBFunctionPropArrayOfRecord : public CHBFunctionProperty {
public:
    CHBFunctionPropArrayOfRecord();
    virtual ~CHBFunctionPropArrayOfRecord();

    int m_224[3];
    CHBParameterList m_parameterList1;
    CHBParameterList m_parameterList2;
    CHBParameterList m_parameterList3;
    CHBParameterList m_parameterList4;
    CHBParameterList m_parameterList5;
};

class CRoutingQueue {
public:
    CRoutingQueue();
    ~CRoutingQueue();

    int m_0;
};

class CPMmeMostDevConfig : public CGMmeMostDevConfig {
public:
    CPMmeMostDevConfig();
    virtual ~CPMmeMostDevConfig();

    int m_60[2];
    CRoutingQueue m_routingQueue;
};

class CStaticBlockListBase {
public:
    CStaticBlockListBase();
    virtual ~CStaticBlockListBase();
};

class CStaticBlockList : public CStaticBlockListBase {
public:
    CStaticBlockList();
    virtual ~CStaticBlockList();
};

class CPAudi3GPrioManagerBase {
public:
    CPAudi3GPrioManagerBase();
    virtual ~CPAudi3GPrioManagerBase();
};

class CPAudi3GPrioManager : public CPAudi3GPrioManagerBase {
public:
    CPAudi3GPrioManager();
    virtual ~CPAudi3GPrioManager();
};

class CBluetoothAddress {
public:
    CBluetoothAddress();
    ~CBluetoothAddress();

    int m_0[6];
};

class CTemicBTConnectionListEntry {
public:
    CTemicBTConnectionListEntry();
    virtual ~CTemicBTConnectionListEntry();

    CBluetoothAddress m_bluetoothAddress;
    CHBString m_string1;
    CHBString m_string2;
};

class CSpeechSubSystemConfig : public CSyncDeviceConfig {
public:
    CSpeechSubSystemConfig();
    virtual ~CSpeechSubSystemConfig();
};

class CPhoneSyncClientConfig : public CSyncDeviceConfig {
public:
    CPhoneSyncClientConfig();
    virtual ~CPhoneSyncClientConfig();
};

class CSpeechConnectState {
public:
    CSpeechConnectState();
    ~CSpeechConnectState();

    int m_0[118];
};

class CSpeechDisconnectState {
public:
    CSpeechDisconnectState();
    ~CSpeechDisconnectState();

    int m_0;
};

class CSpeechIOFblock : public CMostRemoteBlock {
public:
    CSpeechIOFblock();
    virtual ~CSpeechIOFblock();

    CSpeechConnectState m_speechConnectState;
    CSpeechDisconnectState m_speechDisconnectState;
};

class CHBLogFuncPropUnclassified : public CHBLogFuncProperty {
public:
    CHBLogFuncPropUnclassified();
    virtual ~CHBLogFuncPropUnclassified();
};

class CListBase : public CHBLogFuncProperty {
public:
    CListBase();
    virtual ~CListBase();
};

class CMostSequenceProperty : public CHBLogFuncProperty {
public:
    CMostSequenceProperty();
    virtual ~CMostSequenceProperty();
};

class CHBLogFuncPropArray : public CHBLogFuncProperty {
public:
    CHBLogFuncPropArray();
    virtual ~CHBLogFuncPropArray();
};

class CHBLogFuncMethod {
public:
    CHBLogFuncMethod();
    virtual ~CHBLogFuncMethod();

    int m_4[107];
};

class CHBLogFuncMethodUnclassified : public CHBLogFuncMethod {
public:
    CHBLogFuncMethodUnclassified();
    virtual ~CHBLogFuncMethodUnclassified();
};

class CMicrophoneFunction113 {
public:
    CMicrophoneFunction113();
    ~CMicrophoneFunction113();

    int m_0[117];
};

class CMicrophoneFunctionc00 {
public:
    CMicrophoneFunctionc00();
    ~CMicrophoneFunctionc00();

    int m_0[114];
};

class CMicrophoneFunctionc21 {
public:
    CMicrophoneFunctionc21();
    ~CMicrophoneFunctionc21();

    int m_0;
};

class CMicrophoneFunctionBlock : public CHBLogDevBase {
public:
    CMicrophoneFunctionBlock();
    virtual ~CMicrophoneFunctionBlock();

    CMicrophoneFunction113 m_microphoneFunction113;
    CMicrophoneFunctionc00 m_microphoneFunctionc00;
    CMicrophoneFunctionc21 m_microphoneFunctionc21;
};

class CSyncResourceDescriptor {
public:
    CSyncResourceDescriptor();
    virtual ~CSyncResourceDescriptor();
};

class CSyncSourceResourceDescriptor : public CSyncResourceDescriptor {
public:
    CSyncSourceResourceDescriptor();
    virtual ~CSyncSourceResourceDescriptor();
};

class CSyncResourceInfo {
public:
    CSyncResourceInfo();
    virtual ~CSyncResourceInfo();

    int m_4;
};

class CSyncChannelResourceInfo : public CSyncResourceInfo {
public:
    CSyncChannelResourceInfo();
    virtual ~CSyncChannelResourceInfo();

    CChannelList m_channelList;
};

class CSyncChannelResourceDescriptor : public CSyncResourceDescriptor {
public:
    CSyncChannelResourceDescriptor();
    virtual ~CSyncChannelResourceDescriptor();
};

class CSyncResourceRecord {
public:
    CSyncResourceRecord();
    virtual ~CSyncResourceRecord();

    int m_4[3];
};

class CSyncSinkRequest : public CSyncResourceRecord {
public:
    CSyncSinkRequest();
    virtual ~CSyncSinkRequest();

    CChannelList m_channelList;
};

class CSyncFunction120 {
public:
    CSyncFunction120();
    ~CSyncFunction120();

    int m_0[120];
};

class CSyncFunction124 {
public:
    CSyncFunction124();
    ~CSyncFunction124();

    int m_0[136];
};

class CSyncFunction125 {
public:
    CSyncFunction125();
    ~CSyncFunction125();

    int m_0[156];
};

class CSyncFunction106 {
public:
    CSyncFunction106();
    ~CSyncFunction106();

    int m_0[114];
};

class CSyncFunction105 {
public:
    CSyncFunction105();
    ~CSyncFunction105();

    int m_0[137];
};

class CSyncSourceInfoFunction {
public:
    CSyncSourceInfoFunction();
    ~CSyncSourceInfoFunction();

    int m_0[135];
};

class CSyncAllocateFunction {
public:
    CSyncAllocateFunction();
    ~CSyncAllocateFunction();

    int m_0[137];
};

class CSyncDeallocateFunction {
public:
    CSyncDeallocateFunction();
    ~CSyncDeallocateFunction();

    int m_0[114];
};

class CSyncSinkInfoFunction {
public:
    CSyncSinkInfoFunction();
    ~CSyncSinkInfoFunction();

    int m_0[135];
};

class CSyncConnectFunction {
public:
    CSyncConnectFunction();
    ~CSyncConnectFunction();

    int m_0[137];
};

class CSyncDisconnectFunction {
public:
    CSyncDisconnectFunction();
    ~CSyncDisconnectFunction();

    int m_0[114];
};

class CSyncSinkNameFunction {
public:
    CSyncSinkNameFunction();
    ~CSyncSinkNameFunction();

    int m_0[118];
};

class CSyncFunctionF00 {
public:
    CSyncFunctionF00();
    ~CSyncFunctionF00();

    int m_0[118];
};

class CSyncFunctionFE1 {
public:
    CSyncFunctionFE1();
    ~CSyncFunctionFE1();

    int m_0[149];
};

class CSyncFunctionFE2 {
public:
    CSyncFunctionFE2();
    ~CSyncFunctionFE2();

    int m_0[126];
};

class CSyncFunctionFE3 {
public:
    CSyncFunctionFE3();
    ~CSyncFunctionFE3();

    int m_0[149];
};

class CSyncFunctionFE4 {
public:
    CSyncFunctionFE4();
    ~CSyncFunctionFE4();

    int m_0;
};

class CSyncLogicalDevice : public CHBLogDevBase {
public:
    CSyncLogicalDevice();
    virtual ~CSyncLogicalDevice();

    CSyncFunction120 m_syncFunction120;
    CSyncFunction124 m_syncFunction124;
    CSyncFunction125 m_syncFunction125;
    CSyncFunction106 m_syncFunction106;
    CSyncFunction105 m_syncFunction105;
    CSyncSourceInfoFunction m_syncSourceInfoFunction;
    CSyncAllocateFunction m_syncAllocateFunction;
    CSyncDeallocateFunction m_syncDeallocateFunction;
    CSyncSinkInfoFunction m_syncSinkInfoFunction;
    CSyncConnectFunction m_syncConnectFunction;
    CSyncDisconnectFunction m_syncDisconnectFunction;
    CSyncSinkNameFunction m_syncSinkNameFunction;
    CSyncFunctionF00 m_syncFunctionF00;
    CSyncFunctionFE1 m_syncFunctionFE1;
    CSyncFunctionFE2 m_syncFunctionFE2;
    CSyncFunctionFE3 m_syncFunctionFE3;
    CSyncFunctionFE4 m_syncFunctionFE4;
};

class CSyncJobTable {
public:
    CSyncJobTable();
    virtual ~CSyncJobTable();

    CHBRecordColumn m_recordColumn;
};

class CSyncSourceResourceInfo : public CSyncResourceInfo {
public:
    CSyncSourceResourceInfo();
    virtual ~CSyncSourceResourceInfo();

    CChannelList m_channelList;
};

class CGSyncSinkResourceDescriptor : public CSyncResourceDescriptor {
public:
    CGSyncSinkResourceDescriptor();
    virtual ~CGSyncSinkResourceDescriptor();
};

class CNetworkMasterDevice : public CNetworkMasterFblock {
public:
    CNetworkMasterDevice();
    virtual ~CNetworkMasterDevice();

    CMMIStateProperty m_mmiStateProperty;
    CSystemStateProperty m_systemStateProperty;
    CShutDownStateProperty m_shutDownStateProperty;
    CDiagnosisProperty m_diagnosisProperty;
};

class CspeechhmiReader : public Ctemicscpapi {
public:
    CspeechhmiReader();
    virtual ~CspeechhmiReader();
};

#endif
