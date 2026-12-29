/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CIOSErrorObject {
public:
    int rebuild() __asm__("FUN_08f58b74");
};

extern const char s_eRROROBJECTReconstruct[] __asm__("s_0992f908");

void ndrTraceError(const char *) __asm__("FUN_08f56cc8");

int CIOSErrorObject::rebuild()
{
    ndrTraceError(s_eRROROBJECTReconstruct);
    return 0;
}
