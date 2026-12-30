/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z8hbMemsetPvij=0x0804b7cc _ZN20CGCityMaterialColorsC1ERK11CGCityColorS2_=0x0936b118 */
void *hbMemset(void *data, int value, unsigned size);

struct CGCityColor {
    unsigned m_value;
};

class CGCityMaterialColors {
public:
    CGCityMaterialColors(const CGCityColor &ambient, const CGCityColor &diffuse);

private:
    CGCityColor m_ambient;
    CGCityColor m_diffuse;
    unsigned m_emission;
    char m_isTransparent;
};

CGCityMaterialColors::CGCityMaterialColors(const CGCityColor &ambient, const CGCityColor &diffuse)
    : m_ambient(ambient), m_diffuse(diffuse), m_emission(0xff000000)
{
    hbMemset(&m_emission, 0, sizeof(m_emission));
    m_isTransparent = 0;
}
