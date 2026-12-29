/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPrioControler;
class SJobIndexEntry;
class SResourceManagerEntry;

class CConnectionTable {
public:
    void setPrioControler(CPrioControler *controler) __asm__("FUN_0904664e");

    int m_0[39];
    CPrioControler *m_prioControler;
};

class CJobIndex {
public:
    SJobIndexEntry &doAt(int index) __asm__("FUN_09046d6c");
    SJobIndexEntry &at(int index) __asm__("FUN_09046da4");
};

class CResourceManagerMap {
public:
    SResourceManagerEntry &doAt(int index) __asm__("FUN_09046ce8");
    SResourceManagerEntry &at(int index) __asm__("FUN_09046d20");
};

void CConnectionTable::setPrioControler(CPrioControler *controler)
{
    m_prioControler = controler;
}

SResourceManagerEntry &CResourceManagerMap::at(int index)
{
    return doAt(index);
}

SJobIndexEntry &CJobIndex::at(int index)
{
    return doAt(index);
}
