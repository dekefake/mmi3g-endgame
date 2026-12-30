/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char sMapViewerAudiNG3ImplFile[] __asm__("s_0955dd90");
extern const char sNavUpdateCtrlFile[] __asm__("s_0956e7ec");

struct CNavPoiOption {
    void init() __asm__("FUN_08597438");

    int m_0;
    int m_type;
    int m_value;
};

class CNavPoiOptionFactory {
public:
    CNavPoiOption makeType4(int value) __asm__("FUN_085974b0");
    CNavPoiOption makeType1(int value) __asm__("FUN_08597760");
    CNavPoiOption makeType2(int value) __asm__("FUN_0859778c");
};

class CMapViewerAudiNG3Target {
public:
    void forwardA(int a, int b, int c, int d) __asm__("FUN_08dcafc0");
    void forwardB(int a, int b, int c, int d) __asm__("FUN_08dcb050");
};

class CSPHMapViewerAudiNG3Impl {
public:
    void handleA(int a, int b, int c, int d) __asm__("FUN_08560768");
    void handleB(int a, int b, int c, int d) __asm__("FUN_0856083c");

private:
    char m_0[20];
    CMapViewerAudiNG3Target *m_target;
};

class CNavUpdateTarget {
public:
    void forwardA(int a, int b, int c, int d) __asm__("FUN_086083d0");
    void forwardB(int a, int b, int c, int d) __asm__("FUN_08719684");
};

class CPNavUpdateCtrl {
public:
    void handleA(int a, int b, int c, int d) __asm__("FUN_08588ed8");
    void handleB(int a, int b, int c, int d) __asm__("FUN_08588fe0");

private:
    char m_0[20];
    CNavUpdateTarget *m_target;
};

struct CNavListValue {
    void copyFrom(const CNavListValue &other) __asm__("FUN_0806c508");
    void copyFromEx(const CNavListValue &other) __asm__("FUN_085b0304");

    int m_0;
    int m_1;
    int m_2;
};

class CSPHTmcShmPresCtl {
public:
    CNavListValue getPrimary() __asm__("FUN_085bc2b0");
    CNavListValue getSecondary() __asm__("FUN_085bc2d4");

private:
    int m_0;
    CNavListValue m_primary;
    int m_16;
    CNavListValue m_secondary;
};

class CNavKeyedString {
public:
    void copyConstruct(const CHBString &other) __asm__("FUN_08078b38");
    void copyFrom(const CNavKeyedString &other) __asm__("FUN_08590794");

    int m_key;
    CHBString m_text;
};

CNavPoiOption CNavPoiOptionFactory::makeType4(int value)
{
    CNavPoiOption option;
    option.init();
    option.m_type = 4;
    option.m_value = value;
    return option;
}

CNavPoiOption CNavPoiOptionFactory::makeType1(int value)
{
    CNavPoiOption option;
    option.init();
    option.m_type = 1;
    option.m_value = value;
    return option;
}

CNavPoiOption CNavPoiOptionFactory::makeType2(int value)
{
    CNavPoiOption option;
    option.init();
    option.m_type = 2;
    option.m_value = value;
    return option;
}

void CSPHMapViewerAudiNG3Impl::handleA(int a, int b, int c, int d)
{
    if (!m_target)
        hbAssertFailed(2413, sMapViewerAudiNG3ImplFile);
    else
        m_target->forwardA(a, b, c, d);
}

void CSPHMapViewerAudiNG3Impl::handleB(int a, int b, int c, int d)
{
    if (!m_target)
        hbAssertFailed(2539, sMapViewerAudiNG3ImplFile);
    else
        m_target->forwardB(a, b, c, d);
}

void CPNavUpdateCtrl::handleA(int a, int b, int c, int d)
{
    if (!m_target)
        hbAssertFailed(299, sNavUpdateCtrlFile);
    else
        m_target->forwardA(a, b, c, d);
}

void CPNavUpdateCtrl::handleB(int a, int b, int c, int d)
{
    if (!m_target)
        hbAssertFailed(522, sNavUpdateCtrlFile);
    else
        m_target->forwardB(a, b, c, d);
}

CNavListValue CSPHTmcShmPresCtl::getPrimary()
{
    CNavListValue result;
    result.copyFrom(m_primary);
    return result;
}

CNavListValue CSPHTmcShmPresCtl::getSecondary()
{
    CNavListValue result;
    result.copyFromEx(m_secondary);
    return result;
}

void CNavKeyedString::copyFrom(const CNavKeyedString &other)
{
    int key = other.m_key;
    m_key = key;
    ((CNavKeyedString *)&m_text)->copyConstruct(other.m_text);
}
