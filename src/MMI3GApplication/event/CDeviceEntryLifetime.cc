/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CDeviceEntryC1Ei=0x08724e98 _ZN14CNavStringListC1Ev=0x080642b0 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c */

extern char hbEmptyString[] __asm__("d_09a31390");

class CNavStringList;
class CPersistenceIntArray;
class CHBString;
class CDeviceEntry;

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CPersistenceIntArray {
public:
    CPersistenceIntArray();

    int m_0;
};

class CHBString {
public:
    CHBString() : m_0(hbEmptyString) {}

    char *m_0;
};

class CDeviceEntry {
public:
    CDeviceEntry(int);

    CNavStringList m_0;
    int m_pad4[3];
    CPersistenceIntArray m_16;
    int m_pad20[5];
    CHBString m_40;
    CHBString m_44;
    int m_pad48;
    CHBString m_52;
    int m_pad56;
    CPersistenceIntArray m_60;
    int m_pad64[5];
    CPersistenceIntArray m_84;
    int m_pad88[3];
    CPersistenceIntArray m_100;
    int m_pad104[3];
    CNavStringList m_116;
    int m_pad120[4];
    CHBString m_136;
    CHBString m_140;
    CHBString m_144;
};

int eventObjectCall(int, CDeviceEntry *) __asm__("FUN_08724d48");

CDeviceEntry::CDeviceEntry(int value)
{
    eventObjectCall(value, this);
}
