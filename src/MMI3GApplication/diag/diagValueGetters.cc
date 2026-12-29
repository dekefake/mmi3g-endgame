/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CDiagParametersC1ERKS_=0x08fd62fc */
class CDiagParameters {
public:
    CDiagParameters(const CDiagParameters &other);

    int m_0[4];
};

class CDiagEntry {
public:
    CDiagParameters diagParameters() const __asm__("FUN_08fd9168");

    int m_0[21];
    CDiagParameters m_diagParameters;
};

class CDiagEntry2 {
public:
    CDiagParameters diagParameters() const __asm__("FUN_093b0790");

    int m_0[7];
    CDiagParameters m_diagParameters;
};

CDiagParameters CDiagEntry::diagParameters() const
{
    return m_diagParameters;
}

CDiagParameters CDiagEntry2::diagParameters() const
{
    return m_diagParameters;
}
