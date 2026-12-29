/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSNCNavPositioningStub {
public:
    void notify(unsigned id) __asm__("FUN_08e543cc");

    int m_0;
};

class CSNCNavPositioningImpl {
public:
    void requestCarPosDisplay() __asm__("FUN_081e6be8");
    void checkRingSpeicher() __asm__("FUN_081e74fc");
    void readMMIRingSpeicher() __asm__("FUN_081e7650");
    void readRingSpeicher() __asm__("FUN_081e77c8");
    void processEvent() __asm__("FUN_081e77ec");

private:
    int m_0[5];
    CSNCNavPositioningStub m_20;
};

void CSNCNavPositioningImpl::requestCarPosDisplay()
{
    m_20.notify(-2147483648);
}

void CSNCNavPositioningImpl::readRingSpeicher()
{
    readMMIRingSpeicher();
}

void CSNCNavPositioningImpl::processEvent()
{
    checkRingSpeicher();
}
