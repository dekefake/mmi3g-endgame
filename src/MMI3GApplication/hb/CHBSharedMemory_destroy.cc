/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN15CHBSharedMemoryD1Ev=0x08c7b53c */

class CHBSharedMemory {
public:
    ~CHBSharedMemory();

private:
    void detach() __asm__("FUN_08c7b328");

    int m_0;
    char *m_name;
};

CHBSharedMemory::~CHBSharedMemory()
{
    detach();
    delete[] m_name;
    m_name = 0;
}
