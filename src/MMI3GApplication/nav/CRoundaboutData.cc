/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRoundaboutData {
public:
    int value() const __asm__("FUN_082ede62");
};

int CRoundaboutData::value() const
{
    return 100;
}
