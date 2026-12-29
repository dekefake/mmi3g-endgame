/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavSubSysImpl {
public:
    void traceText(int level, const char *text) __asm__("FUN_08304bd8");
    void loadComponent(int kind, const char *name, int isRequired) __asm__("FUN_08305198");
    void startNavCore() __asm__("FUN_083054fc");
};

extern const char textStartNavCore[] __asm__("s_094865b8");
extern const char textNavCoreLoader[] __asm__("s_094865c8");

void CNavSubSysImpl::startNavCore()
{
    traceText(2, textStartNavCore);
    loadComponent(0, textNavCoreLoader, 1);
}
