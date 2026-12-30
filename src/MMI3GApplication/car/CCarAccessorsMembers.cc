/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x0967c330 .LC1=0x0967c338 */
class CCarParkingSystemBAPHandler;

class CCarParkingSystemBAPHandler {
public:
    const char *value() __asm__("FUN_0887220c");
};

const char *CCarParkingSystemBAPHandler::value()
{
    return !this ? "false" : "true";
}
