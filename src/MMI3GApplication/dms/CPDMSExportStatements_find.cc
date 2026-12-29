/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

struct SExportStatementEntry {
    int m_key;
    int m_value;
};

class CExportStatementMap {
public:
    int find(const int &key) const __asm__("FUN_085ca2a4");
    const SExportStatementEntry &at(int index) const __asm__("FUN_085ca124");
};

class CPDMSExportStatements {
public:
    int find(const int &key, int &value) const __asm__("FUN_085ca2e8");

private:
    int m_0[2];
    CExportStatementMap m_statements;
};

int CPDMSExportStatements::find(const int &key, int &value) const
{
    int index = m_statements.find(key);
    if (index == -1)
        return 0;
    value = m_statements.at(index).m_value;
    return 1;
}
