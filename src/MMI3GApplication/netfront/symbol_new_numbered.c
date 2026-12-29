/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Symbol {
    int m_0[5];
    int m_number;
};

struct SymbolTable {
    int m_0[11];
    int m_nextNumber;
};
struct Symbol *symbolNew(struct SymbolTable *table, int type, int name) __asm__("FUN_08c51050");
struct Symbol *symbolNewNumbered(struct SymbolTable *table, int name) __asm__("FUN_08c510a8");

struct Symbol *symbolNewNumbered(struct SymbolTable *table, int name)
{
    struct Symbol *symbol = symbolNew(table, 256, name);
    if (symbol)
        symbol->m_number = table->m_nextNumber++;
    return symbol;
}
