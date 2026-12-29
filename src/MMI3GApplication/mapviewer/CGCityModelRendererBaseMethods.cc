/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SGCityModelRendererBaseData {
public:
    int m_0;
};

class CGCityModelRendererBase {
public:
    SGCityModelRendererBaseData *vf28() __asm__("FUN_09362d28");

private:
    int m_0[100];
    SGCityModelRendererBaseData m_400;
};

SGCityModelRendererBaseData *CGCityModelRendererBase::vf28()
{
    return &m_400;
}
