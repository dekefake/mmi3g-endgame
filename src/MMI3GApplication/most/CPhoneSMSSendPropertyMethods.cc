/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CAmpParameter {
public:
    unsigned char rawByteValue() __asm__("FUN_0809d03c");
    int intValue() __asm__("FUN_0809e6ec");
    const CHBString &text() __asm__("FUN_08c57118");
    int setEncoding(unsigned char encoding) __asm__("FUN_08c57314");

    int m_0;
};

class CAmpStreamProperty {
public:
    const char *value() const __asm__("FUN_0809baa4");

    int m_0;
};

class CHBParaString {
public:
    int setEncoding(unsigned char encoding) __asm__("FUN_08c57314");

    int m_0;
};

class CHBParaTag {
public:
    unsigned char currentValue() __asm__("FUN_0809d2a8");

    int m_0;
};

class CPhoneCLIRProperty {
public:
    unsigned char mode() __asm__("FUN_090100e0");

    int m_0[95];
    CAmpParameter m_mode;
};

class CPhoneCallWaitingProperty {
public:
    unsigned char action() __asm__("FUN_09017794");
    unsigned char serviceClass() __asm__("FUN_090177b0");

    int m_0[89];
    CAmpParameter m_serviceClass;
    int m_360[5];
    CAmpParameter m_action;
};

class CPhoneChangeCodeProperty {
public:
    unsigned char type() __asm__("FUN_0900e5c0");
    const CHBString &oldCode() __asm__("FUN_0900e5dc");

    int m_0[89];
    CAmpParameter m_type;
    int m_360[5];
    CAmpParameter m_oldCode;
};

class CPhoneConnectSyncProperty {
public:
    unsigned char connection() __asm__("FUN_0900d4a8");
    const char *sink() __asm__("FUN_0900d4c4");

    int m_0[95];
    CAmpStreamProperty m_sink;
    int m_384[16];
    CAmpParameter m_connection;
};

class CPhoneDialNumberProperty {
public:
    const CHBString &number() __asm__("FUN_0900ea5c");

    int m_0[95];
    CAmpParameter m_number;
};

class CPhoneDisconnectSyncProperty {
public:
    unsigned char connection() __asm__("FUN_0900d758");

    int m_0[89];
    CAmpParameter m_connection;
};

class CPhoneHandsfreeProperty {
public:
    int muted() __asm__("FUN_09011ab8");

    int m_0[63];
    CAmpParameter m_muted;
};

class CPhoneHangupProperty {
public:
    unsigned char callId() __asm__("FUN_0900ecf0");

    int m_0[89];
    CAmpParameter m_callId;
};

class CPhoneMPYSelectProperty {
public:
    unsigned char callId() __asm__("FUN_090150c4");

    int m_0[89];
    CAmpParameter m_callId;
};

class CPhoneMemoryDialProperty {
public:
    unsigned char index() __asm__("FUN_09016a20");

    int m_0[89];
    CHBParaTag m_index;
};

class CPhonePhoneEnableProperty {
public:
    unsigned char type() __asm__("FUN_0900e294");
    const CHBString &code() __asm__("FUN_0900e2b0");

    int m_0[89];
    CAmpParameter m_type;
    int m_360[5];
    CAmpParameter m_code;
};

class CPhoneSMSReadDetailProperty {
public:
    int storage() __asm__("FUN_0901383c");

    int m_0[89];
    CAmpParameter m_storage;
};

class CPhoneSMSSendProperty {
public:
    const CHBString &address() __asm__("FUN_09012e48");
    const CHBString &serviceCenter() __asm__("FUN_09012e64");
    const CHBString &text() __asm__("FUN_09012e80");
    int replyPath() __asm__("FUN_09012e9c");
    const CHBString &validity() __asm__("FUN_09012eb8");
    unsigned char kind() __asm__("FUN_09012ed4");
    int statusReport() __asm__("FUN_09012ef0");

    int m_0[89];
    CAmpParameter m_statusReport;
    int m_360[4];
    CAmpParameter m_kind;
    int m_380[5];
    CAmpParameter m_validity;
    int m_404[11];
    CAmpParameter m_replyPath;
    int m_452[9];
    CAmpParameter m_text;
    int m_492[11];
    CAmpParameter m_serviceCenter;
    int m_540[11];
    CAmpParameter m_address;
};

class CPhoneSMSShowDetailsProperty {
public:
    unsigned char index() __asm__("FUN_0901266c");
    int setAddressCoding(unsigned char v) __asm__("FUN_09012738");
    int setNameCoding(unsigned char v) __asm__("FUN_090127ac");
    int setServiceCenterCoding(unsigned char v) __asm__("FUN_09012820");
    int setTextCoding(unsigned char v) __asm__("FUN_09012894");
    int setDateCoding(unsigned char v) __asm__("FUN_09012908");
    int setTimeCoding(unsigned char v) __asm__("FUN_0901297c");

    int m_0[95];
    CHBParaString m_timeCoding;
    int m_384[11];
    CHBParaString m_dateCoding;
    int m_432[11];
    CHBParaString m_textCoding;
    int m_480[11];
    CHBParaString m_serviceCenterCoding;
    int m_528[11];
    CHBParaString m_nameCoding;
    int m_576[11];
    CHBParaString m_addressCoding;
    int m_624[11];
    CHBParaTag m_index;
};

class CPhoneSendDTMFProperty {
public:
    const CHBString &sequence() __asm__("FUN_09011964");

    int m_0[89];
    CAmpParameter m_sequence;
};

class CPhoneSwitchOnOffProperty {
public:
    int on() __asm__("FUN_09016798");

    int m_0[89];
    CAmpParameter m_on;
};

class CPhoneVoiceMailNumberProperty {
public:
    const CHBString &number() __asm__("FUN_09011424");
    int setType(unsigned char v) __asm__("FUN_09011498");

    int m_0[63];
    CAmpParameter m_number;
};

unsigned char CPhoneConnectSyncProperty::connection()
{
    return m_connection.rawByteValue();
}

const char *CPhoneConnectSyncProperty::sink()
{
    return m_sink.value();
}

unsigned char CPhoneDisconnectSyncProperty::connection()
{
    return m_connection.rawByteValue();
}

unsigned char CPhonePhoneEnableProperty::type()
{
    return m_type.rawByteValue();
}

const CHBString &CPhonePhoneEnableProperty::code()
{
    return m_code.text();
}

unsigned char CPhoneChangeCodeProperty::type()
{
    return m_type.rawByteValue();
}

const CHBString &CPhoneChangeCodeProperty::oldCode()
{
    return m_oldCode.text();
}

const CHBString &CPhoneDialNumberProperty::number()
{
    return m_number.text();
}

unsigned char CPhoneHangupProperty::callId()
{
    return m_callId.rawByteValue();
}

unsigned char CPhoneCLIRProperty::mode()
{
    return m_mode.rawByteValue();
}

const CHBString &CPhoneVoiceMailNumberProperty::number()
{
    return m_number.text();
}

int CPhoneVoiceMailNumberProperty::setType(unsigned char v)
{
    return m_number.setEncoding(v);
}

const CHBString &CPhoneSendDTMFProperty::sequence()
{
    return m_sequence.text();
}

int CPhoneHandsfreeProperty::muted()
{
    return m_muted.intValue();
}

unsigned char CPhoneSMSShowDetailsProperty::index()
{
    return m_index.currentValue();
}

int CPhoneSMSShowDetailsProperty::setAddressCoding(unsigned char v)
{
    return m_addressCoding.setEncoding(v);
}

int CPhoneSMSShowDetailsProperty::setNameCoding(unsigned char v)
{
    return m_nameCoding.setEncoding(v);
}

int CPhoneSMSShowDetailsProperty::setServiceCenterCoding(unsigned char v)
{
    return m_serviceCenterCoding.setEncoding(v);
}

int CPhoneSMSShowDetailsProperty::setTextCoding(unsigned char v)
{
    return m_textCoding.setEncoding(v);
}

int CPhoneSMSShowDetailsProperty::setDateCoding(unsigned char v)
{
    return m_dateCoding.setEncoding(v);
}

int CPhoneSMSShowDetailsProperty::setTimeCoding(unsigned char v)
{
    return m_timeCoding.setEncoding(v);
}

const CHBString &CPhoneSMSSendProperty::address()
{
    return m_address.text();
}

const CHBString &CPhoneSMSSendProperty::serviceCenter()
{
    return m_serviceCenter.text();
}

const CHBString &CPhoneSMSSendProperty::text()
{
    return m_text.text();
}

int CPhoneSMSSendProperty::replyPath()
{
    return m_replyPath.intValue();
}

const CHBString &CPhoneSMSSendProperty::validity()
{
    return m_validity.text();
}

unsigned char CPhoneSMSSendProperty::kind()
{
    return m_kind.rawByteValue();
}

int CPhoneSMSSendProperty::statusReport()
{
    return m_statusReport.intValue();
}

int CPhoneSMSReadDetailProperty::storage()
{
    return m_storage.intValue();
}

unsigned char CPhoneMPYSelectProperty::callId()
{
    return m_callId.rawByteValue();
}

int CPhoneSwitchOnOffProperty::on()
{
    return m_on.intValue();
}

unsigned char CPhoneMemoryDialProperty::index()
{
    return m_index.currentValue();
}

unsigned char CPhoneCallWaitingProperty::action()
{
    return m_action.rawByteValue();
}

unsigned char CPhoneCallWaitingProperty::serviceClass()
{
    return m_serviceClass.rawByteValue();
}
