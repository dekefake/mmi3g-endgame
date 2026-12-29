/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CWavePlayJob=0x095570f0 _ZN6CHBJobD2Ev=0x08c78064 _ZN12CWavePlayJobD0Ev=0x0854b6d4 _ZdlPv=0x0807e414 */

#pragma interface

class CHBJob {
public:
    virtual ~CHBJob();

    int m_4[8];
};

class CWavePlayJob : public CHBJob {
public:
    virtual ~CWavePlayJob();

private:
    int m_36;
};

CWavePlayJob::~CWavePlayJob()
{
    m_36 = 0;
}
