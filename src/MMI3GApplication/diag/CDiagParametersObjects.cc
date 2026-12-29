/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CDiagParameters=0x0996f980 _ZN19CDiagParametersDataD1Ev=0x086f1eb0 _ZN19CDiagParametersBaseD2Ev=0x086f163c _ZN15CDiagParametersD0Ev=0x08fd7134 _ZdlPv=0x0807e414 */

#pragma interface

class CDiagParametersBase {
public:
    virtual ~CDiagParametersBase();

    int m_4;
};

class CDiagParametersData {
public:
    ~CDiagParametersData();

    int m_0;
};

class CDiagParameters : public CDiagParametersBase {
public:
    virtual ~CDiagParameters();

private:
    CDiagParametersData m_8;
};

CDiagParameters::~CDiagParameters()
{
}
