/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SExportStatementEntry;

class CExportStatementMapBase {
public:
    const SExportStatementEntry &at(int index) const __asm__("FUN_085ca0ec");
};

class CExportStatementMap : public CExportStatementMapBase {
public:
    const SExportStatementEntry &at(int index) const __asm__("FUN_085ca124");
};

const SExportStatementEntry &CExportStatementMap::at(int index) const
{
    return CExportStatementMapBase::at(index);
}
