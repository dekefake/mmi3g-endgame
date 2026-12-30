/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CTmcStreamHandler {
public:
    int value() const __asm__("FUN_08261f6c");
};

int CTmcStreamHandler::value() const
{
    return 1;
}
