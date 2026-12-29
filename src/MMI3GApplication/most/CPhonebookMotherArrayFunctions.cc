/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CHBFunctionPropMotherArrayC2Ev=0x0923b8c0 _ZTV21CPhonebookFunction700=0x09977f7c _ZN21CPhonebookFunction700C1Ev=0x0900ae80 _ZTV21CPhonebookFunction600=0x09977e14 _ZN21CPhonebookFunction600C1Ev=0x0900afcc _ZTV21CPhonebookFunction500=0x09977cac _ZN21CPhonebookFunction500C1Ev=0x0900b118 _ZTV21CPhonebookFunction430=0x09977b44 _ZN21CPhonebookFunction430C1Ev=0x0900b264 _ZTV21CPhonebookFunction420=0x099779dc _ZN21CPhonebookFunction420C1Ev=0x0900b3b0 _ZTV21CPhonebookFunction410=0x09977874 _ZN21CPhonebookFunction410C1Ev=0x0900b4fc _ZTV21CPhonebookFunction400=0x0997770c _ZN21CPhonebookFunction400C1Ev=0x0900b648 */
#pragma interface

class CHBWindowIdList {
public:
    void append(const unsigned short &id) __asm__("FUN_08064768");

private:
    char m_data[16];
};

struct SHBMotherFlags {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CHBFunctionMotherPrimary {
public:
    virtual void p0();
    virtual void p1();
    virtual void p2();
    virtual void p3();
    virtual void p4();
    virtual void p5();
    virtual void p6();
    virtual void p7();
    virtual void p8();
    virtual void p9();
    virtual void p10();
    virtual void p11();
    virtual void p12();
    virtual void p13();
    virtual void p14();
    virtual void p15();
    virtual void p16();
    virtual void p17();
    virtual void p18();
    virtual void p19();
    virtual void p20();
    virtual void p21();
    virtual void p22();
    virtual void p23();
    virtual void p24();
    virtual void p25();
    virtual void p26();
    virtual void p27();
    virtual void p28();
    virtual void p29();
    virtual void p30();
    virtual void p31();
    virtual void p32();
    virtual void p33();
    virtual void p34();
    virtual void p35();
    virtual void p36();
    virtual void p37();
    virtual void p38();
    virtual void p39();
    virtual void p40();
    virtual void p41();
    virtual void p42();
    virtual void p43();
    virtual void p44();
    virtual void p45();
    virtual void p46();
    virtual void p47();
    virtual void p48();
    virtual void p49();
    virtual void p50();
    virtual void p51();
    virtual void p52();
    virtual void p53();
    virtual void p54();
    virtual void p55();
    virtual void p56();
    virtual void p57();

protected:
    int m_valid;
    int m_instance;
    int m_enabled;
    unsigned short m_functionId;
    int m_opTypes;
    char m_18[164];
};

class CHBFunctionPropBase : public CHBFunctionMotherPrimary {
protected:
    SHBMotherFlags m_flags;
    char m_d0[24];
    unsigned char m_maxWindows;
    char m_e9[283];
};

class CHBFunctionMotherSecondary {
public:
    virtual void s0();
};

class CHBFunctionPropMotherArray : public CHBFunctionPropBase, public CHBFunctionMotherSecondary {
public:
    CHBFunctionPropMotherArray();

protected:
    char m_208[12];
    CHBWindowIdList m_windowIds;
};

class CPhonebookFunction700 : public CHBFunctionPropMotherArray {
public:
    CPhonebookFunction700();
    virtual void v0();
};
class CPhonebookFunction600 : public CHBFunctionPropMotherArray {
public:
    CPhonebookFunction600();
    virtual void v0();
};
class CPhonebookFunction500 : public CHBFunctionPropMotherArray {
public:
    CPhonebookFunction500();
    virtual void v0();
};
class CPhonebookFunction430 : public CHBFunctionPropMotherArray {
public:
    CPhonebookFunction430();
    virtual void v0();
};
class CPhonebookFunction420 : public CHBFunctionPropMotherArray {
public:
    CPhonebookFunction420();
    virtual void v0();
};
class CPhonebookFunction410 : public CHBFunctionPropMotherArray {
public:
    CPhonebookFunction410();
    virtual void v0();
};
class CPhonebookFunction400 : public CHBFunctionPropMotherArray {
public:
    CPhonebookFunction400();
    virtual void v0();
};

CPhonebookFunction700::CPhonebookFunction700()
{
    m_valid = 1;
    m_flags.m_4 = 0;
    m_instance = 0;
    m_flags.m_12 = 1;
    m_enabled = 1;
    m_flags.m_8 = 0;
    m_flags.m_16 = 0;
    m_functionId = 0x700;
    m_windowIds.append(1793);
    m_windowIds.append(1794);
    m_windowIds.append(1795);
    m_windowIds.append(1796);
    m_windowIds.append(1797);
    m_windowIds.append(1798);
    m_windowIds.append(1799);
    m_windowIds.append(1800);
    m_windowIds.append(1801);
    m_windowIds.append(1802);
    m_windowIds.append(1803);
    m_windowIds.append(1804);
    m_windowIds.append(1805);
    m_windowIds.append(1806);
    m_windowIds.append(1807);
    m_maxWindows = 5;
    m_opTypes = 0x9001;
}
CPhonebookFunction600::CPhonebookFunction600()
{
    m_valid = 1;
    m_flags.m_4 = 0;
    m_instance = 0;
    m_flags.m_12 = 1;
    m_enabled = 1;
    m_flags.m_8 = 0;
    m_flags.m_16 = 0;
    m_functionId = 0x600;
    m_windowIds.append(1537);
    m_windowIds.append(1538);
    m_windowIds.append(1539);
    m_windowIds.append(1540);
    m_windowIds.append(1541);
    m_windowIds.append(1542);
    m_windowIds.append(1543);
    m_windowIds.append(1544);
    m_windowIds.append(1545);
    m_windowIds.append(1546);
    m_windowIds.append(1547);
    m_windowIds.append(1548);
    m_windowIds.append(1549);
    m_windowIds.append(1550);
    m_windowIds.append(1551);
    m_maxWindows = 6;
    m_opTypes = 0x9003;
}
CPhonebookFunction500::CPhonebookFunction500()
{
    m_valid = 1;
    m_flags.m_4 = 0;
    m_instance = 0;
    m_flags.m_12 = 1;
    m_enabled = 1;
    m_flags.m_8 = 0;
    m_flags.m_16 = 0;
    m_functionId = 0x500;
    m_windowIds.append(1281);
    m_windowIds.append(1282);
    m_windowIds.append(1283);
    m_windowIds.append(1284);
    m_windowIds.append(1285);
    m_windowIds.append(1286);
    m_windowIds.append(1287);
    m_windowIds.append(1288);
    m_windowIds.append(1289);
    m_windowIds.append(1290);
    m_windowIds.append(1291);
    m_windowIds.append(1292);
    m_windowIds.append(1293);
    m_windowIds.append(1294);
    m_windowIds.append(1295);
    m_maxWindows = 6;
    m_opTypes = 0x9003;
}
CPhonebookFunction430::CPhonebookFunction430()
{
    m_valid = 1;
    m_flags.m_4 = 0;
    m_instance = 0;
    m_flags.m_12 = 1;
    m_enabled = 1;
    m_flags.m_8 = 0;
    m_flags.m_16 = 0;
    m_functionId = 0x430;
    m_windowIds.append(1073);
    m_windowIds.append(1074);
    m_windowIds.append(1075);
    m_windowIds.append(1076);
    m_windowIds.append(1077);
    m_windowIds.append(1078);
    m_windowIds.append(1079);
    m_windowIds.append(1080);
    m_windowIds.append(1081);
    m_windowIds.append(1082);
    m_windowIds.append(1083);
    m_windowIds.append(1084);
    m_windowIds.append(1085);
    m_windowIds.append(1086);
    m_windowIds.append(1087);
    m_maxWindows = 5;
    m_opTypes = 0x9001;
}
CPhonebookFunction420::CPhonebookFunction420()
{
    m_valid = 1;
    m_flags.m_4 = 0;
    m_instance = 0;
    m_flags.m_12 = 1;
    m_enabled = 1;
    m_flags.m_8 = 0;
    m_flags.m_16 = 0;
    m_functionId = 0x420;
    m_windowIds.append(1057);
    m_windowIds.append(1058);
    m_windowIds.append(1059);
    m_windowIds.append(1060);
    m_windowIds.append(1061);
    m_windowIds.append(1062);
    m_windowIds.append(1063);
    m_windowIds.append(1064);
    m_windowIds.append(1065);
    m_windowIds.append(1066);
    m_windowIds.append(1067);
    m_windowIds.append(1068);
    m_windowIds.append(1069);
    m_windowIds.append(1070);
    m_windowIds.append(1071);
    m_maxWindows = 5;
    m_opTypes = 0x9001;
}
CPhonebookFunction410::CPhonebookFunction410()
{
    m_valid = 1;
    m_flags.m_4 = 0;
    m_instance = 0;
    m_flags.m_12 = 1;
    m_enabled = 1;
    m_flags.m_8 = 0;
    m_flags.m_16 = 0;
    m_functionId = 0x410;
    m_windowIds.append(1041);
    m_windowIds.append(1042);
    m_windowIds.append(1043);
    m_windowIds.append(1044);
    m_windowIds.append(1045);
    m_windowIds.append(1046);
    m_windowIds.append(1047);
    m_windowIds.append(1048);
    m_windowIds.append(1049);
    m_windowIds.append(1050);
    m_windowIds.append(1051);
    m_windowIds.append(1052);
    m_windowIds.append(1053);
    m_windowIds.append(1054);
    m_windowIds.append(1055);
    m_maxWindows = 5;
    m_opTypes = 0x9001;
}
CPhonebookFunction400::CPhonebookFunction400()
{
    m_valid = 1;
    m_flags.m_4 = 0;
    m_instance = 0;
    m_flags.m_12 = 1;
    m_enabled = 1;
    m_flags.m_8 = 0;
    m_flags.m_16 = 0;
    m_functionId = 0x400;
    m_windowIds.append(1025);
    m_windowIds.append(1026);
    m_windowIds.append(1027);
    m_windowIds.append(1028);
    m_windowIds.append(1029);
    m_windowIds.append(1030);
    m_windowIds.append(1031);
    m_windowIds.append(1032);
    m_windowIds.append(1033);
    m_windowIds.append(1034);
    m_windowIds.append(1035);
    m_windowIds.append(1036);
    m_windowIds.append(1037);
    m_windowIds.append(1038);
    m_windowIds.append(1039);
    m_maxWindows = 3;
    m_opTypes = 0x9001;
}
