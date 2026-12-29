/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBMMIStorageC1Ev=0x0805ee1c _ZN13CHBMMIStoragenwEj=0x0805edd0 */
class CHBMMIStorage {
public:
    CHBMMIStorage();
    static void *operator new(unsigned size) throw();

private:
    int m_0[10];
};

class CHBMMIStorageFactory {
public:
    CHBMMIStorage *create() __asm__("FUN_0805f730");
};

CHBMMIStorage *CHBMMIStorageFactory::create()
{
    return new CHBMMIStorage;
}
