/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CValue;

class CIOSErrorObject {
public:
    int update(const CValue &value, int id) __asm__("FUN_08f58ad4");
};

extern const char s_eRROROBJECTSetId08x[] __asm__("s_0992f89c");

void ndrTraceError(const char *, int) __asm__("FUN_08f56cc8");

int CIOSErrorObject::update(const CValue &value, int id)
{
    ndrTraceError(s_eRROROBJECTSetId08x, id);
    return 0;
}
