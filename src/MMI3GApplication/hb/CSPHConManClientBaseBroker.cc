/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPHConManClientBaseBroker {
public:
    static CSPHConManClientBaseBroker *attach(const char *text, int value) __asm__("FUN_091674d4");
};

class CSPHDisplayManagementClientBaseBroker {
public:
    static CSPHDisplayManagementClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0917b3b8");
};

class CSPHIOControllerClientBaseBroker {
public:
    static CSPHIOControllerClientBaseBroker *attach(const char *text, int value) __asm__("FUN_091813a8");
};

class CSCradleDiagnoseClientBaseBroker {
public:
    static CSCradleDiagnoseClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0919a5f4");
};

class CSPHPowerManagementClientBaseBroker {
public:
    static CSPHPowerManagementClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0919d29c");
};

class CSPHProfileManagerClientBaseBroker {
public:
    static CSPHProfileManagerClientBaseBroker *attach(const char *text, int value) __asm__("FUN_091a01a8");
};

class CSPVCardClientBaseBroker {
public:
    static CSPVCardClientBaseBroker *attach(const char *text, int value) __asm__("FUN_091c826c");
};

class CSPProfileManagerClientBaseBroker {
public:
    static CSPProfileManagerClientBaseBroker *attach(const char *text, int value) __asm__("FUN_091cd5c0");
};

class CSPProfMgrAdbClientBaseBroker {
public:
    static CSPProfMgrAdbClientBaseBroker *attach(const char *text, int value) __asm__("FUN_091cfc44");
};

void createProxy() __asm__("FUN_0916769c");
void createProxy2() __asm__("FUN_0917bb08");
void createProxy3() __asm__("FUN_09181664");
void createProxy4() __asm__("FUN_0919a87c");
void createProxy5() __asm__("FUN_0919d4ec");
void createProxy6() __asm__("FUN_091a07d8");
void createProxy7() __asm__("FUN_091c841c");
void createProxy8() __asm__("FUN_091cd9f4");
void createProxy9() __asm__("FUN_091cfeac");
extern const char sSPHConMan[] __asm__("d_099d50a4");
extern const char sSCradleDiagnose[] __asm__("d_099d863c");
extern const char sSPHPowerManagement[] __asm__("d_099d8980");
extern const char sSPProfileManager[] __asm__("d_099db888");
extern const char sSPProfMgrAdb[] __asm__("d_099dbb7c");
extern const char sSPHDisplayManagement[] __asm__("s_099d6324");
extern const char sSPHIOController[] __asm__("s_099d6cd0");
extern const char sSPHProfileManager[] __asm__("s_099d8cdc");
extern const char sSPVCard[] __asm__("s_099db174");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPHConManClientBaseBroker *CSPHConManClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHConManClientBaseBroker *)hbGetProxyMajor(sSPHConMan, text, createProxy, value, 1);
}

CSPHDisplayManagementClientBaseBroker *CSPHDisplayManagementClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHDisplayManagementClientBaseBroker *)hbGetProxyMajor(sSPHDisplayManagement, text, createProxy2, value, 1);
}

CSPHIOControllerClientBaseBroker *CSPHIOControllerClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHIOControllerClientBaseBroker *)hbGetProxyMajor(sSPHIOController, text, createProxy3, value, 1);
}

CSCradleDiagnoseClientBaseBroker *CSCradleDiagnoseClientBaseBroker::attach(const char *text, int value)
{
    return (CSCradleDiagnoseClientBaseBroker *)hbGetProxyMajor(sSCradleDiagnose, text, createProxy4, value, 1);
}

CSPHPowerManagementClientBaseBroker *CSPHPowerManagementClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHPowerManagementClientBaseBroker *)hbGetProxyMajor(sSPHPowerManagement, text, createProxy5, value, 1);
}

CSPHProfileManagerClientBaseBroker *CSPHProfileManagerClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHProfileManagerClientBaseBroker *)hbGetProxyMajor(sSPHProfileManager, text, createProxy6, value, 1);
}

CSPVCardClientBaseBroker *CSPVCardClientBaseBroker::attach(const char *text, int value)
{
    return (CSPVCardClientBaseBroker *)hbGetProxyMajor(sSPVCard, text, createProxy7, value, 1);
}

CSPProfileManagerClientBaseBroker *CSPProfileManagerClientBaseBroker::attach(const char *text, int value)
{
    return (CSPProfileManagerClientBaseBroker *)hbGetProxyMajor(sSPProfileManager, text, createProxy8, value, 1);
}

CSPProfMgrAdbClientBaseBroker *CSPProfMgrAdbClientBaseBroker::attach(const char *text, int value)
{
    return (CSPProfMgrAdbClientBaseBroker *)hbGetProxyMajor(sSPProfMgrAdb, text, createProxy9, value, 1);
}
