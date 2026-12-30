/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPersistencyDataSetPosition {
public:
    CPersistencyDataSetPosition &operator=(const CPersistencyDataSetPosition &other) __asm__("FUN_08521fbe");

private:
    int m_0;
    int m_4;
};

CPersistencyDataSetPosition &CPersistencyDataSetPosition::operator=(const CPersistencyDataSetPosition &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}
