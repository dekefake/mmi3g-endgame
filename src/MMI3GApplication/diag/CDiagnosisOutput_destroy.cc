/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CDiagnosisOutputD0Ev=0x08fd39c4 _ZTV16CDiagnosisOutput=0x0996f0f0 _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CComponent {
public:
    virtual void v0(), v1(), v2(), v3(), v4(), v5();
};

class CListener {
public:
    virtual void listener();
};

class CDiagnosisOutput : public CComponent, public CListener {
public:
    virtual ~CDiagnosisOutput();

private:
    CObject *m_8;
};

CDiagnosisOutput::~CDiagnosisOutput()
{
    delete m_8;
    m_8 = 0;
}
