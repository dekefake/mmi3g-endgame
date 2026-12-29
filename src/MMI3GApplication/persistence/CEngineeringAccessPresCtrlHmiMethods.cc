/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHmiState;

class CEngineeringListener {
public:
    int m_0;
};

class CEngineeringAccessPresCtrlHmi {
public:
    void vf2c() __asm__("FUN_089209ec");

private:
    int m_0[25];
    CEngineeringListener m_100;
    int m_104[7];
    CHmiState *m_132;
};

class CHmiState {
public:
    void attach(unsigned event, CEngineeringListener *listener) __asm__("FUN_09175630");
};

void CEngineeringAccessPresCtrlHmi::vf2c()
{
    m_132->attach(-1073741817, &m_100);
    m_132->attach(-1073741818, &m_100);
    m_132->attach(-1073741821, &m_100);
    m_132->attach(-1073741819, &m_100);
    m_132->attach(-1073741815, &m_100);
}
