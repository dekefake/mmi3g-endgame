/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char sDiagDVDTestExecuteJobFile[] __asm__("s_09593970");

class CDiagDVDTestExecuteJob {
public:
    void assertIdle() __asm__("FUN_085e1bc0");

private:
    int m_running;
};

void CDiagDVDTestExecuteJob::assertIdle()
{
    if (m_running)
        hbAssertFailed(0xb1, sDiagDVDTestExecuteJobFile);
}
