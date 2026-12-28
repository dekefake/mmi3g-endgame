/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
const char *sNetAccess_NADPowerStateToString(const unsigned int *state) __asm__("FUN_0814bce0");

const char *sNetAccess_NADPowerStateToString(const unsigned int *state)
{
    const char *s = "UNKNOWN";

    switch (*state) {
    case 0:
        s = "UNDEFINED";
        break;
    case 1:
        s = "CHECK";
        break;
    case 2:
        s = "OFF";
        break;
    case 3:
        s = "SWITCHING ON";
        break;
    case 4:
        s = "ON";
        break;
    case 5:
        s = "UPDATE";
        break;
    case 6:
        s = "RESTORE";
        break;
    }
    return s;
}
