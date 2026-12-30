/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char s_nRI[] __asm__("d_0941b8bc");

extern const char s_nRI[] __asm__("d_0941b8bc");

class CPlainListHandlerItemBase {
public:
    void begin() __asm__("FUN_082041f4");
    int doUpdate() __asm__("FUN_08204268");
};

int CPlainListHandlerItemBase::doUpdate()
{
    begin();
    return 0;
}
