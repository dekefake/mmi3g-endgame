/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarClimateCDEFHandler {
public:
    void applyZoneTemp(int zone, unsigned char level) __asm__("FUN_08845a40");
    void applyZoneB(int zone, unsigned char level) __asm__("FUN_0884588c");
    void applyZoneA(int zone, unsigned char level) __asm__("FUN_088456d8");
    void setZoneTemp1(int level) __asm__("FUN_08845c44");
    void setZoneTemp2(int level) __asm__("FUN_08845c2c");
    void setZoneTemp3(int level) __asm__("FUN_08845c14");
    void setZoneTemp4(int level) __asm__("FUN_08845bfc");
    void setZoneB1(int level) __asm__("FUN_08845a28");
    void setZoneB2(int level) __asm__("FUN_08845a10");
    void setZoneB3(int level) __asm__("FUN_088459f8");
    void setZoneB4(int level) __asm__("FUN_088459e0");
    void setZoneA1(int level) __asm__("FUN_08845874");
    void setZoneA2(int level) __asm__("FUN_0884585c");
    void setZoneA3(int level) __asm__("FUN_08845844");
    void setZoneA4(int level) __asm__("FUN_0884582c");
};

void CCarClimateCDEFHandler::setZoneTemp1(int level)
{
    applyZoneTemp(1, static_cast<unsigned char>(level));
}

void CCarClimateCDEFHandler::setZoneTemp2(int level)
{
    applyZoneTemp(2, static_cast<unsigned char>(level));
}

void CCarClimateCDEFHandler::setZoneTemp3(int level)
{
    applyZoneTemp(3, static_cast<unsigned char>(level));
}

void CCarClimateCDEFHandler::setZoneTemp4(int level)
{
    applyZoneTemp(4, static_cast<unsigned char>(level));
}

void CCarClimateCDEFHandler::setZoneB1(int level)
{
    applyZoneB(1, static_cast<unsigned char>(level));
}

void CCarClimateCDEFHandler::setZoneB2(int level)
{
    applyZoneB(2, static_cast<unsigned char>(level));
}

void CCarClimateCDEFHandler::setZoneB3(int level)
{
    applyZoneB(3, static_cast<unsigned char>(level));
}

void CCarClimateCDEFHandler::setZoneB4(int level)
{
    applyZoneB(4, static_cast<unsigned char>(level));
}

void CCarClimateCDEFHandler::setZoneA1(int level)
{
    applyZoneA(1, static_cast<unsigned char>(level));
}

void CCarClimateCDEFHandler::setZoneA2(int level)
{
    applyZoneA(2, static_cast<unsigned char>(level));
}

void CCarClimateCDEFHandler::setZoneA3(int level)
{
    applyZoneA(3, static_cast<unsigned char>(level));
}

void CCarClimateCDEFHandler::setZoneA4(int level)
{
    applyZoneA(4, static_cast<unsigned char>(level));
}

