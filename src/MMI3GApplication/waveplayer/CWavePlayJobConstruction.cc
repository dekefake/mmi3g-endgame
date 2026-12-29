/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CWavePlayJob=0x095570f0 _ZN6CHBJobC2Ev=0x08c78038 _ZN12CWavePlayJobC1EP14CHBGWavePlayer=0x0854b684 */

#pragma interface

class CHBGWavePlayer;

class CHBJob {
public:
    CHBJob();
    virtual ~CHBJob();

    int m_4[8];
};

class CWavePlayJob : public CHBJob {
public:
    CWavePlayJob(CHBGWavePlayer *gWavePlayer);
    virtual ~CWavePlayJob();

private:
    CHBGWavePlayer *m_36;
};

CWavePlayJob::CWavePlayJob(CHBGWavePlayer *gWavePlayer)
{
    m_36 = gWavePlayer;
}
