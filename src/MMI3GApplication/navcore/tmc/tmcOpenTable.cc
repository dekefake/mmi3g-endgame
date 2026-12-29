/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memset=0x0804b7cc */
extern "C" void *memset(void *to, int value, unsigned size);

struct TmcTableCursor {
    int m_0;
    int m_4;
    char m_8[24];
    char m_32[488];
    int m_kind;
};

void tmcStartTable(int kind) __asm__("FUN_082564b8");

void tmcOpenTable(TmcTableCursor *cursor, int kind) __asm__("FUN_08258614");

void tmcOpenTable(TmcTableCursor *cursor, int kind)
{
    cursor->m_0 = 1;
    cursor->m_4 = 1;
    memset(cursor->m_8, 0, sizeof cursor->m_8);
    memset(cursor->m_32, 0, sizeof cursor->m_32);
    cursor->m_kind = kind;
    tmcStartTable(kind);
}
