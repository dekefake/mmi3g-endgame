/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "xacMix.h"

void mixAssertFailed(void *object, const char *file, int line) __asm__("FUN_08e8ba78");
extern const char textMixFile[] __asm__("d_09929998");

struct SMixEntry {
    short m_number;
    char m_2[242];
};

struct SMixEntries {
    SMixEntry m_entries[16];
    short m_3904;
    short m_count;
};

int xacAddMixNumber(SXacMix *mix, int number) __asm__("FUN_08f47efc");
int xacAddMixNumber(SXacMix *mix, int number)
{
    SMixEntries *entries = (SMixEntries *)mix;
    if (!entries) {
        mixAssertFailed(entries, textMixFile, 104);
        return -1;
    }
    if (number < 0)
        return -1;
    if (entries->m_count > 15)
        return -1;
    entries->m_entries[entries->m_count].m_number = number;
    entries->m_count++;
    return 0;
}
