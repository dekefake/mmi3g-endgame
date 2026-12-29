/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CDmsQueryDataC1Ev=0x08309b30 _ZN13CDmsQueryDataD1Ev=0x08309b4c */
class CDmsQueryData {
public:
    CDmsQueryData();
    ~CDmsQueryData();

private:
    int m_0[3];
};

class CDmsQueryQueue {
public:
    int remove(const CDmsQueryData &data) __asm__("FUN_083121f0");
    int removeDefault() __asm__("FUN_08312264");
};

int CDmsQueryQueue::removeDefault()
{
    return remove(CDmsQueryData());
}
