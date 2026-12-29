/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;

class CMostRemoteBlock {
public:
    int registerProperty(SData *) __asm__("FUN_08091478");

    char m_data0[172];
};

class SData {
public:
    char m_data0[356];
};

class CMicrophoneDeviceBlock {
public:
    int registerProperties(int id, int existing) __asm__("FUN_09003b54");

    CMostRemoteBlock m_0;
    signed char m_172;
    signed char m_173;
    signed char m_174;
    char m_unused175[9];
    SData m_184;
    char m_unused540[20];
    SData m_560;
    char m_unused916[24];
    SData m_940;
};

class CObjectPushDeviceBlock {
public:
    void registerProperties2(int id, int existing) __asm__("FUN_09007da0");

    CMostRemoteBlock m_0;
    signed char m_172;
    signed char m_173;
    signed char m_174;
    char m_unused175[9];
    SData m_184;
    SData m_540;
    SData m_896;
    char m_unused1252[112];
    SData m_1364;
    char m_unused1720[164];
    SData m_1884;
    SData m_2240;
    char m_unused2596[112];
    SData m_2708;
    char m_unused3064[20];
    SData m_3084;
};

int CMicrophoneDeviceBlock::registerProperties(int id, int existing)
{
    m_0.registerProperty(&m_184);
    m_0.registerProperty(&m_560);
    m_0.registerProperty(&m_940);
    m_172 = 0;
    m_173 = 0;
    m_174 = 1;
    return 174;
}

void CObjectPushDeviceBlock::registerProperties2(int id, int existing)
{
    m_0.registerProperty(&m_184);
    m_0.registerProperty(&m_540);
    m_0.registerProperty(&m_896);
    m_0.registerProperty(&m_1364);
    m_0.registerProperty(&m_1884);
    m_0.registerProperty(&m_2240);
    m_0.registerProperty(&m_2708);
    m_0.registerProperty(&m_3084);
    m_172 = 0;
    m_173 = 1;
    m_174 = 0;
}
