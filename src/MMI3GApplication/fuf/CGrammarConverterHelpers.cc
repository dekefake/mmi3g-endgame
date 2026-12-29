/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/fuf */
#include "CHBString.h"

class CGrammarTerminal;

class CFufTypeRef {
public:
    CGrammarTerminal *m_terminal;
};

class CFufNodePool {
public:
    void reset(int mode) __asm__("FUN_08e72258");
};

class CFufSymbolTable;

class CFufEnvironment {
public:
    static CFufEnvironment *instance() __asm__("FUN_08e72610");
    const CFufTypeRef &getBottomType() const __asm__("FUN_08e5b964");
    const CFufTypeRef &getTopType() const __asm__("FUN_08e5b976");
    const CFufTypeRef &getAnyType() const __asm__("FUN_08e5b988");
    const CFufTypeRef &getEmptyType() const __asm__("FUN_08e5b99a");
    void clear(int flag) __asm__("FUN_08e72704");

    char m_pad0[24];
    int m_symbolTable;
    CFufNodePool m_pool;
};

class CGrammarConverter {
public:
    void addTerminal(CGrammarTerminal *terminal, const CHBString &name) __asm__("FUN_08e5be58");
    void addBottomTerminal(const CHBString &name) __asm__("FUN_08e5bfb4");
    void addTopTerminal(const CHBString &name) __asm__("FUN_08e5bff0");
    void addAnyTerminal(const CHBString &name) __asm__("FUN_08e5c02c");
    void addEmptyTerminal(const CHBString &name) __asm__("FUN_08e5c068");
};

class CFufTypeHolder {
public:
    CFufTypeHolder(const CFufTypeRef &ref) __asm__("FUN_08e5e69c");
};

class CFufFeatureDescriptor {
public:
    void init() __asm__("FUN_08e62c10");
private:
    int m_0;
    int m_4;
    int m_8;
    char m_typeHolder[4];
};

class CFufSymbolLookup {
public:
    int lookupInTable(int *table, const void *key) __asm__("FUN_08e6d2ac");
    int lookup(const void *key) __asm__("FUN_08e6d2ec");
};

class CFufAtomLookup {
public:
    int resolveInTable(int *table, const void *key) __asm__("FUN_08e78020");
    int resolve(const void *key) __asm__("FUN_08e7807c");
};

void resetFufEnvironment() __asm__("FUN_08e5e4b8");
void initTypeHolder(void *slot, const CFufTypeRef &ref) __asm__("FUN_08e5e69c");

void CGrammarConverter::addBottomTerminal(const CHBString &name)
{
    addTerminal(CFufEnvironment::instance()->getBottomType().m_terminal, name);
}

void CGrammarConverter::addTopTerminal(const CHBString &name)
{
    addTerminal(CFufEnvironment::instance()->getTopType().m_terminal, name);
}

void CGrammarConverter::addAnyTerminal(const CHBString &name)
{
    addTerminal(CFufEnvironment::instance()->getAnyType().m_terminal, name);
}

void CGrammarConverter::addEmptyTerminal(const CHBString &name)
{
    addTerminal(CFufEnvironment::instance()->getEmptyType().m_terminal, name);
}

void resetFufEnvironment()
{
    CFufEnvironment *env = CFufEnvironment::instance();
    env->clear(1);
    env->m_pool.reset(0);
}

void CFufFeatureDescriptor::init()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 1;
    initTypeHolder(m_typeHolder, CFufEnvironment::instance()->getTopType());
}

int CFufSymbolLookup::lookup(const void *key)
{
    return lookupInTable(&CFufEnvironment::instance()->m_symbolTable, key);
}

int CFufAtomLookup::resolve(const void *key)
{
    return resolveInTable(&CFufEnvironment::instance()->m_symbolTable, key);
}

