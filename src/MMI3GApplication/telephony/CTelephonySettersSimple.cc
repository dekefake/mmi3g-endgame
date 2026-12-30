/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSmsTime;
class CSmsValidityDataData;
class CTelephonyDevCtrlListenerObject;
class CTelephonyDevCtrlListenerObjectData;
class CTelephonyDevCtrlListenerObjectItem;
class CTelephonyDevCtrlState;

class CSmsTime {
public:
    int m_0[2];
};

class CSmsValidityDataData {
public:
    static CSmsTime * setAbsolute(CSmsTime *smsTime, const CSmsTime &time, unsigned char zone) __asm__("FUN_0832a8b4");
};

class CTelephonyDevCtrlListenerObject {
public:
    void vf14(CTelephonyDevCtrlListenerObjectData *data) __asm__("FUN_0899b038");

    int m_0[2];
    CTelephonyDevCtrlListenerObjectItem *m_8;
};

class CTelephonyDevCtrlListenerObjectData {
public:
    int m_0;
};

class CTelephonyDevCtrlState {
public:
    void set(int value) { m_28 = value; }

    int m_0[7];
    int m_28;
};

class CTelephonyDevCtrlListenerObjectItem {
public:
    int m_0[20];
    CTelephonyDevCtrlState m_80;
};

CSmsTime *CSmsValidityDataData::setAbsolute(CSmsTime *smsTime, const CSmsTime &time, unsigned char zone)
{
    if (&time != smsTime)
        *smsTime = time;
    return smsTime;
}

void CTelephonyDevCtrlListenerObject::vf14(CTelephonyDevCtrlListenerObjectData *data)
{
    m_8->m_80.set(data->m_0);
}
