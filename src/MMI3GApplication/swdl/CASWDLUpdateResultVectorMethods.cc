/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLUpdateResultVectorData {
public:
    void remove(int value1, int value2) __asm__("FUN_08657a18");

    int m_0;
};

class CASWDLUpdateResultVector {
public:
    void remove(int i) __asm__("FUN_08657a8c");

private:
    int m_0;
    CASWDLUpdateResultVectorData m_4;
};

void CASWDLUpdateResultVector::remove(int i)
{
    m_4.remove(i, i);
}
