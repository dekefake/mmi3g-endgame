/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBTraceScope;

class CHBTraceScopeOrderBase {
public:
    int operator()(const CHBTraceScope *a, const CHBTraceScope *b) __asm__("FUN_0809af58");
};

class CHBTraceScopeOrder : public CHBTraceScopeOrderBase {
public:
    int operator()(const CHBTraceScope *a, const CHBTraceScope *b) __asm__("FUN_0809af70");
};

int CHBTraceScopeOrder::operator()(const CHBTraceScope *a, const CHBTraceScope *b)
{
    return CHBTraceScopeOrderBase::operator()(a, b);
}
