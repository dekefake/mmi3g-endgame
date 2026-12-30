/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CHBJobQueue5closeEv=0x08c77de0 _ZN13CHBThreadBase5closeEv=0x08c77e18 */
class CHBJobQueue {
public:
    void close();

private:
    int m_0[2];
};

class CHBThreadBase {
public:
    void close();

private:
    CHBJobQueue m_jobs;
    int m_thread;
    int m_isRunning;
};

void CHBThreadBase::close()
{
    m_jobs.close();
    m_isRunning = 0;
    m_thread = 0;
}
