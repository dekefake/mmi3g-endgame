/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 */
#include "CHBString.h"

class CHddRoleNameList;

class CHddMgrIntProxyAccess {
public:
    static void roleNames(CHddRoleNameList *hddRoleNameList) __asm__("FUN_0852bbcc");
};

class CHddMgrIntDbgProxy {
public:
    static void roleNames(CHddRoleNameList *hddRoleNameList) __asm__("FUN_08537fb8");
};

extern const char sHddMgrInt[] __asm__("s_0954f948");
extern const char sHddMgrDebugInt[] __asm__("s_0955331c");

void handle(CHBString *, CHddRoleNameList *) __asm__("FUN_08093200");

void CHddMgrIntProxyAccess::roleNames(CHddRoleNameList *hddRoleNameList)
{
    CHBString string(sHddMgrInt);
    handle(&string, hddRoleNameList);
}

void CHddMgrIntDbgProxy::roleNames(CHddRoleNameList *hddRoleNameList)
{
    CHBString string(sHddMgrDebugInt);
    handle(&string, hddRoleNameList);
}
