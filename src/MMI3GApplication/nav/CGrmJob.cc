/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGrmJob {
public:
    int getStatus() const __asm__("FUN_0820c3f4");

private:
    int m_pad0[7];
    int m_status;
};

int CGrmJob::getStatus() const
{
    return m_status;
}
