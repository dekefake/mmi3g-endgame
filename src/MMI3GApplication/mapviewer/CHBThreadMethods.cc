/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBThread {
public:
    const char *name() __asm__("FUN_080833dc");

private:
    int m_0;
    char m_name;
};

const char *CHBThread::name()
{
    return &m_name;
}
