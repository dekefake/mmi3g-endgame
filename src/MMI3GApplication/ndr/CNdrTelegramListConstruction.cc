/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CNdrTelegramListD1Ev=0x08f5832c */

class CNdrTelegramList {
public:
    ~CNdrTelegramList();
    void clear() __asm__("FUN_08f582ec");
    void release() __asm__("FUN_08f5832c");
    int count() __asm__("FUN_08f57f10");

private:
    int m_pad0;
    int m_count;
};

void CNdrTelegramList::release()
{
    clear();
}

int CNdrTelegramList::count()
{
    return m_count;
}
