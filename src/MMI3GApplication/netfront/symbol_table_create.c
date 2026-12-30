/* cflags: -gcc=3.4 -Os -fno-delayed-branch */

typedef struct SymbolEntry {
    int pad_0[5];
    int kind;
    short flags;
} SymbolEntry;

SymbolEntry *symbolNew(void *table, int type, void *name) __asm__("FUN_08c51050");
SymbolEntry *symbolNewTyped(void *table, void *name, unsigned char kind, unsigned short flags) __asm__("FUN_08c51144");

SymbolEntry *symbolNewTyped(void *table, void *name, unsigned char kind, unsigned short flags)
{
    SymbolEntry *sym = symbolNew(table, 1280, name);
    if (sym) {
        sym->kind = kind;
        sym->flags = (short)flags;
    }
    return sym;
}
