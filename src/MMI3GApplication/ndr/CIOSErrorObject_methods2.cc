/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CIOSErrorObject {
public:
    int changedValue(int) __asm__("FUN_08f59028");
    int changedValue2(int id) __asm__("FUN_08f58b1c");
};

extern const char s_eRROROBJECTGetChangedValueId08x[] __asm__("s_0992f8dc");

int ndrTraceError(const char *, int) __asm__("FUN_08f56cc8");

int CIOSErrorObject::changedValue2(int id)
{
    ndrTraceError(s_eRROROBJECTGetChangedValueId08x, id);
    return changedValue(-1);
}
