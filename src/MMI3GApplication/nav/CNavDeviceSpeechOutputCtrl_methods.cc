/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;
class CSNCNavSpeechOutputProxy;
class CMostHandle;

class CMostInfoListener {
public:
    char m_data0[36];
};

class CNavDeviceSpeechOutputCtrl {
public:
    void doOnDisconnected() __asm__("FUN_081bc030");
    void setSpeaker() __asm__("FUN_081bc130");
    void startOutput(const CMostHandle &handle) __asm__("FUN_081bc164");

    char m_unused0[128];
    CMostInfoListener m_128;
    SData *m_164;
    CSNCNavSpeechOutputProxy *m_168;
};

class CMostDeviceRegistry {
public:
    int removeListener(CMostInfoListener &) __asm__("FUN_0808ee78");

    char m_data0[41404];
};

class CMostMemberDelegate_36 {
public:
    int invoke() __asm__("FUN_08e0765c");

    char m_data0[380];
};

class CMostMemberDelegate_37 {
public:
    int invoke2(const CMostHandle *) __asm__("FUN_08e07940");

    char m_data[4];
};

class SData {
public:
    CMostDeviceRegistry m_0;
    CMostMemberDelegate_36 m_41404;
    CMostMemberDelegate_37 m_41784;
};

class CSNCNavSpeechOutputProxy {
public:
    int sendRequest2(int) __asm__("FUN_081ce684");
};

int sendNavHdrByteMsg_2(CSNCNavSpeechOutputProxy *, const CMostHandle *, unsigned char) __asm__("FUN_081ce6bc");

void CNavDeviceSpeechOutputCtrl::doOnDisconnected()
{
    m_164->m_0.removeListener(m_128);
}

void CNavDeviceSpeechOutputCtrl::setSpeaker()
{
    int result = m_164->m_41404.invoke();
    m_168->sendRequest2(result);
}

void CNavDeviceSpeechOutputCtrl::startOutput(const CMostHandle &handle)
{
    int result = m_164->m_41784.invoke2(&handle);
    sendNavHdrByteMsg_2(m_168, &handle, result);
}
