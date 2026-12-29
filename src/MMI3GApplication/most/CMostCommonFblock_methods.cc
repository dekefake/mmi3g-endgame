/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;

class CMostRemoteBlock {
public:
    int registerProperty(SData *) __asm__("FUN_08091478");

    char m_data0[172];
};

class SData {
public:
    char m_data0[380];
};

class CMostCommonFblock {
public:
    void registerFunctions(int device, int isRegistered) __asm__("FUN_08e41f64");

    CMostRemoteBlock m_0;
    signed char m_172;
    signed char m_173;
    signed char m_174;
    char m_unused175[9];
    SData m_184;
    char m_unused564[68];
    SData m_632;
    char m_unused1012[92];
    SData m_1104;
    SData m_1484;
    char m_unused1864[24];
    SData m_1888;
    char m_unused2268[92];
    SData m_2360;
    SData m_2740;
    char m_unused3120[140];
    SData m_3260;
    char m_unused3640[48];
    SData m_3688;
    char m_unused4068[140];
    SData m_4208;
    char m_unused4588[48];
    SData m_4636;
};

void CMostCommonFblock::registerFunctions(int device, int isRegistered)
{
    m_0.registerProperty(&m_184);
    m_0.registerProperty(&m_632);
    m_0.registerProperty(&m_1104);
    m_0.registerProperty(&m_1484);
    m_0.registerProperty(&m_1888);
    m_0.registerProperty(&m_2360);
    m_0.registerProperty(&m_2740);
    m_0.registerProperty(&m_3260);
    m_0.registerProperty(&m_3688);
    m_0.registerProperty(&m_4208);
    m_0.registerProperty(&m_4636);
    m_172 = 1;
    m_173 = 0;
    m_174 = 0;
}
