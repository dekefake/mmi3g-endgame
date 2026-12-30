/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBParameterListC1Ev=0x0809e100 _ZN19CHBFunctionPropertyC2Ev=0x080a0594 _ZN23CMostClassifiedPropertyC1Ev=0x08758df0 _ZTV23CMostClassifiedProperty=0x0980521c */
#pragma interface

class CHBFunctionProperty {
public:
    CHBFunctionProperty();
    virtual void vf00();

    char m_unused4[232];
};

class CHBParameterList {
public:
    CHBParameterList();

    char m_data0[20];
};

class CMostClassifiedProperty : public CHBFunctionProperty {
public:
    CMostClassifiedProperty();

    CHBParameterList m_236;
    CHBParameterList m_256;
    CHBParameterList m_276;
    CHBParameterList m_296;
    CHBParameterList m_316;
    char m_unused336[1];
    signed char m_337;
};

CMostClassifiedProperty::CMostClassifiedProperty()
    : m_337(0)
{
}
