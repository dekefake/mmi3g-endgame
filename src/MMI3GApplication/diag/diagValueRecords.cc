/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CDiagParameter {
    CDiagParameter &operator=(const CDiagParameter &other) __asm__("FUN_08fd5ca4");

    int m_data[6];
};

struct CDiagParameters {
    CDiagParameters &operator=(const CDiagParameters &other) __asm__("FUN_08fd48cc");

    int m_data[14];
};

struct CRBDiagServiceKey {
    CRBDiagServiceKey &operator=(const CRBDiagServiceKey &other) __asm__("FUN_093aa7f8");

    int m_data;
};

struct CRBDiagExecInfo {
    CRBDiagExecInfo &operator=(const CRBDiagExecInfo &other) __asm__("FUN_093aa838");

    int m_0;
    CDiagParameter m_4;
    CDiagParameters m_28;
    CDiagParameters m_84;
    short m_140;
    char m_142;
    CRBDiagServiceKey m_144;
};

CRBDiagExecInfo &CRBDiagExecInfo::operator=(const CRBDiagExecInfo &other)
{
    if (this != &other) {
        m_4 = other.m_4;
        m_28 = other.m_28;
        m_84 = other.m_84;
        m_140 = other.m_140;
        m_142 = other.m_142;
        m_144 = other.m_144;
    }
    return *this;
}
