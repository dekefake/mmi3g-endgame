/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CNavRouteC1Ev=0x0833eed4 _ZN20CGDestinationEntriesC2Ev=0x0833ed5c */
#include "CHBString.h"

class CGDestinationEntries {
public:
    CGDestinationEntries();

private:
    int m_0[32];
};

class CNavRoute : public CGDestinationEntries {
public:
    CNavRoute();
    void clear() __asm__("FUN_081536f8");

private:
    CHBString m_name;
    int m_id;
};

CNavRoute::CNavRoute()
    : m_id(0)
{
    clear();
}
