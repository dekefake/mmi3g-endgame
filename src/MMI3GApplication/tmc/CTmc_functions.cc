/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;
class SAttributePair;

class SData2 {
public:
    int m_0;
};

class CAttributePairList {
public:
    int next(int &, SAttributePair &) __asm__("FUN_08267c4c");
};

extern SData g_data __asm__("d_09c909a4");

int waitForSignal(int, SData *) __asm__("FUN_08e85a60");
void tmcWaitEvent(int milliseconds) __asm__("FUN_08261278");
bool testAtomicFlagMask1(int) __asm__("FUN_08261210");
bool tmcPowerFails() __asm__("FUN_082612b0");
int tmcTextTable() __asm__("FUN_08263fb0");
bool readXacName(int, int, int) __asm__("FUN_08ea3580");
bool tmcLanguage(int language, int size) __asm__("FUN_08264134");
int firstPair(CAttributePairList *list, SData2 *index, SAttributePair *pair) __asm__("FUN_08267c98");

void tmcWaitEvent(int milliseconds)
{
    waitForSignal(milliseconds, &g_data);
}

bool tmcPowerFails()
{
    return testAtomicFlagMask1(4);
}

bool tmcLanguage(int language, int size)
{
    return readXacName(tmcTextTable(), language, size);
}

int firstPair(CAttributePairList *list, SData2 *index, SAttributePair *pair)
{
    index->m_0 = -1;
    return list->next(index->m_0, *pair);
}
