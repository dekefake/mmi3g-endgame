/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGCityMaterialColors;

class CGCityMaterialColors {
public:
    int compare(const CGCityMaterialColors &other) const __asm__("FUN_0936af00");

    int m_0;
    int m_4;
    int m_8;
    unsigned char m_12;
};

int CGCityMaterialColors::compare(const CGCityMaterialColors &other) const
{
    int result = m_12 - other.m_12;
    if (!result)
        result = (m_0 & 16777215) - (other.m_0 & 16777215);
    if (!result)
        result = (m_4 & 16777215) - (other.m_4 & 16777215);
    if (!result)
        result = (m_8 & 16777215) - (other.m_8 & 16777215);
    return result;
}
