/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGSceneryMaterialC1Ev=0x0936b0c0 */

class MapviewerObject2;
class MapviewerObject3;
class CGSceneryMaterial;

class MapviewerObject2 {
public:
    void setValue(int v) { m_0 = v; }

    int m_0;
};

class MapviewerObject3 {
public:
    void setValue(int v) { m_0 = v; }

    int m_0;
};

class CGSceneryMaterial {
public:
    CGSceneryMaterial();

    int m_0;
    MapviewerObject2 m_4;
    MapviewerObject3 m_8;
    char m_12;
};

int hbMemset(void *, int, int) __asm__("FUN_0804b7cc");

CGSceneryMaterial::CGSceneryMaterial()
{
    m_0 = -16777216;
    m_4.setValue(-16777216);
    m_8.setValue(-16777216);
    hbMemset(this, 0, 4);
    hbMemset(&m_4, 0, 4);
    hbMemset(&m_8, 0, 4);
    m_12 = 0;
}
