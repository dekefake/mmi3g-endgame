/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CGNavDevMachine {
public:
    int onConnected(int b, int c, int d) __asm__("FUN_08d84a5c");
};

class CGNavDevLICheckLastSM : public CGNavDevMachine {
public:
    void noop() __asm__("FUN_08d97468");
    int value() const __asm__("FUN_08d97478");
    int onConnected(int b, int c, int d) __asm__("FUN_08d97558");
    void noop_2() __asm__("FUN_08d978ac");
    void noop_3() __asm__("FUN_08d9795c");
};

void CGNavDevLICheckLastSM::noop()
{
}

int CGNavDevLICheckLastSM::value() const
{
    return 100;
}

int CGNavDevLICheckLastSM::onConnected(int b, int c, int d)
{
    return CGNavDevMachine::onConnected(b, c, d);
}

void CGNavDevLICheckLastSM::noop_2()
{
}

void CGNavDevLICheckLastSM::noop_3()
{
}
