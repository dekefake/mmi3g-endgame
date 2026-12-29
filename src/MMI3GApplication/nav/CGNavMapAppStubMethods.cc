/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFeatureVisibilityList {
public:
    CFeatureVisibilityList &operator=(const CFeatureVisibilityList &other) __asm__("FUN_081151f0");

    int m_0;
};

class CGMapTransformedObject {
public:
    CGMapTransformedObject &operator=(const CGMapTransformedObject &other) __asm__("FUN_08d67c24");

    int m_0;
};

class CGNavMapAppAttributeK {
public:
    CGNavMapAppAttributeK &operator=(const CGNavMapAppAttributeK &other) __asm__("FUN_08d68180");

    int m_0;
};

class CGNavMapAppStub {
public:
    void notify(unsigned id) __asm__("FUN_08166e70");
    void setNavMapAppAttributeK(const CGNavMapAppAttributeK &value) __asm__("FUN_08167c48");
    void setMapTransformedObject(const CGMapTransformedObject &value) __asm__("FUN_08167db0");
    void setFeatureVisibilityList(const CFeatureVisibilityList &value) __asm__("FUN_08167de0");

private:
    int m_0[71];
    CFeatureVisibilityList m_284;
    int m_288[4];
    CGMapTransformedObject m_304;
    int m_308[53];
    CGNavMapAppAttributeK m_520;
};

void CGNavMapAppStub::setNavMapAppAttributeK(const CGNavMapAppAttributeK &value)
{
    m_520 = value;
    notify(0xc000000e);
}

void CGNavMapAppStub::setMapTransformedObject(const CGMapTransformedObject &value)
{
    m_304 = value;
    notify(0xc0000018);
}

void CGNavMapAppStub::setFeatureVisibilityList(const CFeatureVisibilityList &value)
{
    m_284 = value;
    notify(0xc000000b);
}
