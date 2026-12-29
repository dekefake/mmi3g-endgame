/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CRoutePart;
class SArm;

class SArm {
public:
};

class CRoutePart {
public:
    bool unlockNdl() __asm__("FUN_08281364");
};

void *hbMemset(SArm *, int, unsigned) __asm__("FUN_0804b7cc");
void lockNdl(const char *) __asm__("FUN_08ea3cac");
void unlockNdl(const char *, int) __asm__("FUN_08ea3d14");
extern char s_routePartValue[] __asm__("d_09437910");
extern SArm s_routePartValue2 __asm__("d_09c9a640");

bool CRoutePart::unlockNdl()
{
    lockNdl(s_routePartValue);
    hbMemset(&s_routePartValue2, 0, 100);
    ::unlockNdl(s_routePartValue, 5363);
    return false;
}
