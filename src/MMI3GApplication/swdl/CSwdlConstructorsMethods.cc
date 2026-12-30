/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CDeviceEntryC1Ev=0x08724980 _ZN13CHBStringListC1Ev=0x080642b0 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c */
#include "CHBString.h"
#include "CHBStringList.h"

class CDeviceEntry;
class CPersistenceIntArray;

class CPersistenceIntArray {
public:
    CPersistenceIntArray();

    int m_0;
};

class CDeviceEntry {
public:
    CDeviceEntry();

    CHBStringList m_0;
    CPersistenceIntArray m_16;
    int m_20[5];
    CHBString m_40;
    CHBString m_44;
    int m_48;
    CHBString m_52;
    int m_56;
    CPersistenceIntArray m_60;
    int m_64[5];
    CPersistenceIntArray m_84;
    int m_88[3];
    CPersistenceIntArray m_100;
    int m_104[3];
    CHBStringList m_116;
    int m_132;
    CHBString m_136;
    CHBString m_140;
    CHBString m_144;
};

CDeviceEntry::CDeviceEntry()
{
}
