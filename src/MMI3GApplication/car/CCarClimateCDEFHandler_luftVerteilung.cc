/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarClimateCDEFHandler {
public:
    void sendKlimaLuftVerteilung(int zone, int outlet, unsigned char level) __asm__("FUN_08845ca4");
    void setFrontFootwell(int level) __asm__("FUN_08845fb4");
    void setFrontBody(int level) __asm__("FUN_08845fd0");
    void setFrontWindshield(int level) __asm__("FUN_08845fec");
    void setFrontAuto(int level) __asm__("FUN_08846008");
    void setRearFootwell(int level) __asm__("FUN_08846024");
    void setRearBody(int level) __asm__("FUN_08846040");
    void setRearWindshield(int level) __asm__("FUN_0884605c");
    void setRearAuto(int level) __asm__("FUN_08846078");
};

void CCarClimateCDEFHandler::setFrontFootwell(int level)
{
    sendKlimaLuftVerteilung(0, 4, static_cast<unsigned char>(level));
}

void CCarClimateCDEFHandler::setFrontBody(int level)
{
    sendKlimaLuftVerteilung(0, 3, static_cast<unsigned char>(level));
}

void CCarClimateCDEFHandler::setFrontWindshield(int level)
{
    sendKlimaLuftVerteilung(0, 2, static_cast<unsigned char>(level));
}

void CCarClimateCDEFHandler::setFrontAuto(int level)
{
    sendKlimaLuftVerteilung(0, 1, static_cast<unsigned char>(level));
}

void CCarClimateCDEFHandler::setRearFootwell(int level)
{
    sendKlimaLuftVerteilung(1, 4, static_cast<unsigned char>(level));
}

void CCarClimateCDEFHandler::setRearBody(int level)
{
    sendKlimaLuftVerteilung(1, 3, static_cast<unsigned char>(level));
}

void CCarClimateCDEFHandler::setRearWindshield(int level)
{
    sendKlimaLuftVerteilung(1, 2, static_cast<unsigned char>(level));
}

void CCarClimateCDEFHandler::setRearAuto(int level)
{
    sendKlimaLuftVerteilung(1, 1, static_cast<unsigned char>(level));
}

