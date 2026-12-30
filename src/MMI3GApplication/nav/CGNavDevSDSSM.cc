/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CGNavDevMachine {
public:
    int onConnected(int b, int c, int d) __asm__("FUN_08d84a5c");
};

class CGNavDevSDSSM : public CGNavDevMachine {
public:
    int value() const __asm__("FUN_08d92e4c");
    int onConnected(int b, int c, int d) __asm__("FUN_08d931a4");
};

int CGNavDevSDSSM::value() const
{
    return 100;
}

int CGNavDevSDSSM::onConnected(int b, int c, int d)
{
    return CGNavDevMachine::onConnected(b, c, d);
}
