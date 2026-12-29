/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */

class CGSpinLock {
public:
    void unlock() __asm__("FUN_080b5744");

    int m_0;
};

class CGdbReader {
public:
    void open(const char *data, int position) __asm__("FUN_080b625e");
    void reopen(const char *data, int position) __asm__("FUN_080b6264");

    const char *m_0;
    int m_4;
};

void CGSpinLock::unlock()
{
    m_0 = 19088743;
}

void CGdbReader::open(const char *data, int position)
{
    m_0 = data;
    m_4 = position;
}

void CGdbReader::reopen(const char *data, int position)
{
    m_0 = data;
    m_4 = position;
}
