/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CIOCPresCtrlC1EPi=0x088fd0d8 _ZN18CSISAccessPresCtrlC1EPv=0x088fc7a0 _ZN26CEngineeringAccessPresCtrlC1EPi=0x088fe5cc _Znwj=0x0807e738 .LC0=0x096b11d0 */
void *operator new(unsigned size) throw();

class CEngineeringAccessPresCtrl;
class CIOCPresCtrl;
class CPersistencePresCtrl;
class CPersistencePresCtrlItem;
class CSISAccessPresCtrl;

class CPersistencePresCtrl {
public:
    CSISAccessPresCtrl *sis() __asm__("FUN_088f18d8");
    CEngineeringAccessPresCtrl *engineering() __asm__("FUN_088f1944");
    CIOCPresCtrl *ioc() __asm__("FUN_088f1a1c");

    int m_0[5];
    int m_20;
    int m_24[60];
    CSISAccessPresCtrl *m_264;
    CEngineeringAccessPresCtrl *m_268;
    int m_272;
    CIOCPresCtrl *m_276;
};

class CPersistencePresCtrlItem {
public:
};

class CSISAccessPresCtrl {
public:
    CSISAccessPresCtrl(void *);

    int m_0[40];
};

class CEngineeringAccessPresCtrl {
public:
    CEngineeringAccessPresCtrl(int *);

    int m_0[39];
};

class CIOCPresCtrl {
public:
    CIOCPresCtrl(int *);

    int m_0[19];
};

void hbAssertWarn(int, const char *) __asm__("FUN_08084d14");

CSISAccessPresCtrl *CPersistencePresCtrl::sis()
{
    if (!m_264)
        m_264 = new CSISAccessPresCtrl(&m_20);
    if (!m_264)
        hbAssertWarn(656, "CPersistencePresCtrl.cpp");
    return m_264;
}

CEngineeringAccessPresCtrl *CPersistencePresCtrl::engineering()
{
    if (!m_268)
        m_268 = new CEngineeringAccessPresCtrl(&m_20);
    if (!m_268)
        hbAssertWarn(666, "CPersistencePresCtrl.cpp");
    return m_268;
}

CIOCPresCtrl *CPersistencePresCtrl::ioc()
{
    if (!m_276)
        m_276 = new CIOCPresCtrl(&m_20);
    if (!m_276)
        hbAssertWarn(686, "CPersistencePresCtrl.cpp");
    return m_276;
}
