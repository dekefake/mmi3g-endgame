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

class CPhoneViewManager {
public:
    int registerViews(int mode, int passive) __asm__("FUN_08761360");

    CMostRemoteBlock m_0;
    signed char m_172;
    signed char m_173;
    signed char m_174;
    char m_unused175[9];
    SData m_184;
    char m_unused540[92];
    SData m_632;
    char m_unused988[92];
    SData m_1080;
    char m_unused1436[260];
    SData m_1696;
    SData m_2052;
    char m_unused2408[120];
    SData m_2528;
    char m_unused2884[96];
    SData m_2980;
    char m_unused3336[72];
    SData m_3408;
    char m_unused3764[24];
    SData m_3788;
    char m_unused4144[72];
    SData m_4216;
    char m_unused4572[188];
    SData m_4760;
    char m_unused5116[164];
    SData m_5280;
    char m_unused5636[48];
    SData m_5684;
    char m_unused6040[288];
    SData m_6328;
    char m_unused6684[232];
    SData m_6916;
    char m_unused7272[264];
    SData m_7536;
    char m_unused7892[240];
    SData m_8132;
    char m_unused8488[48];
    SData m_8536;
    char m_unused8892[120];
    SData m_9012;
};

int CPhoneViewManager::registerViews(int mode, int passive)
{
    m_0.registerProperty(&m_184);
    m_0.registerProperty(&m_632);
    m_0.registerProperty(&m_1080);
    m_0.registerProperty(&m_1696);
    m_0.registerProperty(&m_2052);
    m_0.registerProperty(&m_2528);
    m_0.registerProperty(&m_2980);
    m_0.registerProperty(&m_3408);
    m_0.registerProperty(&m_3788);
    m_0.registerProperty(&m_4216);
    m_0.registerProperty(&m_4760);
    m_0.registerProperty(&m_5280);
    m_0.registerProperty(&m_5684);
    m_0.registerProperty(&m_6328);
    m_0.registerProperty(&m_6916);
    m_0.registerProperty(&m_7536);
    m_0.registerProperty(&m_8132);
    m_0.registerProperty(&m_8536);
    m_0.registerProperty(&m_9012);
    m_172 = 0;
    m_173 = 0;
    m_174 = 1;
    return 174;
}
