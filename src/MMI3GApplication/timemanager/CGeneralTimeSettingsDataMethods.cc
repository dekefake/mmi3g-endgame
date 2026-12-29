/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGeneralTimeSettingsData {
public:
    void setUserOffset(short minutes) __asm__("FUN_08555d8a");

private:
    int m_0[11];
    short m_userOffset;
};

void CGeneralTimeSettingsData::setUserOffset(short minutes)
{
    m_userOffset = minutes;
}
