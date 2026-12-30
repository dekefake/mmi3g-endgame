/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CTmcEuropeanTablesC1EPv=0x08264c20 _ZGVZ17tmcEuropeanTablesvE6tables=0x09c909ac _ZZ17tmcEuropeanTablesvE6tables=0x09c90a00 */

void *getTmcTableData() __asm__("FUN_082562e8");

struct CTmcEuropeanTables {
    CTmcEuropeanTables(void *data);

    int m_0;
};

CTmcEuropeanTables *tmcEuropeanTables() __asm__("FUN_08261828");

CTmcEuropeanTables *tmcEuropeanTables()
{
    static CTmcEuropeanTables tables(getTmcTableData());
    return &tables;
}
