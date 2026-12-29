/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSmsBatchJob {
public:
    int jobCount() __asm__("FUN_0896ca6e");

private:
    int m_0[6];
    int m_jobCount;
};

int CSmsBatchJob::jobCount()
{
    return m_jobCount;
}
