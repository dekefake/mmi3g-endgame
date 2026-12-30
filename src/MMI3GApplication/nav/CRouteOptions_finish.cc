/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CRouteOptionsLockC1EP13CRouteOptions=0x0829a450 _ZN17CRouteOptionsLockD1Ev=0x0829a46c */
class CRouteOptions;

class CRouteOptionsLock {
public:
    CRouteOptionsLock(CRouteOptions *options);
    ~CRouteOptionsLock();

private:
    CRouteOptions *m_options;
};

class CRouteOptions {
public:
    void finish() __asm__("FUN_0829a578");
    int adjustSpeed() __asm__("FUN_08299b84");
    void drive(int distance) __asm__("FUN_08299f18");
    int getAlternative() __asm__("FUN_0821d6e8");
    int getId() __asm__("FUN_0821d6fc");

private:
    int m_0[2];
    int m_isSimulated;
    int m_mode;
    int m_speed;
    int m_pad20[53];
    int m_alternative;
    int m_id;
};

void CRouteOptions::finish()
{
    if (m_speed && m_mode == 1) {
        int distance = adjustSpeed();
        CRouteOptionsLock lock(this);
        drive(distance);
    }
}

int CRouteOptions::getAlternative()
{
    return m_alternative;
}

int CRouteOptions::getId()
{
    return m_id;
}
