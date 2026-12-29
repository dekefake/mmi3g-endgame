/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBSemaphore {
public:
    void post() __asm__("FUN_08080678");

    int m_0;
};

class CCOMConnectionWorker2 {
public:
    void vf0c() __asm__("FUN_08c77924");

private:
    int m_0[2];
    CHBSemaphore m_8;
    int m_12[8];
    int m_44;
};

void CCOMConnectionWorker2::vf0c()
{
    m_44 = 1;
    m_8.post();
}
