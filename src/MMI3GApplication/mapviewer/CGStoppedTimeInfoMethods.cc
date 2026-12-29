/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGStoppedTimeInfo {
public:
    int threadId() const __asm__("FUN_0935af34");

private:
    int m_0[5];
    unsigned short m_threadId;
};

int CGStoppedTimeInfo::threadId() const
{
    return m_threadId;
}
