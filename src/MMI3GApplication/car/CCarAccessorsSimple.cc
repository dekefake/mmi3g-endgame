/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x096777b4 .LC1=0x096777bc */
class CCarLightHandler;

class CCarLightHandler {
public:
    const char *value() __asm__("FUN_0886ace0");
};

const char *CCarLightHandler::value()
{
    return !this ? "false" : "true";
}
