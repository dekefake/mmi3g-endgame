/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN15CDSIElementListD1Ev=0x0805f430 _ZN35CSGSpeechHMIDeviceNotificationEventC1EP39CSGSpeechHMIDeviceNotificationEventData=0x089ca008 */
#include "CHBString.h"

class CDSIQueueElement;
class CSGSpeechHMIDeviceNotificationEventData;

class CDSIElementListList {
public:
    void removeFirst() __asm__("FUN_0805f304");
    CDSIQueueElement *const &first() __asm__("FUN_0805f418");
};

class CHBRecordColumn : public CDSIElementListList {
public:
    ~CHBRecordColumn();
    int value() const { return m_value; }

    int m_value;
};

class CDSIElementList {
public:
    ~CDSIElementList();

    int m_pad[6];
    CHBRecordColumn m_recordColumn;
};

class CPResourcePrioManagerDevImpl {
public:
    void deleteValue() __asm__("FUN_0807e414");
};

class CDSIQueueElement : public CPResourcePrioManagerDevImpl {
public:
};

class CSyncSourceRequestBase {
public:
    CSyncSourceRequestBase &operator=(const CSyncSourceRequestBase &other)
    {
        m_value = other.m_value;
        m_flag = other.m_flag;
        return *this;
    }

    int m_value;
    signed char m_flag;
};

class CSyncSourceRequest : public CSyncSourceRequestBase {
public:
    CSyncSourceRequest &operator=(CSyncSourceRequest &syncSourceRequest) __asm__("FUN_081c862c");

    signed char m_flag2;
    int m_value2;
    signed char m_flag3;
    CHBString m_string;
};

class CSGSpeechHMIDeviceNotificationEvent {
public:
    CSGSpeechHMIDeviceNotificationEvent(CSGSpeechHMIDeviceNotificationEventData *speechHMIDeviceNotificationEventData);

    int m_value;
    CHBString m_string;
};

class CSGSpeechHMIDeviceNotificationEventData {
public:
    int m_value;
    CHBString m_string;
};

CDSIElementList::~CDSIElementList()
{
    while (m_recordColumn.value() > 0) {
        m_recordColumn.first()->deleteValue();
        m_recordColumn.removeFirst();
    }
}

CSyncSourceRequest &CSyncSourceRequest::operator=(CSyncSourceRequest &syncSourceRequest)
{
    CSyncSourceRequestBase::operator=(syncSourceRequest);
    m_flag2 = syncSourceRequest.m_flag2;
    m_value2 = syncSourceRequest.m_value2;
    m_flag3 = syncSourceRequest.m_flag3;
    m_string = syncSourceRequest.m_string;
    return *this;
}

CSGSpeechHMIDeviceNotificationEvent::CSGSpeechHMIDeviceNotificationEvent(CSGSpeechHMIDeviceNotificationEventData *speechHMIDeviceNotificationEventData)
{
    m_value = speechHMIDeviceNotificationEventData->m_value;
    m_string = speechHMIDeviceNotificationEventData->m_string;
}
