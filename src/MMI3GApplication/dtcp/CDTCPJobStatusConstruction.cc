/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CDTCPJobStatusC1Ev=0x0844f81c _ZN14CDTCPJobStatusD1Ev=0x0844f84c */

class CDTCPJobStatus {
public:
    CDTCPJobStatus();
    ~CDTCPJobStatus();

private:
    int m_0;
    int m_4;
};

CDTCPJobStatus::CDTCPJobStatus()
{
    m_0 = 0;
    m_4 = 0;
}

CDTCPJobStatus::~CDTCPJobStatus()
{
}
