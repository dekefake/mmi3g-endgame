/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
void hbFree(void *memory) __asm__("FUN_0805e7a0");

class CPersistencyCacheEntry {
public:
    void release() __asm__("FUN_08518f3c");

private:
    char *m_data;
};

void CPersistencyCacheEntry::release()
{
    if (m_data) {
        hbFree(m_data);
        m_data = 0;
    }
}
