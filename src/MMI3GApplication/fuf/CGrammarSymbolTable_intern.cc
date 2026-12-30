/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN9CHBStringC1Ei=0x08078b38 _Znwj=0x0807e738 */

void *operator new(unsigned) throw();

class CHBString
{
public:
    CHBString(int name);
    int m_0;
};

class CFufHashTable
{
public:
    int contains(int name) __asm__("FUN_08e71618");
    CHBString **find(int name) __asm__("FUN_08e71668");
    int store(int name, CHBString **value) __asm__("FUN_08e716d4");
    int m_0;
};

class CGrammarSymbolTable
{
public:
    CHBString *intern(int name) __asm__("FUN_08e71718");
    CFufHashTable *m_symbols;
};

CHBString *CGrammarSymbolTable::intern(int name)
{
    if (m_symbols->contains(name))
        return *m_symbols->find(name);
    CHBString *symbol = new CHBString(name);
    m_symbols->store(name, &symbol);
    return symbol;
}
