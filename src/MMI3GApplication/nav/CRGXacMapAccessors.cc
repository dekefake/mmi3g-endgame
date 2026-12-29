/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRGXacMap {
public:
    void vf60(int value) __asm__("FUN_082c2d30");
    void vf6c(int value) __asm__("FUN_082c2e20");
    void vf70(int value) __asm__("FUN_082c2e38");
};

const char *countryText(int country) __asm__("FUN_0827cda4");
int tmcCountryOfArea(int area) __asm__("FUN_0827e02c");
const char *xacCountryText(int number, int kind) __asm__("FUN_08f48fbc");

void CRGXacMap::vf60(int value)
{
    tmcCountryOfArea(value);
}

void CRGXacMap::vf6c(int value)
{
    countryText(value);
}

void CRGXacMap::vf70(int value)
{
    xacCountryText(value, 1);
}
