/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SDmsJobMapEntry;

class CHBDmsJobId {
public:
    int m_0;
};

class CHBDmsJobMap {
public:
    SDmsJobMapEntry &doAt(int index) const __asm__("FUN_08309fa8");
    const CHBDmsJobId &at(int index) const __asm__("FUN_08309fe0");
};

class SDmsJobMapEntry {
public:
    int m_0;
    CHBDmsJobId m_4;
};

const CHBDmsJobId &CHBDmsJobMap::at(int index) const
{
    return doAt(index).m_4;
}
