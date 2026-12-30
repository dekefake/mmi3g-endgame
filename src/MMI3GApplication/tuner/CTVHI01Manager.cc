/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTVHI01Manager;

class CTVHI01Manager {
public:
    static int isServiceUnset(const int &id) __asm__("FUN_08fac5c8");
    static int isProgramUnset(const int &id) __asm__("FUN_08fac5e0");
};

int CTVHI01Manager::isServiceUnset(const int &id)
{
    int unset = 0;
    if (!id)
        unset = 1;
    return unset;
}

int CTVHI01Manager::isProgramUnset(const int &id)
{
    int unset = 0;
    if (!id)
        unset = 1;
    return unset;
}
