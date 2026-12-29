/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_mappingTable=0x083cd864 _GLOBAL__I_mappingTable=0x083cd848 _Z41__static_initialization_and_destruction_0ii=0x083cd7ec _ZN7CHBListI14CGMappingEntryEC1Ei=0x083cd228 _ZN7CHBListI14CGMappingEntryED1Ev=0x083cd7c4 mappingTable=0x09cd9ea8 */
class CGMappingEntry;

template <class T>
class CHBList {
public:
    CHBList(int capacity);
    ~CHBList();

private:
    int m_data[12];
};

CHBList<CGMappingEntry> mappingTable(16);
