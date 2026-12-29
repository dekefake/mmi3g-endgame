/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN19CSGTelDevDeviceDataC1Ei=0x084cd150 */
class CPersistenceIntArray {
public:
    CPersistenceIntArray();
};

class CSGTelDevDeviceData {
public:
    CSGTelDevDeviceData(int value);

    int m_pad;
    CPersistenceIntArray m_persistenceIntArray;
};

int handle(int, CSGTelDevDeviceData *) __asm__("FUN_084cd0e8");

CSGTelDevDeviceData::CSGTelDevDeviceData(int value)
{
    handle(value, this);
}
