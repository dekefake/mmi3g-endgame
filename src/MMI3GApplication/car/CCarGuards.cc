/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CCarCDEFFunction503;
class CCarCDEFFunction503Data;
class CCarComfortCDEFHandler;
class CCarKombiCDEFHandler;
class CHBWakeUp;

class CHBWakeUp {
public:
    void forward() __asm__("FUN_0807fa24");
    void forward2() __asm__("FUN_0807fa54");
};

class CCarComfortCDEFHandler {
public:
    void vf8c() __asm__("FUN_0885119c");
    void processStatusRDKStatus(int error) __asm__("FUN_08850f6c");

    int m_0[17];
    int m_68;
};

class CCarKombiCDEFHandler {
public:
    void handleProcessStatusBordComputerEinheiten() __asm__("FUN_0885f99c");
    void processStatusBordComputerEinheiten(int error) __asm__("FUN_0885f330");

    int m_0[9];
    int m_36;
};

class CCarCDEFFunction503 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c(unsigned short);
    void vf88(CCarCDEFFunction503Data *value) __asm__("FUN_091ef640");
};

class CCarCDEFFunction503Data {
public:
    int m_0;
    unsigned short m_4;
};

void doForward(int, int, int) __asm__("FUN_0807f7ac");
extern int kernelTraceEnabled __asm__("d_09a31820");

void CHBWakeUp::forward()
{
    if (kernelTraceEnabled)
        doForward(9, 0, 0);
}

void CHBWakeUp::forward2()
{
    if (kernelTraceEnabled)
        doForward(10, 0, 0);
}

void CCarComfortCDEFHandler::vf8c()
{
    if (m_68)
        processStatusRDKStatus(0);
}

void CCarKombiCDEFHandler::handleProcessStatusBordComputerEinheiten()
{
    if (m_36)
        processStatusBordComputerEinheiten(0);
}

void CCarCDEFFunction503::vf88(CCarCDEFFunction503Data *value)
{
    if (value)
        vf4c(value->m_4);
}
