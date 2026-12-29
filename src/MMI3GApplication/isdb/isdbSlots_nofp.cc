/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */

class CGGdbRouteController
{
public:
    int findProvider(int id) const __asm__("FUN_08c90594");
    int m_0[9];
    unsigned char m_providers[2];
};

struct SSearchSlot {
    int m_isUsed;
    int m_4;
    int m_isFinished;
};

class CISLitSearchPool
{
public:
    void release() __asm__("FUN_08ccb5e0");
    void releaseFinished() __asm__("FUN_08ccb5f6");
    int m_0[4];
    SSearchSlot *m_slots[5];
};

int CGGdbRouteController::findProvider(int id) const
{
    for (int i = 0; i < 2; i++) {
        if (m_providers[i] == id)
            return i;
    }
    return -1;
}

void CISLitSearchPool::release()
{
    for (int i = 0; i < 5; i++) {
        if (m_slots[i])
            m_slots[i]->m_isUsed = 0;
    }
}

void CISLitSearchPool::releaseFinished()
{
    for (int i = 0; i < 5; i++) {
        if (m_slots[i] && m_slots[i]->m_isFinished)
            m_slots[i]->m_isUsed = 0;
    }
}
