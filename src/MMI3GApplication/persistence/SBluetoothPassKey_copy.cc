/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17SBluetoothPassKeyC1ERKS_=0x09132f20 */
#include "CHBString.h"

struct SBluetoothPassKey {
    SBluetoothPassKey(const SBluetoothPassKey &other);
    SBluetoothPassKey &operator=(const SBluetoothPassKey &other) __asm__("FUN_09132ed8");

    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
};

SBluetoothPassKey::SBluetoothPassKey(const SBluetoothPassKey &other)
{
    *this = other;
}
