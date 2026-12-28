/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
const char *sNetAccess_NADStatusToString(const unsigned int *state) __asm__("FUN_0814bc68");

const char *sNetAccess_NADStatusToString(const unsigned int *state)
{
    const char *s = "UNKNOWN";

    switch (*state) {
    case 0:
        s = "NAD_STATUS_UNDEFINED";
        break;
    case 1:
        s = "NAD_STATUS_NOT_AVAILABLE";
        break;
    case 2:
        s = "NAD_STATUS_STARTUP";
        break;
    case 3:
        s = "NAD_STATUS_READY";
        break;
    case 5:
        s = "NAD_STATUS_UPDATING";
        break;
    case 4:
        s = "NAD_STATUS_RESTORE";
        break;
    case 6:
        s = "NAD_STATUS_RECOVER";
        break;
    case 7:
        s = "NAD_STATUS_INOPERABLE";
        break;
    }
    return s;
}
