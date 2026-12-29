/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapNameList;
class CGTmcSortVector;

class CGMapNameList {
public:
    void resize(int, int *) __asm__("FUN_080774b0");
    int value() const { return m_0; }

    int m_0;
};

class CGTmcSortVector {
public:
    int count() __asm__("FUN_08d60d6c");
    void clear() __asm__("FUN_08d614ec");

    int m_pad0[26];
    CGMapNameList m_104;
};

int copyMemory(int, int, int) __asm__("FUN_08049910");

int tmcObjectGet(int value, int value2) __asm__("FUN_08d60c60");

int tmcObjectGet(int value, int value2)
{
    return copyMemory(value2, value + 120, 12);
}

int CGTmcSortVector::count()
{
    return m_104.value();
}

void CGTmcSortVector::clear()
{
    int value;

    value = 0;
    m_104.resize(0, &value);
}
