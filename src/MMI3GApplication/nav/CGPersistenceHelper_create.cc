/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN22CNavPersistenceStorageC1ERK9CHBStringRKi=0x08f76410 _ZN19CGPersistenceHelperC1EP22CNavPersistenceStorage=0x08da973c */
#include "CHBString.h"

void *operator new(unsigned size) throw() __asm__("FUN_0807e738");
const char **persistenceName() __asm__("FUN_0804d424");

class CNavPersistenceStorage {
public:
    CNavPersistenceStorage(const CHBString &name, const int &id);

private:
    int m_data[43];
};

struct CGPersistenceHelperBase {
    int m_0[9];
};

struct CNavPersistenceCtrl {
    int m_0[22];
};

class CGPersistenceHelper : public CGPersistenceHelperBase, public CNavPersistenceCtrl {
public:
    CGPersistenceHelper(CNavPersistenceStorage *storage);
};

class CNavPersistenceFactory {
public:
    CNavPersistenceCtrl *create() __asm__("FUN_08da5e28");
};

CNavPersistenceCtrl *CNavPersistenceFactory::create()
{
    CHBString name(*persistenceName());
    CNavPersistenceStorage *storage = new CNavPersistenceStorage(name, 4);
    return new CGPersistenceHelper(storage);
}
