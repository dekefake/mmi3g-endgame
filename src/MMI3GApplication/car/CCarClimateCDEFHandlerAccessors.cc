/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarClimateCDEFHandler {
public:
    void doVfac() __asm__("FUN_0884634c");
    void vfac() __asm__("FUN_08846430");
    void vfa8() __asm__("FUN_08847080");

private:
    int m_0[14];
    int m_56;
};

void CCarClimateCDEFHandler::vfac()
{
    m_56 = 1;
    doVfac();
}

void CCarClimateCDEFHandler::vfa8()
{
}
