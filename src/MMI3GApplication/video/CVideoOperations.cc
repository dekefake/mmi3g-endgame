/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CVideoConnectionEntryC1Ev=0x08433494 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

class CVideoConnection;
class CVideoConnectionEntry;
class CVideoConnectionList;

class CVideoConnectionList {
public:
    void add(const CVideoConnectionEntry &entry) __asm__("FUN_08435a30");

    int m_0;
};

class CVideoConnection {
public:
    void add(const CHBString &name) __asm__("FUN_08435a4c");

    int m_0[2];
    CVideoConnectionList m_8;
};

class CVideoConnectionEntry {
public:
    CVideoConnectionEntry();

    CHBString m_name;
    int m_id;
};

int connectionId(const char *name) __asm__("FUN_0847ba5c");

void CVideoConnection::add(const CHBString &name)
{
    CVideoConnectionEntry entry;
    entry.m_name = name;
    entry.m_id = connectionId(name.c_str());
    m_8.add(entry);
}
