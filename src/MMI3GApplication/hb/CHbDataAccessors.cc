/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHIconrendererSA {
public:
    int value() const __asm__("FUN_09051930");
};

int CSPHIconrendererSA::value() const
{
    return 256;
}
