/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fcheck-new -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZN22CGnTraceAdministrationD1Ev=0x080b58ac _ZN22CGnTraceAdministrationD2Ev=0x080b58d4 _ZTV22CGnTraceAdministration=0x093de580 _Znwj=0x0807e738 _ZN25CGnLogTraceAdministrationC1Ev=0x080b6064 strrchr=0x0804a550 */
#include "CGnLogTraceAdministration.h"

typedef __SIZE_TYPE__ size_t;
void *operator new(size_t size) throw();

extern "C" int pthread_key_delete(unsigned key) __asm__("FUN_08049814");
extern "C" const char *strrchr(const char *s, int c);

extern unsigned threadInfoKey __asm__("d_09a318d0");
extern CGnLogTraceAdministration *logTraceAdministration __asm__("d_09a318e0");

CGnTraceAdministration *getLogTraceAdministration() __asm__("FUN_080b60e4");
const char *getBaseName(const char *path) __asm__("FUN_080b63b0");
int isTraceLevelEnabled(int level) __asm__("FUN_08ce1dc0");

CGnTraceAdministration::~CGnTraceAdministration()
{
    if (threadInfoKey != 0xffffffffu)
        pthread_key_delete(threadInfoKey);
}

CGnTraceAdministration *getLogTraceAdministration()
{
    if (!logTraceAdministration)
        logTraceAdministration = new CGnLogTraceAdministration();
    return logTraceAdministration;
}

const char *getBaseName(const char *path)
{
    if (!path)
        return 0;
    const char *slash = strrchr(path, '\\');
    if (!slash)
        slash = strrchr(path, '/');
    return slash ? slash + 1 : path;
}

int isTraceLevelEnabled(int level)
{
    return gnTrace ? gnTrace->isEnabled(level) : 0;
}
