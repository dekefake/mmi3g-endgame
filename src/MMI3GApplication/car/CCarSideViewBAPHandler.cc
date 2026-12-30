/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarSideViewBAPHandler {
public:
    void *listener() __asm__("FUN_0886bde0");
};

void *CCarSideViewBAPHandler::listener()
{
    return this;
}
