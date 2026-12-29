/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMapScrollValue {
public:
    int m_0;
};

class CMapScrollMapper {
public:
    CMapScrollValue *speed3() __asm__("FUN_0856908c");
    CMapScrollValue *mode() __asm__("FUN_085690a0");

private:
    int m_0[35];
    CMapScrollValue m_speed3;
    int m_144[6];
    CMapScrollValue m_mode;
};

CMapScrollValue *CMapScrollMapper::speed3()
{
    return &m_speed3;
}

CMapScrollValue *CMapScrollMapper::mode()
{
    return &m_mode;
}
