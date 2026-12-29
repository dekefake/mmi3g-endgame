/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct TabSlot {
    int m_0[11];
    int m_isUsed;
    int m_48[2];
};

struct TabList {
    int m_slots;
    int m_4[7];
    int m_count;
};

void *Handle_lock(void *handle) __asm__("FUN_08b03e80");
void Handle_unlock(void *handle) __asm__("FUN_08b03ea8");
int tabFindFree(void *tabs) __asm__("FUN_08bbf01c");

int tabFindFree(void *tabs)
{
    int result = -1;
    struct TabList *list = Handle_lock(tabs);
    struct TabSlot *slots = Handle_lock((void *)list->m_slots);
    int i;
    for (i = 0; i < list->m_count; i++) {
        if (!slots[i].m_isUsed) {
            result = i;
            break;
        }
    }
    Handle_unlock((void *)list->m_slots);
    Handle_unlock(tabs);
    return result;
}
