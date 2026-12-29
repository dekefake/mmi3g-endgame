/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CLanguageState;
class CRipSession;
class CVCardExchangePresCtrl;
class CVCardExchangePresCtrlItem;
class CtemicBthsApi;
class CtemicBthsApiInfo;
class CtemicBthsApiInfoRef;

class CLanguageState {
public:
    int value() const { return m_0; }

    int m_0;
};

class CRipSession {
public:
    bool operator==(const CRipSession &other) const __asm__("FUN_08f73fbc");

    unsigned short m_0;
};

class CVCardExchangePresCtrl {
public:
    int language() __asm__("FUN_088a17f8");

    int m_0[89];
    CVCardExchangePresCtrlItem *m_356;
};

class CVCardExchangePresCtrlItem {
public:
    int m_0[29];
    CLanguageState m_116;
};

class CtemicBthsApiInfoRef {
public:
    CtemicBthsApiInfo *operator->() const { return m_0; }

    CtemicBthsApiInfo *m_0;
};

class CtemicBthsApi {
public:
    const char *vf10() __asm__("FUN_08fbdca8");

    int m_0[36];
    CtemicBthsApiInfoRef m_144;
};

class CtemicBthsApiInfo {
public:
    char m_0[17];
    char m_17[1];
};

int CVCardExchangePresCtrl::language()
{
    return m_356->m_116.value();
}

bool CRipSession::operator==(const CRipSession &other) const
{
    return m_0 == other.m_0;
}

const char *CtemicBthsApi::vf10()
{
    return m_144->m_17;
}
