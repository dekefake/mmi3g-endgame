/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;

class CMostRemoteBlock {
public:
    int registerProperty(SData *) __asm__("FUN_08091478");

    char m_data0[172];
};

class SData {
public:
    char m_data0[276];
};

class CMostBluetoothFblock {
public:
    void addFunctions(int id, int reserved) __asm__("FUN_08fefdac");

    CMostRemoteBlock m_0;
    signed char m_172;
    signed char m_173;
    signed char m_174;
    char m_unused175[9];
    SData m_184;
    char m_unused460[128];
    SData m_588;
    char m_unused864[172];
    SData m_1036;
    char m_unused1312[200];
    SData m_1512;
    char m_unused1788[148];
    SData m_1936;
    char m_unused2212[148];
    SData m_2360;
    char m_unused2636[196];
    SData m_2832;
    char m_unused3108[284];
    SData m_3392;
    char m_unused3668[172];
    SData m_3840;
    char m_unused4116[24];
    SData m_4140;
    char m_unused4416[240];
    SData m_4656;
    SData m_4932;
    char m_unused5208[264];
    SData m_5472;
    char m_unused5748[128];
    SData m_5876;
    char m_unused6152[164];
    SData m_6316;
    char m_unused6592[196];
    SData m_6788;
    char m_unused7064[196];
    SData m_7260;
    char m_unused7536[296];
    SData m_7832;
    char m_unused8108[276];
    SData m_8384;
    char m_unused8660[168];
    SData m_8828;
    char m_unused9104[104];
    SData m_9208;
    char m_unused9484[48];
    SData m_9532;
    char m_unused9808[216];
    SData m_10024;
    char m_unused10300[48];
    SData m_10348;
    char m_unused10624[244];
    SData m_10868;
    char m_unused11144[196];
    SData m_11340;
    char m_unused11616[220];
    SData m_11836;
    char m_unused12112[152];
    SData m_12264;
    char m_unused12540[216];
    SData m_12756;
    SData m_13032;
    char m_unused13308[216];
    SData m_13524;
    char m_unused13800[200];
    SData m_14000;
    char m_unused14276[132];
    SData m_14408;
    char m_unused14684[196];
    SData m_14880;
    char m_unused15156[128];
    SData m_15284;
};

void CMostBluetoothFblock::addFunctions(int id, int reserved)
{
    m_0.registerProperty(&m_184);
    m_0.registerProperty(&m_588);
    m_0.registerProperty(&m_1036);
    m_0.registerProperty(&m_1512);
    m_0.registerProperty(&m_1936);
    m_0.registerProperty(&m_2360);
    m_0.registerProperty(&m_2832);
    m_0.registerProperty(&m_3392);
    m_0.registerProperty(&m_3840);
    m_0.registerProperty(&m_4140);
    m_0.registerProperty(&m_4656);
    m_0.registerProperty(&m_4932);
    m_0.registerProperty(&m_5472);
    m_0.registerProperty(&m_5876);
    m_0.registerProperty(&m_6316);
    m_0.registerProperty(&m_6788);
    m_0.registerProperty(&m_7260);
    m_0.registerProperty(&m_7832);
    m_0.registerProperty(&m_8384);
    m_0.registerProperty(&m_8828);
    m_0.registerProperty(&m_9208);
    m_0.registerProperty(&m_9532);
    m_0.registerProperty(&m_10024);
    m_0.registerProperty(&m_10348);
    m_0.registerProperty(&m_10868);
    m_0.registerProperty(&m_11340);
    m_0.registerProperty(&m_11836);
    m_0.registerProperty(&m_12264);
    m_0.registerProperty(&m_12756);
    m_0.registerProperty(&m_13032);
    m_0.registerProperty(&m_13524);
    m_0.registerProperty(&m_14000);
    m_0.registerProperty(&m_14408);
    m_0.registerProperty(&m_14880);
    m_0.registerProperty(&m_15284);
    m_172 = 1;
    m_173 = 0;
    m_174 = 0;
}
