/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSpeechTextD1Ev=0x0828c750 _ZN16CSpeechStateBaseD2Ev=0x082bb5bc _ZN20CManeuverCalculationD0Ev=0x082c6f88 _ZTV20CManeuverCalculation=0x09467de8 _ZdlPv=0x0807e414 */
#pragma interface

class COwner {
public:
    virtual void v0(), v1(), v2();
    virtual int detach(void *owner);
};

class CSpeechText {
public:
    ~CSpeechText();

private:
    int m_0;
};

class CSpeechStateBase {
public:
    virtual ~CSpeechStateBase();
};

class CManeuverCalculation : public CSpeechStateBase {
public:
    virtual ~CManeuverCalculation();

private:
    COwner *m_4;
    int m_8;
    CSpeechText m_12;
};

CManeuverCalculation::~CManeuverCalculation()
{
    m_4->detach(this);
}
