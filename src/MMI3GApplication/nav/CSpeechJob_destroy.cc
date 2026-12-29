/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CSpeechJobD0Ev=0x082d2858 _ZN16CSpeechStateBaseD2Ev=0x082bb5bc _ZTV10CSpeechJob=0x0946aad8 _ZdlPv=0x0807e414 */
#pragma interface

class COwner {
public:
    virtual void v0(), v1(), v2();
    virtual int detach(void *owner);
};

class CSpeechStateBase {
public:
    virtual ~CSpeechStateBase();
};

class CSpeechJob : public CSpeechStateBase {
public:
    virtual ~CSpeechJob();

private:
    COwner *m_4;
};

CSpeechJob::~CSpeechJob()
{
    m_4->detach(this);
}
