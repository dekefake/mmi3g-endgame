/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16CUnsignedIntListC1Ev=0x08073e7c _ZN13CSwdlEraseJobC1EijjPvP16CUnsignedIntListi=0x086eb7cc _ZTV13CSwdlEraseJob=0x095ceda8 */
#pragma interface

class CFieldA;

class CUnsignedIntList {
public:
    CUnsignedIntList();
    CFieldA &operator=(CUnsignedIntList &) __asm__("FUN_080d6bd4");
};

class CSwdlEraseJob {
public:
    CSwdlEraseJob(int value, unsigned value2, unsigned value3, void *value4, CUnsignedIntList *unsignedIntList, int value5);
    virtual ~CSwdlEraseJob();

    int m_value;
    unsigned m_value2;
    unsigned m_value3;
    void *m_value4;
    int m_value5;
    CUnsignedIntList m_unsignedIntList;
};

CSwdlEraseJob::CSwdlEraseJob(int value, unsigned value2, unsigned value3, void *value4, CUnsignedIntList *unsignedIntList, int value5)
    : m_value(value), m_value2(value2), m_value3(value3), m_value4(value4), m_value5(value5)
{
    if (unsignedIntList)
        m_unsignedIntList = *unsignedIntList;
}
