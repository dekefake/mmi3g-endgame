/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SSmartSharedMemData;

class CHBSmartSharedMem {
public:
    unsigned useCount() __asm__("FUN_083c746a");

private:
    int m_0[3];
    SSmartSharedMemData *m_12;
};

class SSmartSharedMemData {
public:
    unsigned m_0;
};

unsigned CHBSmartSharedMem::useCount()
{
    return m_12->m_0;
}
