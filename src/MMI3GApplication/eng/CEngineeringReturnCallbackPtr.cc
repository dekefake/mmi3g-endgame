/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CEngineeringReturnCallbackPtr {
public:
    int operatorValue() __asm__("FUN_08943f58");

    int m_value;
};

extern const char sCEngineeringAccessPresCtrlSystemCpp[] __asm__("s_096e032c");

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
int handle(int) __asm__("FUN_08943f18");

int CEngineeringReturnCallbackPtr::operatorValue()
{
    int value = m_value;
    if (value)
        return handle(value);
    hbAssertFailed(371, sCEngineeringAccessPresCtrlSystemCpp);
    if (!m_value)
        hbAssertFailed(377, sCEngineeringAccessPresCtrlSystemCpp);
    return 0;
}
