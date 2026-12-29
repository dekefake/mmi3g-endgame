/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDmsRequestEntry {
public:
    void *addr64() __asm__("FUN_08315ab0");
    CDmsRequestEntry *self() __asm__("FUN_08315ac2");
    int get80() const __asm__("FUN_08315ad2");
    int get84() const __asm__("FUN_08315ae4");
    int get88() const __asm__("FUN_08315af6");
    int get92() const __asm__("FUN_08315b08");

private:
    int m_pad0[16];
    int m_64;
    int m_pad68[3];
    int m_80;
    int m_84;
    int m_88;
    int m_92;
};

void *CDmsRequestEntry::addr64()
{
    return &m_64;
}

CDmsRequestEntry *CDmsRequestEntry::self()
{
    return this;
}

int CDmsRequestEntry::get80() const
{
    return m_80;
}

int CDmsRequestEntry::get84() const
{
    return m_84;
}

int CDmsRequestEntry::get88() const
{
    return m_88;
}

int CDmsRequestEntry::get92() const
{
    return m_92;
}
