/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData {
public:
    char m_unused0[8];
    int m_8;
    int m_12;
};

void tmcDumpSources(SData *, int) __asm__("FUN_08256f7c");
void tmcUpdateMappings(SData *) __asm__("FUN_0825785c");
void tmcCompleteSources(SData *list) __asm__("FUN_08257988");

void tmcCompleteSources(SData *list)
{
    list->m_8 = 2;
    tmcDumpSources(list, 0);
    tmcUpdateMappings(list);
    list->m_12 += 1;
}
