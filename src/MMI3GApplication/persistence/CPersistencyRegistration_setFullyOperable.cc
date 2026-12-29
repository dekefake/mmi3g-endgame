/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CPersistencyRegistration.h"

extern const CHBTraceInfo traceCPersistencyRegistrationSetFullyOperable __asm__("d_09cdf4a4");
extern const char textCPersistencyRegistrationSetFullyOperable[] __asm__("s_09549cb4");
extern const char textCPersistencyRegistrationSetFullyOperableN[] __asm__("s_09549ce0");

int CPersistencyRegistration::setFullyOperable(const int &operable)
{
    CHBTrace trace(&traceCPersistencyRegistrationSetFullyOperable);
    trace.info(textCPersistencyRegistrationSetFullyOperable);
    CPersistencyFileIO *fileIO = m_fileIO;
    if (m_fileIO) {
        int setFullyOperable = fileIO->setFullyOperable(operable);
        return setFullyOperable;
    }
    trace.error(textCPersistencyRegistrationSetFullyOperableN);
    return 0;
}
