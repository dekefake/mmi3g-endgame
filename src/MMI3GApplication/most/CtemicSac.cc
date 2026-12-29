/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "Ctemicscpsacimpl.h"

enum { SAC_OK = 0, SAC_NOT_OPENED = 3, SAC_NO_CONNECTION = 9, SAC_INVALID_PARAMETER = 11 };

extern "C" {
int secOpen(const char *name, int mode) __asm__("FUN_0804a09c");
int secClose(int handle) __asm__("FUN_080498a0");
int secWrite(int handle, const char *data, unsigned size) __asm__("FUN_0804ad14");
}

extern const CHBTraceInfo sacTrace __asm__("d_09d835b4");
extern const char sResetCloseFailed[] __asm__("s_099eef40");

static inline int isEmpty(const char *data, unsigned size)
{
    return !data || !size;
}

int CtemicSac::write(const char *data, unsigned size)
{
    int result = SAC_OK;
    CHBTrace trace(&sacTrace);
    if (isEmpty(data, size)) {
        result = SAC_INVALID_PARAMETER;
    } else if (!m_handle) {
        result = SAC_NO_CONNECTION;
    } else if (!secWrite(m_handle, data, size)) {
        int error = SAC_OK;
        int failure = getResult(&error);
        if (failure)
            result = failure;
        else
            result = error;
    }
    return result;
}

int CtemicSac::reset()
{
    int result = SAC_OK;
    CHBTrace trace(&sacTrace);
    if (m_handle) {
        int closed = secClose(m_handle);
        m_handle = 0;
        if (!closed)
            trace.error(sResetCloseFailed);
    }
    if (m_device)
        m_handle = secOpen(m_device->c_str(), 0);
    if (!m_handle)
        result = SAC_NOT_OPENED;
    return result;
}
