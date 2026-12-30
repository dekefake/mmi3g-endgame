/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHddMgrDebugInt;
class CHddMgrDebugIntData;

class CHddMgrDebugInt {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(int);
    int store(CHddMgrDebugIntData *hddMgrDebugIntData) __asm__("FUN_08532f14");

    int m_4[28];
    int m_116;
};

class CHddMgrDebugIntData {
public:
    int m_0[2];
    unsigned m_8;
};

int CHddMgrDebugInt::store(CHddMgrDebugIntData *hddMgrDebugIntData)
{
    int value = ((unsigned)hddMgrDebugIntData->m_8 >> 14) & 1;
    vf10(value);
    m_116 = 1;
    return value;
}
