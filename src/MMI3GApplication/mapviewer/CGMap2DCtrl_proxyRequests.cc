/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CGMap2DProxy {
public:
    void request19(const void *client) __asm__("FUN_08d2b2c4");
    void request31(const void *client) __asm__("FUN_08d2b6a0");
    void setRotation(short angle) __asm__("FUN_08d2af64");
};

class CGMap2DCtrl {
public:
    void request19() __asm__("FUN_0812281c");
    void request31() __asm__("FUN_08122b98");

private:
    int m_0[185];
    int m_740[4];
    CGMap2DProxy *m_proxy;
};

void CGMap2DCtrl::request19()
{
    m_proxy->request19(m_740);
}

void CGMap2DCtrl::request31()
{
    m_proxy->request31(m_740);
}

class CGMap2DCamera {
public:
    void setRotation(const short &angle) __asm__("FUN_08124c5c");

private:
    int m_0[13];
    short m_rotation;
    int m_56[141];
    CGMap2DProxy *m_proxy;
};

void CGMap2DCamera::setRotation(const short &angle)
{
    m_proxy->setRotation(angle);
    m_rotation = angle;
}
