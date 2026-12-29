/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CtemicSACJob=0x09727acc _ZN6CHBJobD2Ev=0x08c78064 _ZN12CtemicSACJobD0Ev=0x089ed040 _ZdlPv=0x0807e414 */

#pragma interface

class CHBJob {
public:
    virtual ~CHBJob();

    int m_4[8];
};

class CtemicSACJob : public CHBJob {
public:
    virtual ~CtemicSACJob();

private:
    int m_36;
};

CtemicSACJob::~CtemicSACJob()
{
    m_36 = 0;
}
