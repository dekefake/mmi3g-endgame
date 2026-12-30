/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN13CNavSemaphoreD1Ev=0x08e88454 */

class CNavSemaphore {
public:
    ~CNavSemaphore();

private:
    int m_data;
};

struct SNavSemaphoreHandle {
    CNavSemaphore *m_semaphore;
    char m_type;
};

int destroySemaphore(SNavSemaphoreHandle *handle) __asm__("FUN_08e88e68");

int destroySemaphore(SNavSemaphoreHandle *handle)
{
    if (handle->m_type != 25)
        return -1;
    CNavSemaphore *semaphore = handle->m_semaphore;
    if (semaphore == 0)
        return -1;
    handle->m_semaphore = 0;
    handle->m_type = 0;
    delete semaphore;
    return 0;
}
