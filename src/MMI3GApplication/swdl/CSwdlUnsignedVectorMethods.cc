/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CIntList {
public:
    void append(const unsigned &value) __asm__("FUN_0806bec8");

    int m_0;
};

class CSwdlUnsignedVector {
public:
    void append(const unsigned &value) __asm__("FUN_08656844");

private:
    int m_0;
    CIntList m_4;
};

void CSwdlUnsignedVector::append(const unsigned &value)
{
    m_4.append(value);
}
