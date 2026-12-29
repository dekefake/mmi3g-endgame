/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CHBParameterList=0x093d8b28 _ZN18CParameterListDataC1Ev=0x0809e0e0 _ZN16CHBParameterListC1Ev=0x0809e100 _ZTV12CHBParameter=0x093d8b38 _ZN12CHBParameterC2Ev=0x0809e198 _ZN12CHBParameterD2Ev=0x0809e1b8 */

#pragma interface

class CHBParameter {
public:
    CHBParameter();
    virtual ~CHBParameter();

    int m_4;
    signed char m_8;
};

class CParameterListData {
public:
    CParameterListData();

    int m_0;
};

class CHBParameterList {
public:
    CHBParameterList();
    virtual ~CHBParameterList();

    CParameterListData m_4;
};

CHBParameterList::CHBParameterList()
{
}

CHBParameter::CHBParameter()
{
    m_4 = 0;
    m_8 = 0;
}

CHBParameter::~CHBParameter()
{
}
