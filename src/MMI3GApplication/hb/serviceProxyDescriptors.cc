/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct SServiceProxyDescriptor {
    int m_requestCount;
    int m_attributeCount;
    int m_eventCount;
    int m_responseCount;
    int m_notificationCount;
    int m_reserved;
    const char *m_primaryName;
    const char *m_secondaryName;
};

extern int gDtcpParamLoaderInit __asm__("d_09a379b8");
extern SServiceProxyDescriptor gDtcpParamLoaderDesc __asm__("d_09cdf608");
extern const char *gDtcpParamLoaderPrimary __asm__("d_09a379bc");
extern const char *gDtcpParamLoaderSecondary __asm__("d_09a379c0");
extern const char sDtcpParamLoaderName[] __asm__("s_0954f024");

extern int gPersistencyClientInit __asm__("d_09a379c4");
extern SServiceProxyDescriptor gPersistencyClientDesc __asm__("d_09cdf680");
extern const char *gPersistencyClientPrimary __asm__("d_09a379c8");
extern const char *gPersistencyClientSecondary __asm__("d_09a379cc");
extern const char sPersistencyClientName1[] __asm__("s_0954f354");
extern const char sPersistencyClientName2[] __asm__("s_0954f35c");

extern int gPersistencyInit __asm__("d_09a379d0");
extern SServiceProxyDescriptor gPersistencyDesc __asm__("d_09cdf6d0");
extern const char *gPersistencyPrimary __asm__("d_09a379d4");
extern const char *gPersistencySecondary __asm__("d_09a379d8");
extern const char sPersistencyName1[] __asm__("s_0954f5c4");
extern const char sPersistencyName2[] __asm__("s_0954f5ec");

extern int gDtcpParamsProviderInit __asm__("d_09a379dc");
extern SServiceProxyDescriptor gDtcpParamsProviderDesc __asm__("d_09cdf71c");
extern const char *gDtcpParamsProviderPrimary __asm__("d_09a379e0");
extern const char *gDtcpParamsProviderSecondary __asm__("d_09a379e4");
extern const char sDtcpParamsProviderName1[] __asm__("s_0954f7d8");
extern const char sDtcpParamsProviderName2[] __asm__("s_0954f7f0");

extern int gNdrServiceInit __asm__("d_09a37a44");
extern SServiceProxyDescriptor gNdrServiceDesc __asm__("d_09cdfdfc");
extern const char *gNdrServicePrimary __asm__("d_09a37a48");
extern const char *gNdrServiceSecondary __asm__("d_09a37a4c");
extern const char sNdrServiceName[] __asm__("s_09554af0");

extern int gDiagSerInit __asm__("d_09a38398");
extern SServiceProxyDescriptor gDiagSerDesc __asm__("d_09ce2834");
extern const char *gDiagSerPrimary __asm__("d_09a3839c");
extern const char *gDiagSerSecondary __asm__("d_09a383a0");
extern const char sDiagSerName1[] __asm__("s_0959a334");
extern const char sDiagSerName2[] __asm__("s_0959a344");

extern int gDisplayManagementInit __asm__("d_09a383a4");
extern SServiceProxyDescriptor gDisplayManagementDesc __asm__("d_09ce2884");
extern const char *gDisplayManagementPrimary __asm__("d_09a383a8");
extern const char *gDisplayManagementSecondary __asm__("d_09a383ac");
extern const char sDisplayManagementName1[] __asm__("s_0959a5a0");
extern const char sDisplayManagementName2[] __asm__("s_0959a644");

SServiceProxyDescriptor *getDtcpParamLoaderDescriptor() __asm__("FUN_085249d8");
SServiceProxyDescriptor *getPersistencyClientDescriptor() __asm__("FUN_08527a18");
SServiceProxyDescriptor *getPersistencyDescriptor() __asm__("FUN_08529850");
SServiceProxyDescriptor *getDtcpParamsProviderDescriptor() __asm__("FUN_0852ad84");
SServiceProxyDescriptor *getNdrServiceDescriptor() __asm__("FUN_08542188");
SServiceProxyDescriptor *getDiagSerDescriptor() __asm__("FUN_085f3788");
SServiceProxyDescriptor *getDisplayManagementDescriptor() __asm__("FUN_085f5b5c");

SServiceProxyDescriptor *getDtcpParamLoaderDescriptor()
{
    if (!gDtcpParamLoaderInit) {
        gDtcpParamLoaderSecondary = sDtcpParamLoaderName;
        gDtcpParamLoaderDesc.m_requestCount = 2;
        gDtcpParamLoaderDesc.m_attributeCount = 0;
        gDtcpParamLoaderDesc.m_eventCount = 1;
        gDtcpParamLoaderDesc.m_responseCount = 0;
        gDtcpParamLoaderDesc.m_primaryName = gDtcpParamLoaderPrimary;
        gDtcpParamLoaderInit = 1;
        gDtcpParamLoaderDesc.m_secondaryName = sDtcpParamLoaderName;
        gDtcpParamLoaderDesc.m_notificationCount = 0;
        gDtcpParamLoaderDesc.m_reserved = 0;
    }
    return &gDtcpParamLoaderDesc;
}

SServiceProxyDescriptor *getPersistencyClientDescriptor()
{
    if (!gPersistencyClientInit) {
        gPersistencyClientPrimary = sPersistencyClientName1;
        gPersistencyClientSecondary = sPersistencyClientName2;
        gPersistencyClientDesc.m_requestCount = 4;
        gPersistencyClientDesc.m_eventCount = 0;
        gPersistencyClientDesc.m_attributeCount = 2;
        gPersistencyClientDesc.m_responseCount = 2;
        gPersistencyClientDesc.m_primaryName = sPersistencyClientName1;
        gPersistencyClientDesc.m_secondaryName = sPersistencyClientName2;
        gPersistencyClientDesc.m_notificationCount = 1;
        gPersistencyClientDesc.m_reserved = 0;
        gPersistencyClientInit = 1;
    }
    return &gPersistencyClientDesc;
}

SServiceProxyDescriptor *getPersistencyDescriptor()
{
    if (!gPersistencyInit) {
        gPersistencyPrimary = sPersistencyName1;
        gPersistencySecondary = sPersistencyName2;
        gPersistencyDesc.m_requestCount = 6;
        gPersistencyDesc.m_attributeCount = 2;
        gPersistencyDesc.m_eventCount = 1;
        gPersistencyDesc.m_responseCount = 10;
        gPersistencyDesc.m_primaryName = sPersistencyName1;
        gPersistencyDesc.m_secondaryName = sPersistencyName2;
        gPersistencyDesc.m_notificationCount = 3;
        gPersistencyDesc.m_reserved = 0;
        gPersistencyInit = 1;
    }
    return &gPersistencyDesc;
}

SServiceProxyDescriptor *getDtcpParamsProviderDescriptor()
{
    if (!gDtcpParamsProviderInit) {
        gDtcpParamsProviderPrimary = sDtcpParamsProviderName1;
        gDtcpParamsProviderSecondary = sDtcpParamsProviderName2;
        gDtcpParamsProviderDesc.m_requestCount = 3;
        gDtcpParamsProviderDesc.m_attributeCount = 2;
        gDtcpParamsProviderDesc.m_eventCount = 0;
        gDtcpParamsProviderDesc.m_responseCount = 6;
        gDtcpParamsProviderDesc.m_primaryName = sDtcpParamsProviderName1;
        gDtcpParamsProviderDesc.m_secondaryName = sDtcpParamsProviderName2;
        gDtcpParamsProviderDesc.m_notificationCount = 4;
        gDtcpParamsProviderDesc.m_reserved = 0;
        gDtcpParamsProviderInit = 1;
    }
    return &gDtcpParamsProviderDesc;
}

SServiceProxyDescriptor *getNdrServiceDescriptor()
{
    if (!gNdrServiceInit) {
        gNdrServiceSecondary = sNdrServiceName;
        gNdrServiceDesc.m_requestCount = 1;
        gNdrServiceDesc.m_attributeCount = 0;
        gNdrServiceDesc.m_eventCount = 0;
        gNdrServiceDesc.m_responseCount = 0;
        gNdrServiceDesc.m_primaryName = gNdrServicePrimary;
        gNdrServiceInit = 1;
        gNdrServiceDesc.m_secondaryName = sNdrServiceName;
        gNdrServiceDesc.m_notificationCount = 0;
        gNdrServiceDesc.m_reserved = 0;
    }
    return &gNdrServiceDesc;
}

SServiceProxyDescriptor *getDiagSerDescriptor()
{
    if (!gDiagSerInit) {
        gDiagSerPrimary = sDiagSerName1;
        gDiagSerSecondary = sDiagSerName2;
        gDiagSerDesc.m_requestCount = 6;
        gDiagSerInit = 1;
        gDiagSerDesc.m_attributeCount = 1;
        gDiagSerDesc.m_responseCount = 4;
        gDiagSerDesc.m_eventCount = 1;
        gDiagSerDesc.m_primaryName = sDiagSerName1;
        gDiagSerDesc.m_secondaryName = sDiagSerName2;
        gDiagSerDesc.m_notificationCount = 2;
        gDiagSerDesc.m_reserved = 0;
    }
    return &gDiagSerDesc;
}

SServiceProxyDescriptor *getDisplayManagementDescriptor()
{
    if (!gDisplayManagementInit) {
        gDisplayManagementPrimary = sDisplayManagementName1;
        gDisplayManagementSecondary = sDisplayManagementName2;
        gDisplayManagementDesc.m_requestCount = 22;
        gDisplayManagementDesc.m_attributeCount = 9;
        gDisplayManagementDesc.m_eventCount = 0;
        gDisplayManagementDesc.m_responseCount = 41;
        gDisplayManagementDesc.m_primaryName = sDisplayManagementName1;
        gDisplayManagementDesc.m_secondaryName = sDisplayManagementName2;
        gDisplayManagementDesc.m_notificationCount = 10;
        gDisplayManagementDesc.m_reserved = 0;
        gDisplayManagementInit = 1;
    }
    return &gDisplayManagementDesc;
}
