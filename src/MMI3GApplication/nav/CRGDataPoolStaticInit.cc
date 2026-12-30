/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_dataPoolStorage=0x082ab9ec _GLOBAL__I_dataPoolStorage=0x082ab9d0 _Z41__static_initialization_and_destruction_0ii=0x082ab7ec _ZN11CRGDataPoolC1Ev=0x082f1968 _ZN11CRGDataPoolnwEjPv=0x082a4628 _ZN15CRGDataPoolLockC1Ev=0x082bf6dc _ZN15CRGDataPoolLockD1Ev=0x082bf6a4 _ZN18CRGDataPoolEntriesC1Ev=0x082bedc0 _ZN18CRGDataPoolEntriesD1Ev=0x082a45f8 dataPool=0x09cb3f58 dataPoolEntries=0x09cb05dc dataPoolLock=0x09cb3e08 dataPoolStorage=0x09cb3ec0 */
class CRGDataPool {
public:
    CRGDataPool();
    void *operator new(unsigned size, void *place) throw();

private:
    int m_data[38];
};

class CRGDataPoolLock {
public:
    CRGDataPoolLock();
    ~CRGDataPoolLock();

private:
    int m_data[46];
};

class CRGDataPoolEntries {
public:
    CRGDataPoolEntries();
    ~CRGDataPoolEntries();

private:
    int m_data[3595];
};

int dataPoolStorage[38];
CRGDataPool *dataPool = new (dataPoolStorage) CRGDataPool;
CRGDataPoolLock dataPoolLock;
CRGDataPoolEntries dataPoolEntries;
