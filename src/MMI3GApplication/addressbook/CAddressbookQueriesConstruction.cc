/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CAddressbookQueriesC1Ei=0x088850b8 */

class CAddressbookQueries {
public:
    CAddressbookQueries(int value);
    void init(int value7, int value) __asm__("FUN_08885084");
};

CAddressbookQueries::CAddressbookQueries(int value)
{
    init(0, value);
}
