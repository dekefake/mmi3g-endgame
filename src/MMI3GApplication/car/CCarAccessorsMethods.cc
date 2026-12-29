/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09669678 .LC1=0x0966967c .LC2=0x09669680 .LC3=0x09669684 .LC4=0x09674bd4 .LC5=0x09674bd8 */
class CCarClimateBAPHandler;
class CCarKombiBaseHandler;

class CCarClimateBAPHandler {
public:
    const char *onOffName(int value) __asm__("FUN_0884a200");
    const char *fondName(int state) __asm__("FUN_0884a2c0");
};

class CCarKombiBaseHandler {
public:
    const char *value() __asm__("FUN_08865240");
};

const char *CCarClimateBAPHandler::onOffName(int value)
{
    return !value ? "OFF" : "ON";
}

const char *CCarClimateBAPHandler::fondName(int state)
{
    return !state ? "NO" : "YES";
}

const char *CCarKombiBaseHandler::value()
{
    return !this ? "BAP" : "CDEF";
}
