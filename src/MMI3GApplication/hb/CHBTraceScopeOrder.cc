/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: strcmp=0x0804bcd4 */

extern "C" int strcmp(const char *, const char *);

struct CHBTraceScope {
    const char *m_name;
};

class CHBTraceScopeOrderBase {
public:
    int operator()(const CHBTraceScope *a, const CHBTraceScope *b) __asm__("FUN_0809af58");
};

class CHBTraceScopeOrder : public CHBTraceScopeOrderBase {
public:
    int operator()(const CHBTraceScope *a, const CHBTraceScope *b) __asm__("FUN_0809af70");
};

int CHBTraceScopeOrderBase::operator()(const CHBTraceScope *a, const CHBTraceScope *b)
{
    return strcmp(a->m_name, b->m_name);
}

int CHBTraceScopeOrder::operator()(const CHBTraceScope *a, const CHBTraceScope *b)
{
    return CHBTraceScopeOrderBase::operator()(a, b);
}
