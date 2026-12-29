/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CDmsStatementMapC1Ei=0x085ca0c4 sqlite3MallocRaw=0x0804c310 */

class CDmsStatementMap {
public:
    CDmsStatementMap(int value);
    int update(int, int) __asm__("FUN_085ca090");
};

extern "C" {
int sqlite3MallocRaw(int, int);
}

int keepText(int text) __asm__("FUN_085ca8a4");

CDmsStatementMap::CDmsStatementMap(int value)
{
    update(0, value);
}

int keepText(int text)
{
    return sqlite3MallocRaw(text, 1);
}
