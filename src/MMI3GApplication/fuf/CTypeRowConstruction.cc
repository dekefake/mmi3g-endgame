/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN8CTypeRowC1EPKjPK10CTypeTable=0x08e7637c */

class CTypeTable;

class CTypeRow {
public:
    CTypeRow(const unsigned int *value, const CTypeTable *typeTable);
    CTypeRow *self() __asm__("FUN_08e76018");

private:
    const unsigned int *m_bits;
    const CTypeTable *m_4;
};

CTypeRow::CTypeRow(const unsigned int *value, const CTypeTable *typeTable)
{
    m_bits = value;
    m_4 = typeTable;
}

CTypeRow *CTypeRow::self()
{
    return this;
}
