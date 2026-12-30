/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMmeGlobalImpl;
class CGMmeDevCtrl;

class CGMmeGlobalImpl {
public:
    int setReadyState(void *) __asm__("FUN_083e4284");

    int m_0;
};

class CGMmeDevCtrl {
public:
    int resetReadyState() __asm__("FUN_083d320c");
    void deinitialize(int) __asm__("FUN_083d35d0");
    int enterOff() __asm__("FUN_083d373c");

    int m_pad0[39];
    CGMmeGlobalImpl m_156;
    int m_pad160[333];
    int m_1492;
};

int CGMmeDevCtrl::resetReadyState()
{
    m_1492 = 0;
    return m_156.setReadyState(&m_1492);
}

int CGMmeDevCtrl::enterOff()
{
    deinitialize(0);
    m_1492 = 5;
    return m_156.setReadyState(&m_1492);
}
