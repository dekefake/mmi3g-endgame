/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
extern "C" void hbFree(void *memory) __asm__("FUN_0805e7a0");

class CNdlHandle {
private:
    void *m_block;
};

extern CNdlHandle emptyHandle __asm__("d_09bdeb40");

class CNdlHandleList {
public:
    int isEmpty() const __asm__("FUN_08236da0");
    bool pop() __asm__("FUN_08236db4");
    void release() __asm__("FUN_08236df0");
    CNdlHandle &getItem(int index) __asm__("FUN_08236e4c");
    int getCount() __asm__("FUN_08236e3c");

private:
    unsigned m_size;
    unsigned m_count;
    unsigned m_keptSize;
    CNdlHandle *m_handles;
};

void CNdlHandleList::release()
{
    while (!isEmpty())
        pop();
    if (m_size > m_keptSize) {
        hbFree(m_handles);
        m_handles = 0;
        m_size = 0;
    }
    m_count = 0;
}

CNdlHandle &CNdlHandleList::getItem(int index)
{
    if (m_handles && index < m_count)
        return m_handles[index];
    return emptyHandle;
}

int CNdlHandleList::getCount()
{
    return m_count;
}
