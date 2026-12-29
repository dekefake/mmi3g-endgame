/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGTmcStringD2Ev=0x0808b138 _ZN21CTunerSessionListBaseD2Ev=0x0808b204 */

class CGTmcString {
public:
    ~CGTmcString();

    int m_0;
};

class CTunerSessionListBase : public CGTmcString {
public:
    ~CTunerSessionListBase();
};

CTunerSessionListBase::~CTunerSessionListBase()
{
}
