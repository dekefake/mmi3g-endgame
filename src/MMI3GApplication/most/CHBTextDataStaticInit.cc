/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_emptyTextData=0x0805f854 _GLOBAL__I_emptyTextData=0x0805f838 _Z41__static_initialization_and_destruction_0ii=0x0805f688 _ZN11CHBTextDataC1Ev=0x0805f670 _ZN16CHBListContainerC1EiPKcP11CHBTextData=0x0805f3bc _ZN16CHBListContainerD1Ev=0x0805f430 _ZN20CHBMMIStorageFactoryC1Ev=0x0805f320 _ZN20CHBMMIStorageFactoryD1Ev=0x0805f650 emptyTextData=0x09a6ae84 storageFactory=0x09a6ae88 textList=0x09a6ae5c */
extern const char listName[] __asm__("d_09a31240");

class CHBTextData {
public:
    CHBTextData();

private:
    int m_data;
};

class CHBListContainer {
public:
    CHBListContainer(int capacity, const char *name, CHBTextData *empty);
    ~CHBListContainer();

private:
    int m_data[10];
};

class CHBMMIStorageFactory {
public:
    CHBMMIStorageFactory();
    ~CHBMMIStorageFactory();

private:
    int m_data[2];
};

CHBTextData emptyTextData;
CHBListContainer textList(6, listName, &emptyTextData);
CHBMMIStorageFactory storageFactory;
