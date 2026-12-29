/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CGrammarFileBaseD2Ev=0x0809b45c _ZN8CCOMDataD0Ev=0x086d8770 _ZTV8CCOMData=0x095cbf68 _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class CGrammarFileBase {
public:
    virtual ~CGrammarFileBase();
};

class CCOMData : public CGrammarFileBase {
public:
    virtual ~CCOMData();

private:
    char *m_4;
};

CCOMData::~CCOMData()
{
    if (m_4) {
        delete[] m_4;
        m_4 = 0;
    }
}
