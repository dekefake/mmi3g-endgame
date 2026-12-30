/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CGNavDevMachine {
public:
    int onConnected(int b, int c, int d) __asm__("FUN_08d84a5c");
};

class CGNavDevRGInterSectionSM : public CGNavDevMachine {
public:
    int value() const __asm__("FUN_08d95518");
    int onConnected(int b, int c, int d) __asm__("FUN_08d95764");
};

int CGNavDevRGInterSectionSM::value() const
{
    return 100;
}

int CGNavDevRGInterSectionSM::onConnected(int b, int c, int d)
{
    return CGNavDevMachine::onConnected(b, c, d);
}
