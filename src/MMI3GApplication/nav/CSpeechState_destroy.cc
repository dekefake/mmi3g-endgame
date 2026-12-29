/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSpeechTextD1Ev=0x082bb924 _ZN12CSpeechStateD0Ev=0x082bb71c _ZN16CSpeechStateBaseD2Ev=0x082bb5bc _ZTV12CSpeechState=0x094668a0 _ZdlPv=0x0807e414 */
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

class CSpeechState : public CSpeechStateBase {
public:
    virtual ~CSpeechState();

private:
    COwner *m_4;
    CSpeechText m_8;
};

CSpeechState::~CSpeechState()
{
    m_4->detach(this);
}
