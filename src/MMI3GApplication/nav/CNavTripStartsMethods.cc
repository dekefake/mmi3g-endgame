/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavLocationCriteriaData {
public:
    void clear() __asm__("FUN_08e3a99c");

    int m_0;
};

class CNavLocationCriteria {
public:
    void clear() __asm__("FUN_08e3a9d8");

    int m_0;
    int m_4;
    CNavLocationCriteriaData m_8;
};

class CNavLocationDescriptionStream {
public:
    void clear() __asm__("FUN_08e3a2d4");

    int m_0;
    int m_4;
    int m_8;
    CNavLocationCriteria m_12;
};

void CNavLocationDescriptionStream::clear()
{
    m_4 = 0;
    m_8 = -1;
    m_12.clear();
}

void CNavLocationCriteria::clear()
{
    m_8.clear();
    m_4 = 0;
}
