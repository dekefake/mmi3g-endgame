/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSNCNavMapImpl {
public:
    void readRing() __asm__("FUN_081e4830");
    void readRingSpeicher() __asm__("FUN_081e4a68");
};

void CSNCNavMapImpl::readRingSpeicher()
{
    readRing();
}
