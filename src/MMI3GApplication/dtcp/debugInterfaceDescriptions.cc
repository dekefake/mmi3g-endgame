/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct SHBInterfaceDescription {
    int m_serviceId;
    int m_version;
    int m_minorVersion;
    int m_requests;
    int m_responses;
    int m_options;
    const char *m_attributes;
    const char *m_parameters;
};

extern int dtcpDebugReady __asm__("d_09a37850");
extern const char *dtcpDebugAttributes __asm__("d_09a37854");
extern const char *dtcpDebugParameters __asm__("d_09a37858");
extern const char dtcpDebugNoParameters[] __asm__("s_0951bb48");
extern SHBInterfaceDescription dtcpDebugDescription __asm__("d_09cdc424");
extern int mmeDebugReady __asm__("d_09a37874");
extern const char *mmeDebugAttributes __asm__("d_09a37878");
extern const char *mmeDebugParameters __asm__("d_09a3787c");
extern const char mmeDebugAttributeTypes[] __asm__("s_0951c1f0");
extern const char mmeDebugNoParameters[] __asm__("s_0951c258");
extern SHBInterfaceDescription mmeDebugDescription __asm__("d_09cdc514");

const SHBInterfaceDescription &dtcpDebugInterface() __asm__("FUN_0844ec58");
const SHBInterfaceDescription &mmeDebugInterface() __asm__("FUN_08454450");

const SHBInterfaceDescription &dtcpDebugInterface()
{
    if (!dtcpDebugReady) {
        dtcpDebugParameters = dtcpDebugNoParameters;
        dtcpDebugDescription.m_serviceId = 8;
        dtcpDebugDescription.m_version = 0;
        dtcpDebugDescription.m_minorVersion = 0;
        dtcpDebugDescription.m_requests = 0;
        dtcpDebugDescription.m_attributes = dtcpDebugAttributes;
        dtcpDebugDescription.m_parameters = dtcpDebugNoParameters;
        dtcpDebugDescription.m_responses = 0;
        dtcpDebugDescription.m_options = 0;
        dtcpDebugReady = 1;
    }
    return dtcpDebugDescription;
}

const SHBInterfaceDescription &mmeDebugInterface()
{
    if (!mmeDebugReady) {
        mmeDebugAttributes = mmeDebugAttributeTypes;
        mmeDebugParameters = mmeDebugNoParameters;
        mmeDebugDescription.m_serviceId = 5;
        mmeDebugDescription.m_version = 5;
        mmeDebugDescription.m_minorVersion = 0;
        mmeDebugDescription.m_requests = 26;
        mmeDebugDescription.m_attributes = mmeDebugAttributeTypes;
        mmeDebugDescription.m_parameters = mmeDebugNoParameters;
        mmeDebugDescription.m_responses = 7;
        mmeDebugDescription.m_options = 0;
        mmeDebugReady = 1;
    }
    return mmeDebugDescription;
}
