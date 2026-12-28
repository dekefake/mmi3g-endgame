/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-omit-frame-pointer */
/* asmtree-syms: _ZN10CSecDriver15retrievePhonemeEPKcR8CSecText=0x083013f4 */
#include "CSecDriver.h"

extern const char nullPointer[] __asm__("s_094849e4");
extern const char foundText[] __asm__("s_09484a0c");
int compareText(const char *a, const char *b) __asm__("FUN_0804bcd4");

int CSecDriver::retrievePhoneme(const char *name, CSecText &phoneme)
{
    CPhonemeTable *table = getPhonemeTable();
    if (!table->isLoaded())
        return 0;
    if (!name) {
        secWarning.print(nullPointer);
        return 0;
    }
    const char *entry = 0;
    int i = 0;
    phoneme.clear();
    __asm__ __volatile__("" : "+r"(entry));
    int count = table->count();
    if ((int)entry < count) {
        __asm__("" : "+r"(i));
        do {
            entry = table->name(i);
            if (entry && compareText(entry, name) == 0) {
                const char *text = table->phoneme(i);
                if (text) {
                    secInfo.print(foundText, entry, text);
                    phoneme.append(text);
                }
                return 1;
            }
        } while (++i < count);
    }
    return 0;
}
