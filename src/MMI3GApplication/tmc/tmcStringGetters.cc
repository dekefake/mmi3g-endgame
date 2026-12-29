/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char s_TMC0261BASEE055[] __asm__("s_0942f670");
extern const char s_Text20080727[] __asm__("s_0942f684");
extern const char s_SATSirius[] __asm__("s_094302a0");
extern const char s_RDSMOST[] __asm__("s_09430fb0");

class CTmcRdsDriver {
public:
    const char *getTextVf0() const __asm__("FUN_0826ac88");
};

class CTmcSiriusDriver {
public:
    const char *getTextVf0() const __asm__("FUN_082692c8");
};

const char *getTMC0261BASEE055() __asm__("FUN_082617cc");
const char *getText20080727() __asm__("FUN_082617e0");

const char *CTmcRdsDriver::getTextVf0() const
{
    return s_RDSMOST;
}

const char *CTmcSiriusDriver::getTextVf0() const
{
    return s_SATSirius;
}

const char *getTMC0261BASEE055()
{
    return s_TMC0261BASEE055;
}

const char *getText20080727()
{
    return s_Text20080727;
}
