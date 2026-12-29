/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN7CHBListI9CHBStringE7reserveEi=0x0806c5c4 */
#include "CHBSqlMultiStatement.h"

template <> void CHBList<CHBString>::reserve(int count);

class CDmsStatementBatch {
public:
    void reserve(int count) __asm__("FUN_083153b0");
    void reserveNames(int count) { m_names.reserve(count); }

private:
    CDmsMultiStatement m_statements;
    CHBList<CHBString> m_names;
};

class CDmsMultiStatementPtr {
public:
    void reserve(int count) __asm__("FUN_08315480");

private:
    CDmsStatementBatch *data() const __asm__("FUN_08315314");

    void *m_p;
};

void CDmsMultiStatementPtr::reserve(int count)
{
    data()->reserve(count);
    data()->reserveNames(count);
}
