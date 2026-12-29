/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBSubsystemConfiguration {
public:
    int vf20() const __asm__("FUN_08de02fa");
    int vf34() const __asm__("FUN_08de034c");
    int vf3c() const __asm__("FUN_08de036e");
};

int CHBSubsystemConfiguration::vf20() const
{
    return 500;
}

int CHBSubsystemConfiguration::vf34() const
{
    return 500;
}

int CHBSubsystemConfiguration::vf3c() const
{
    return 1000;
}
