/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SotMessageBase {
public:
    void readInput() __asm__("FUN_08f372a0");
    int vf18() const __asm__("FUN_08f372b0");
};

void SotMessageBase::readInput()
{
}

int SotMessageBase::vf18() const
{
    return 827936;
}
