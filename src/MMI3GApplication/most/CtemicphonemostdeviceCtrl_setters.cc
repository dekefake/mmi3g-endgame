/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN11CHBParaBool3setEi=0x0809e690 */
#include "CHBLogFuncBase.h"
#include "CHBParaBool.h"
#include "CHBParaNumber.h"

#pragma interface

class CPhoneConnectSyncProperty {
public:
    int setConnection(unsigned char v) __asm__("FUN_0900d4e0");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[168];
    CHBParaNumber m_connection;
};

int CPhoneConnectSyncProperty::setConnection(unsigned char v)
{
    int isChanged = 0;
    if (m_connection.set(v)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CPhoneDisconnectSyncProperty {
public:
    int setConnection(unsigned char v) __asm__("FUN_0900d774");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_connection;
};

int CPhoneDisconnectSyncProperty::setConnection(unsigned char v)
{
    int isChanged = 0;
    if (m_connection.set(v)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CPhoneLockStateProperty {
public:
    int setState(int v) __asm__("FUN_0900e74c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[60];
    CHBParaNumber m_state;
};

int CPhoneLockStateProperty::setState(int v)
{
    int isAdded = 0;
    if (m_state.set((unsigned char)v)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CPhoneDialNumberProperty {
public:
    int setCallId(unsigned char id) __asm__("FUN_0900ea78");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_callId;
};

int CPhoneDialNumberProperty::setCallId(unsigned char id)
{
    int isChanged = 0;
    if (m_callId.set(id)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CPhoneCLIRProperty {
public:
    int setMode(int v) __asm__("FUN_090100fc");
    int setStatus(int v) __asm__("FUN_09010158");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_status;
    CHBParaNumber m_mode;
};

int CPhoneCLIRProperty::setMode(int v)
{
    int isChanged = 0;
    if (m_mode.set((unsigned char)v)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CPhoneCLIRProperty::setStatus(int v)
{
    int isChanged = 0;
    if (m_status.set((unsigned char)v)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

class CPhoneSignalQualityProperty {
public:
    int setPercent(unsigned char v) __asm__("FUN_09010a68");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[60];
    CHBParaNumber m_percent;
};

int CPhoneSignalQualityProperty::setPercent(unsigned char v)
{
    int isAdded = 0;
    if (m_percent.set(v)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CPhoneSerialNumberProperty {
public:
    int setType(int v) __asm__("FUN_09010d04");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[196];
    CHBParaNumber m_type;
};

int CPhoneSerialNumberProperty::setType(int v)
{
    int isAdded = 0;
    if (m_type.set((unsigned char)v)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CPhoneRegisterStateProperty {
public:
    int setState(int v) __asm__("FUN_0901102c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[60];
    CHBParaNumber m_state;
};

int CPhoneRegisterStateProperty::setState(int v)
{
    int isAdded = 0;
    if (m_state.set((unsigned char)v)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CPhoneVoiceMailDialProperty {
public:
    int setCallId(unsigned char id) __asm__("FUN_090116cc");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_callId;
};

int CPhoneVoiceMailDialProperty::setCallId(unsigned char id)
{
    int isChanged = 0;
    if (m_callId.set(id)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CPhoneHandsfreeProperty {
public:
    int setMuted(int v) __asm__("FUN_09011ad4");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[60];
    CHBParaBool m_muted;
};

int CPhoneHandsfreeProperty::setMuted(int v)
{
    int isAdded = 0;
    if (m_muted.set(v)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CPhoneBatteryChargeProperty {
public:
    int setLevel(unsigned char v) __asm__("FUN_09011cec");
    int setCharging(unsigned char v) __asm__("FUN_09011d44");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[148];
    CHBParaNumber m_level;
    CHBParaNumber m_charging;
};

int CPhoneBatteryChargeProperty::setLevel(unsigned char v)
{
    int isAdded = 0;
    if (m_level.set(v)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPhoneBatteryChargeProperty::setCharging(unsigned char v)
{
    int isAdded = 0;
    if (m_charging.set(v)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CPhoneSMSShowDetailsProperty {
public:
    int setIndex(unsigned short v) __asm__("FUN_09012688");
    int setStatus(int v) __asm__("FUN_09012998");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_status;
    char m_380[288];
    CHBParaNumber m_index;
};

int CPhoneSMSShowDetailsProperty::setIndex(unsigned short v)
{
    int isChanged = 0;
    if (m_index.set(v)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CPhoneSMSShowDetailsProperty::setStatus(int v)
{
    int isChanged = 0;
    if (m_status.set((unsigned char)v)) {
        isChanged = 1;
        if (!m_mask.isSet(7))
            m_mask.set(7);
    }
    return isChanged;
}

class CPhonePowerStateProperty {
public:
    int setState(int v) __asm__("FUN_09016360");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_state;
};

int CPhonePowerStateProperty::setState(int v)
{
    int isAdded = 0;
    if (m_state.set((unsigned char)v)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CPhoneCradleStateProperty {
public:
    int setState(int v) __asm__("FUN_0901652c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_state;
};

int CPhoneCradleStateProperty::setState(int v)
{
    int isAdded = 0;
    if (m_state.set((unsigned char)v)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CPhoneMemoryDialProperty {
public:
    int setCallId(unsigned char id) __asm__("FUN_09016a3c");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[100];
    CHBParaNumber m_callId;
};

int CPhoneMemoryDialProperty::setCallId(unsigned char id)
{
    int isChanged = 0;
    if (m_callId.set(id)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CPhoneSMSNotificationProperty {
public:
    int setIndex(unsigned short v) __asm__("FUN_09016c54");
    int setKind(int v) __asm__("FUN_09016cac");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_index;
    CHBParaNumber m_kind;
};

int CPhoneSMSNotificationProperty::setIndex(unsigned short v)
{
    int isAdded = 0;
    if (m_index.set(v)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPhoneSMSNotificationProperty::setKind(int v)
{
    int isAdded = 0;
    if (m_kind.set((unsigned char)v)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CPhoneCallWaitingStatusProperty {
public:
    int setVoice(int v) __asm__("FUN_09017418");
    int setData(int v) __asm__("FUN_09017474");
    int setFax(int v) __asm__("FUN_090174d0");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[148];
    CHBParaNumber m_voice;
    CHBParaNumber m_data;
    CHBParaNumber m_fax;
};

int CPhoneCallWaitingStatusProperty::setVoice(int v)
{
    int isAdded = 0;
    if (m_voice.set((unsigned char)v)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPhoneCallWaitingStatusProperty::setData(int v)
{
    int isAdded = 0;
    if (m_data.set((unsigned char)v)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPhoneCallWaitingStatusProperty::setFax(int v)
{
    int isAdded = 0;
    if (m_fax.set((unsigned char)v)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CPhoneCLIRStatusProperty {
public:
    int setMode(int v) __asm__("FUN_09017bcc");
    int setStatus(int v) __asm__("FUN_09017c28");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[148];
    CHBParaNumber m_mode;
    CHBParaNumber m_status;
};

int CPhoneCLIRStatusProperty::setMode(int v)
{
    int isAdded = 0;
    if (m_mode.set((unsigned char)v)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPhoneCLIRStatusProperty::setStatus(int v)
{
    int isAdded = 0;
    if (m_status.set((unsigned char)v)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}
