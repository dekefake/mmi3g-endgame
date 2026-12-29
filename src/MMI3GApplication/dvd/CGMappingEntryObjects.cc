/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CGMappingKeyC2Ev=0x083ccfe4 _ZN14CGMappingEntryC1Ev=0x083cd1c8 _ZN14CGMappingTableC1Ev=0x083cd7b0 */

class CGMappingKey {
public:
    CGMappingKey();

    int m_0[8];
};

class CGMappingEntry : public CGMappingKey {
public:
    CGMappingEntry();

    int m_32;
};

class CGMappingTable {
public:
    CGMappingTable();
    void fill() __asm__("FUN_083cd510");
};

CGMappingEntry::CGMappingEntry()
{
    m_32 = 0;
}

CGMappingTable::CGMappingTable()
{
    fill();
}
