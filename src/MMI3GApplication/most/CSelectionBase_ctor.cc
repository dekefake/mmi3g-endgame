/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSelectionBaseC1Ev=0x08c7231c _ZN16CHBParameterListC1Ev=0x0809e100 _ZN19CHBFunctionPropertyC2Ev=0x080a0594 _ZTV14CSelectionBase=0x09805870 */
#pragma interface

class CHBFunctionProperty {
public:
    CHBFunctionProperty();
    virtual void vf00();

    int m_4[57];
};

class CHBParameterList {
public:
    CHBParameterList();

    int m_0[5];
};

class CSelectionBase : public CHBFunctionProperty {
public:
    CSelectionBase();

private:
    int m_232;
    CHBParameterList m_236;
    CHBParameterList m_256;
    CHBParameterList m_276;
    CHBParameterList m_296;
    CHBParameterList m_316;
    int m_336;
    int m_340;
    bool m_344;
    bool m_345;
};

CSelectionBase::CSelectionBase() : m_232(0), m_336(0), m_340(0), m_344(0), m_345(0)
{
}
