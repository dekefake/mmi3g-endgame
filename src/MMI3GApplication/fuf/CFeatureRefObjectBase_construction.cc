/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CPerfTimerEntryC1Ev=0x09244d48 _ZN21CFeatureRefObjectBaseC1Ev=0x09244d68 _ZTV21CFeatureRefObjectBase=0x099f0600 */
#pragma interface

class CPerfTimerEntry {
public:
    CPerfTimerEntry();

    char m_data[4];
};

class CFeatureRefObjectBase {
public:
    CFeatureRefObjectBase();
    virtual void vf00();

    int m_4;
    CPerfTimerEntry m_8;
};

CFeatureRefObjectBase::CFeatureRefObjectBase()
    : m_4(0)
{
}
