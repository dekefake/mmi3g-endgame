/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CASWDLPathNameC1ERKS_=0x08609b84 _ZN14CASWDLPathNameD1Ev=0x08609ae0 _ZN14CASWDLPathNameC1EPKc=0x08609af8 _ZplRK14CASWDLPathNameS1_=0x08609c98 _ZN11CASWDLGuardC1Ei=0x086eb0e4 _ZN11CASWDLGuardD1Ev=0x086eb108 */

struct CASWDLPathName {
    CASWDLPathName(const char *s);
    CASWDLPathName(const CASWDLPathName &other);
    ~CASWDLPathName();
    bool isEmpty() const __asm__("FUN_08609c70");
    char m_data[12];
};
CASWDLPathName operator+(const CASWDLPathName &a, const CASWDLPathName &b);
CASWDLPathName &operator<<(const CASWDLPathName &a, int v) __asm__("FUN_086e3d10");
CASWDLPathName &operator<<(const CASWDLPathName &a, unsigned int v) __asm__("FUN_086e3a00");
CASWDLPathName &operator<<(const CASWDLPathName &a, const CASWDLPathName &b) __asm__("FUN_08609df0");
void swdlAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
struct CASWDLGuard {
    CASWDLGuard(int handle);
    ~CASWDLGuard();
    char m_data[8];
};
struct CASWDLSessionHandle {
    char m_pad0[8];
    int m_mutexHandle;
    char m_pad12[20];
    int m_hasIndex;
    unsigned int m_index;
    int m_isSingle;
};
extern const char g_swdlPathSep[] __asm__("d_095bdab0");
extern const char g_swdlPathFile[] __asm__("s_095bdb30");
extern const char g_swdlKeyGeneral[] __asm__("s_095bdae0");
extern const char g_swdlKeyPreSwdl[] __asm__("s_095bdab4");
extern const char g_swdlKeyPostSwdl[] __asm__("s_095bdac0");
extern const char g_swdlKeyMeta[] __asm__("s_095bdad4");
extern const char g_swdlKeyScript[] __asm__("s_095bdb50");

struct CASWDLSectionPaths {
    char m_pad0[16];
    CASWDLPathName m_basePath;
    int m_subIndex;
    char m_pad32[92];
    CASWDLSessionHandle m_session;
    CASWDLPathName getGeneralPath() __asm__("FUN_08686a60");
    CASWDLPathName getPreSwdlPath() __asm__("FUN_08686b78");
    CASWDLPathName getPostSwdlPath() __asm__("FUN_08686c90");
};
struct CASWDLDevicePaths {
    char m_pad0[40];
    CASWDLPathName m_deviceBase;
    CASWDLPathName m_fieldA;
    CASWDLPathName m_fieldB;
    char m_pad76[48];
    CASWDLSessionHandle m_session;
    CASWDLPathName getGeneralPath() __asm__("FUN_0868715c");
    CASWDLPathName getPreSwdlPath() __asm__("FUN_086872a4");
    CASWDLPathName getMetaPath() __asm__("FUN_086873ec");
    CASWDLPathName getScriptPath() __asm__("FUN_08687534");
    CASWDLPathName getPostSwdlPath() __asm__("FUN_0868767c");
    CASWDLPathName getFieldA() __asm__("FUN_086877c4");
    CASWDLPathName getFieldB() __asm__("FUN_0868780c");
};

CASWDLPathName CASWDLSectionPaths::getGeneralPath()
{
    CASWDLGuard guard(m_session.m_mutexHandle);
    if (!m_subIndex)
        return m_basePath + CASWDLPathName(g_swdlPathSep) + CASWDLPathName(g_swdlKeyGeneral);
    return m_basePath + CASWDLPathName(g_swdlPathSep) << m_subIndex << CASWDLPathName(g_swdlPathSep) << CASWDLPathName(g_swdlKeyGeneral);
}
CASWDLPathName CASWDLSectionPaths::getPreSwdlPath()
{
    CASWDLGuard guard(m_session.m_mutexHandle);
    if (!m_subIndex)
        return m_basePath + CASWDLPathName(g_swdlPathSep) + CASWDLPathName(g_swdlKeyPreSwdl);
    return m_basePath + CASWDLPathName(g_swdlPathSep) << m_subIndex << CASWDLPathName(g_swdlPathSep) << CASWDLPathName(g_swdlKeyPreSwdl);
}
CASWDLPathName CASWDLSectionPaths::getPostSwdlPath()
{
    CASWDLGuard guard(m_session.m_mutexHandle);
    if (!m_subIndex)
        return m_basePath + CASWDLPathName(g_swdlPathSep) + CASWDLPathName(g_swdlKeyPostSwdl);
    return m_basePath + CASWDLPathName(g_swdlPathSep) << m_subIndex << CASWDLPathName(g_swdlPathSep) << CASWDLPathName(g_swdlKeyPostSwdl);
}
CASWDLPathName CASWDLDevicePaths::getGeneralPath()
{
    CASWDLGuard guard(m_session.m_mutexHandle);
    if (m_deviceBase.isEmpty())
        swdlAssertFailed(0x28a, g_swdlPathFile);
    if (m_session.m_hasIndex && !m_session.m_isSingle)
        return m_deviceBase + CASWDLPathName(g_swdlPathSep) << m_session.m_index << CASWDLPathName(g_swdlPathSep) << CASWDLPathName(g_swdlKeyGeneral);
    return m_deviceBase + CASWDLPathName(g_swdlPathSep) + CASWDLPathName(g_swdlKeyGeneral);
}
CASWDLPathName CASWDLDevicePaths::getPreSwdlPath()
{
    CASWDLGuard guard(m_session.m_mutexHandle);
    if (m_deviceBase.isEmpty())
        swdlAssertFailed(0x29a, g_swdlPathFile);
    if (m_session.m_hasIndex && !m_session.m_isSingle)
        return m_deviceBase + CASWDLPathName(g_swdlPathSep) << m_session.m_index << CASWDLPathName(g_swdlPathSep) << CASWDLPathName(g_swdlKeyPreSwdl);
    return m_deviceBase + CASWDLPathName(g_swdlPathSep) + CASWDLPathName(g_swdlKeyPreSwdl);
}
CASWDLPathName CASWDLDevicePaths::getMetaPath()
{
    CASWDLGuard guard(m_session.m_mutexHandle);
    if (m_deviceBase.isEmpty())
        swdlAssertFailed(0x2aa, g_swdlPathFile);
    if (m_session.m_hasIndex && !m_session.m_isSingle)
        return m_deviceBase + CASWDLPathName(g_swdlPathSep) << m_session.m_index << CASWDLPathName(g_swdlPathSep) << CASWDLPathName(g_swdlKeyMeta);
    return m_deviceBase + CASWDLPathName(g_swdlPathSep) + CASWDLPathName(g_swdlKeyMeta);
}
CASWDLPathName CASWDLDevicePaths::getScriptPath()
{
    CASWDLGuard guard(m_session.m_mutexHandle);
    if (m_deviceBase.isEmpty())
        swdlAssertFailed(0x2ba, g_swdlPathFile);
    if (m_session.m_hasIndex && !m_session.m_isSingle)
        return m_deviceBase + CASWDLPathName(g_swdlPathSep) << m_session.m_index << CASWDLPathName(g_swdlPathSep) << CASWDLPathName(g_swdlKeyScript);
    return m_deviceBase + CASWDLPathName(g_swdlPathSep) + CASWDLPathName(g_swdlKeyScript);
}
CASWDLPathName CASWDLDevicePaths::getPostSwdlPath()
{
    CASWDLGuard guard(m_session.m_mutexHandle);
    if (m_deviceBase.isEmpty())
        swdlAssertFailed(0x2ca, g_swdlPathFile);
    if (m_session.m_hasIndex && !m_session.m_isSingle)
        return m_deviceBase + CASWDLPathName(g_swdlPathSep) << m_session.m_index << CASWDLPathName(g_swdlPathSep) << CASWDLPathName(g_swdlKeyPostSwdl);
    return m_deviceBase + CASWDLPathName(g_swdlPathSep) + CASWDLPathName(g_swdlKeyPostSwdl);
}
CASWDLPathName CASWDLDevicePaths::getFieldA()
{
    CASWDLGuard guard(m_session.m_mutexHandle);
    return m_fieldA;
}
CASWDLPathName CASWDLDevicePaths::getFieldB()
{
    CASWDLGuard guard(m_session.m_mutexHandle);
    return m_fieldB;
}
