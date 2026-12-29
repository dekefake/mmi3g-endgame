/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLogFuncDisplayBrightness {
public:
    int m_0;
};

class CIOControllerLogDev {
public:
    CLogFuncDisplayBrightness *getDisplayBrightness() __asm__("FUN_08754e68");

private:
    int m_0[924];
    CLogFuncDisplayBrightness m_displayBrightness;
};

CLogFuncDisplayBrightness *CIOControllerLogDev::getDisplayBrightness()
{
    return &m_displayBrightness;
}
