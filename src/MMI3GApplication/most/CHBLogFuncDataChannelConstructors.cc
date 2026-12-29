/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN28CHBLogFuncMethodUnclassifiedC2EP16CHBLogFuncConfig=0x08c64c20 _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZTV27CHBLogFuncRemoveDataChannel=0x09801c68 _ZN17CHBRemoveRequestsC1Ev=0x08c59ee0 _ZN27CHBLogFuncRemoveDataChannelC1Ev=0x08c59ef8 _ZN18CHBLogFuncPropertyC2EP16CHBLogFuncConfig=0x08c5cc74 _ZTV27CHBLogFuncMotherDataChannel=0x09803668 _ZN15CHBDataChannelsC1Ev=0x08c640b4 _ZN27CHBLogFuncMotherDataChannelC1Ev=0x08c640cc _ZN34CHBLogFuncPropDynamicArrayOfRecordC2EP16CHBLogFuncConfig=0x08c5f4c4 _ZTV25CHBLogFuncDataChannelList=0x09804974 _ZN25CHBLogFuncDataChannelListC1Ev=0x08c6baa0 _ZTV27CHBLogFuncCreateDataChannel=0x09804a74 _ZN17CHBCreateRequestsC1Ev=0x08c6c774 _ZN27CHBLogFuncCreateDataChannelC1Ev=0x08c6c78c */
#include "CHBLogFuncCreateDataChannel.h"
#include "CHBLogFuncDataChannelList.h"
#include "CHBLogFuncMotherDataChannel.h"
#include "CHBLogFuncRemoveDataChannel.h"
#include "function/CHBParaNumberInfos.h"

CHBLogFuncRemoveDataChannel::CHBLogFuncRemoveDataChannel()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), 0, mostConfiguration()->methodTimeout(),
            mostConfiguration()->timeout40(), mostConfiguration()->retries40(), mostConfiguration()->timeout41(),
            mostConfiguration()->retries41(), mostConfiguration()->timeout42(), mostConfiguration()->retries42(), 0,
            0, 0, 0, mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0, 0, 0))
    , m_432((unsigned short)0, uint16Info)
    , m_456((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0x801;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULTACK | SUPPORTS_ABORTACK | SUPPORTS_ERRORACK | SUPPORTS_RESULTACK;
}

CHBLogFuncMotherDataChannel::CHBLogFuncMotherDataChannel()
    : CHBLogFuncProperty(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), mostConfiguration()->timeout(),
            mostConfiguration()->methodTimeout(), mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), mostConfiguration()->timeout7(),
            mostConfiguration()->retries7(), mostConfiguration()->timeout6(), mostConfiguration()->retries6(),
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0, 0, 0))
{
}

CHBLogFuncDataChannelList::CHBLogFuncDataChannelList()
    : CHBLogFuncPropDynamicArrayOfRecord(CHBMOSTConfigManager::instance()->config(
            mostConfiguration()->notificationTimeout(), mostConfiguration()->maxNotifications(),
            mostConfiguration()->timeout(), mostConfiguration()->methodTimeout(), mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), mostConfiguration()->timeout7(),
            mostConfiguration()->retries7(), mostConfiguration()->timeout6(), mostConfiguration()->retries6(),
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0,
            mostConfiguration()->retryTimeout(), mostConfiguration()->maxRetries()))
{
    m_16 = 1;
    m_notifiable = 1;
    m_functionId = 0x805;
    m_20 = 0;
    m_recordWidth = 5;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
}

CHBLogFuncCreateDataChannel::CHBLogFuncCreateDataChannel()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), 0, mostConfiguration()->methodTimeout(),
            mostConfiguration()->timeout40(), mostConfiguration()->retries40(), mostConfiguration()->timeout41(),
            mostConfiguration()->retries41(), mostConfiguration()->timeout42(), mostConfiguration()->retries42(), 0,
            0, 0, 0, mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0, 0, 0))
    , m_432((unsigned short)0, uint16Info)
    , m_456((unsigned short)0, uint16Info)
    , m_480((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0x800;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULTACK | SUPPORTS_ABORTACK | SUPPORTS_ERRORACK | SUPPORTS_RESULTACK;
}
