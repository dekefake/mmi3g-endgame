/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 */
#include "CHBString.h"

class CHBDmsClient;

class CHBDmsClientRegistry {
public:
    void add(CHBDmsClient *dmsClient, const char *text) __asm__("FUN_08f60c00");

    int m_pad;
    int m_value;
};

int handle(const int *, CHBString *, void *const &) __asm__("FUN_08f60bc4");

void CHBDmsClientRegistry::add(CHBDmsClient *dmsClient, const char *text)
{
    CHBString string(text);
    handle(&m_value, &string, dmsClient);
}
