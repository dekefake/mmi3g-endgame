/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGeneralTimeSettingsData {
public:
    int m_0;
};

class CGeneralTimeSettings {
public:
    CGeneralTimeSettingsData &data() __asm__("FUN_08552ec4");

private:
    int m_0[7];
    CGeneralTimeSettingsData m_data;
};

CGeneralTimeSettingsData &CGeneralTimeSettings::data()
{
    return m_data;
}
