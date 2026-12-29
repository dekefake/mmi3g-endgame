/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CMemoryRangeValue {
public:
    CMemoryRangeValue &operator=(const CMemoryRangeValue &other) __asm__("FUN_086f5f9c");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CRBDiagTargetBlockValue {
public:
    CRBDiagTargetBlockValue &operator=(const CRBDiagTargetBlockValue &other) __asm__("FUN_093a68bc");

private:
    char m_0;
    char m_1[3];
    int m_4;
};

CMemoryRangeValue &CMemoryRangeValue::operator=(const CMemoryRangeValue &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
    }
    return *this;
}

CRBDiagTargetBlockValue &CRBDiagTargetBlockValue::operator=(const CRBDiagTargetBlockValue &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}
