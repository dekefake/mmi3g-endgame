/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV6CHBJob=0x0980631c _ZN6CHBJobD2Ev=0x08c78064 */

#pragma interface

class CHBJob {
public:
    virtual ~CHBJob();

private:
    int m_4[2];
    int m_12;
    int m_16;
    int m_20[2];
    int m_28;
};

CHBJob::~CHBJob()
{
    m_16 = 0;
    m_12 = 0;
    m_28 = 0;
}
