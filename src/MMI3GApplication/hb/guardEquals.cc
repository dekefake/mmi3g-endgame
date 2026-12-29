/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern "C" int compareGuardTail(const void *a, const void *b) __asm__("FUN_08c7c47a");

struct SGuardKey {
    int m_first;
    int m_second;
    int m_tail;
};

bool guardKeyEquals(const SGuardKey *a, const SGuardKey *b) __asm__("FUN_0876d098");
bool guardKeyEquals(const SGuardKey *a, const SGuardKey *b)
{
    if (compareGuardTail(&a->m_tail, &b->m_tail) == 0) {
        if (a->m_first == b->m_first && a->m_second == b->m_second)
            return true;
    }
    return false;
}
