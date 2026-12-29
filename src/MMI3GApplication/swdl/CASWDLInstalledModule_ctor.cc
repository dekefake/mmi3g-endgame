/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11CSwdlStringC1ERKS_=0x08609b84 _ZN21CASWDLInstalledModuleC1ERK11CSwdlStringS2_hS2_iS2_=0x0864ac68 */

class CSwdlString {
public:
    CSwdlString(const CSwdlString &other);
    int m_0[3];
};

class CASWDLInstalledModule {
public:
    CASWDLInstalledModule(const CSwdlString &a, const CSwdlString &b, unsigned char c, const CSwdlString &d, int e, const CSwdlString &f);

private:
    CSwdlString m_0;
    CSwdlString m_12;
    signed char m_24;
    CSwdlString m_28;
    int m_40;
    CSwdlString m_44;
};

CASWDLInstalledModule::CASWDLInstalledModule(const CSwdlString &a, const CSwdlString &b, unsigned char c, const CSwdlString &d, int e, const CSwdlString &f)
    : m_0(a), m_12(b), m_24(c), m_28(d), m_40(e), m_44(f)
{
}
