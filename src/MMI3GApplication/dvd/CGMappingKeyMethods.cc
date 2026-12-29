/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMappingKey {
public:
    void reset() __asm__("FUN_083cd0d8");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

void CGMappingKey::reset()
{
    m_0 = -1;
    m_4 = -1;
    m_8 = -1;
    m_12 = -1;
    m_16 = -1;
    m_20 = -1;
    m_24 = -1;
    m_28 = -1;
}
