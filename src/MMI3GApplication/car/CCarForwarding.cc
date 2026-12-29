/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBWakeUp;
class CHBWakeUpMember;

class CHBWakeUpMember {
public:
    int doInitialize(int, int) __asm__("FUN_0804acf8");
};

class CHBWakeUp {
public:
    int initialize() __asm__("FUN_0807fa84");

    int m_0;
    CHBWakeUpMember m_4;
};

int CHBWakeUp::initialize()
{
    return !m_4.doInitialize(0, 0);
}
