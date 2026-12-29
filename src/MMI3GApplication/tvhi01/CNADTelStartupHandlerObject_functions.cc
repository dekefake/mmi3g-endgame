/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTelDevice;
class SData3;
class SData4;
class SData5;
class SData6;
class SData7;
class SData8;

class SData2 {
public:
    char m_unused0[104];
    CTelDevice *m_104;
};

class CTelDevice {
public:
    SData3 *getMuting() __asm__("FUN_08509db8");
    SData4 *lineState() __asm__("FUN_08509f34");
    SData5 *registerState() __asm__("FUN_08509f48");
    SData6 *getHandsFree() __asm__("FUN_08509f98");
    SData7 *getVoiceMailbox() __asm__("FUN_08509f5c");
    SData8 *clirStatus() __asm__("FUN_0850a16c");
};

class CDABAttribute {
public:
    int enableNotification() __asm__("FUN_08c5d65c");
    int removeAllListeners() __asm__("FUN_08c5d4d0");

    char m_data[4];
};

class SData3 {
public:
    CDABAttribute m_0;
};

class SData9 {
public:
    CDABAttribute m_0;
};

class SData10 {
public:
    CDABAttribute m_0;
};

class SData4 {
public:
    CDABAttribute m_0;
};

class SData5 {
public:
    CDABAttribute m_0;
};

class SData6 {
public:
    CDABAttribute m_0;
};

class SData7 {
public:
    CDABAttribute m_0;
};

class SData11 {
public:
    CDABAttribute m_0;
};

class SData12 {
public:
    CDABAttribute m_0;
};

class SData13 {
public:
    CDABAttribute m_0;
};

class SData8 {
public:
    CDABAttribute m_0;
};

class SData14 {
public:
    CDABAttribute m_0;
};

class SData {
public:
    char m_unused0[104];
    CTelDevice *m_104;
};

SData9 *getNetworkOperatorsProperty(CTelDevice *) __asm__("FUN_08509ef8");
SData10 *getSignalQualityProperty(CTelDevice *) __asm__("FUN_08509f0c");
SData11 *getCallWaitingServiceStateProperty(CTelDevice *) __asm__("FUN_0850a124");
SData12 *getCallForwardStateProperty(CTelDevice *) __asm__("FUN_0850a10c");
SData13 *getCallBarringStateProperty(CTelDevice *) __asm__("FUN_0850a154");
SData14 *getPowerSupplyProperty(CTelDevice *) __asm__("FUN_08509fc0");
int getMuting2(SData2 *object) __asm__("FUN_08423e04");
int getMuting3(SData *data) __asm__("FUN_08423ecc");

int getMuting2(SData2 *object)
{
    object->m_104->getMuting()->m_0.enableNotification();
    getNetworkOperatorsProperty(object->m_104)->m_0.enableNotification();
    getSignalQualityProperty(object->m_104)->m_0.enableNotification();
    object->m_104->lineState()->m_0.enableNotification();
    object->m_104->registerState()->m_0.enableNotification();
    object->m_104->getHandsFree()->m_0.enableNotification();
    object->m_104->getVoiceMailbox()->m_0.enableNotification();
    getCallWaitingServiceStateProperty(object->m_104)->m_0.enableNotification();
    getCallForwardStateProperty(object->m_104)->m_0.enableNotification();
    getCallBarringStateProperty(object->m_104)->m_0.enableNotification();
    object->m_104->clirStatus()->m_0.enableNotification();
    return getPowerSupplyProperty(object->m_104)->m_0.enableNotification();
}

int getMuting3(SData *data)
{
    data->m_104->getMuting()->m_0.removeAllListeners();
    getNetworkOperatorsProperty(data->m_104)->m_0.removeAllListeners();
    getSignalQualityProperty(data->m_104)->m_0.removeAllListeners();
    data->m_104->lineState()->m_0.removeAllListeners();
    data->m_104->registerState()->m_0.removeAllListeners();
    data->m_104->getHandsFree()->m_0.removeAllListeners();
    data->m_104->getVoiceMailbox()->m_0.removeAllListeners();
    getCallWaitingServiceStateProperty(data->m_104)->m_0.removeAllListeners();
    getCallForwardStateProperty(data->m_104)->m_0.removeAllListeners();
    getCallBarringStateProperty(data->m_104)->m_0.removeAllListeners();
    data->m_104->clirStatus()->m_0.removeAllListeners();
    return getPowerSupplyProperty(data->m_104)->m_0.removeAllListeners();
}
