/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHeapSemaphoreData {
public:
    int destroy() __asm__("FUN_0804ca64");

    int m_0;
};

class CHBHeapSemaphore {
public:
    void destroy() __asm__("FUN_08080488");

private:
    int m_0;
    int m_4;
    int m_8;
    CHeapSemaphoreData m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

int pthread_mutex_destroy(int *mutex) __asm__("FUN_0804c6c8");

void CHBHeapSemaphore::destroy()
{
    m_12.destroy();
    pthread_mutex_destroy(&m_4);
    m_28 = 0;
    m_20 = 0;
    m_24 = 0;
    m_0 = 0;
}
