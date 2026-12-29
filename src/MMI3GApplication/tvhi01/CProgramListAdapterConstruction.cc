/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CProgramListAdapter=0x0994fc28 _ZN10CTVEwsListD1Ev=0x0847521c _ZN6TVListD1Ev=0x08475038 _ZN23CProgramListAdapterBaseD2Ev=0x093a4f20 _ZN19CProgramListAdapterD1Ev=0x08faa704 _ZN19CProgramListAdapterD0Ev=0x08faa6b8 _ZdlPv=0x0807e414 */

#pragma interface

class CProgramListAdapterBase {
public:
    virtual ~CProgramListAdapterBase();

    int m_4;
};

class CTVEwsList {
public:
    ~CTVEwsList();

    int m_0;
};

class TVList {
public:
    ~TVList();

    int m_0;
};

class CProgramListAdapter : public CProgramListAdapterBase {
public:
    virtual ~CProgramListAdapter();

private:
    int m_8;
    int m_12;
    TVList m_16;
    int m_20[6];
    CTVEwsList m_44;
};

CProgramListAdapter::~CProgramListAdapter()
{
    m_8 = 0;
    m_12 = 0;
}
