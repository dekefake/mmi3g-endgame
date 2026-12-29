/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdaPv=0x0807e79c _Znaj=0x0807e760 */
#include "CHBTrace.h"
#include "libcImports.h"

extern const CHBTraceInfo s_resizeTrace __asm__("d_09cf6140");
extern char s_outOfMemory[] __asm__("d_09cf5e04");
extern const char s_resize[] __asm__("s_095d5908");
extern const char s_vectorFile[] __asm__("s_095d58f8");
void raiseException(void *exception, int code) __asm__("FUN_086fb7b4");

struct CDSIVector {
    void resize(int size) __asm__("FUN_086ffd14");
    int m_0;
    int m_capacity;
    int m_size;
    int m_c;
    char *m_data;
    int m_id;
};

void CDSIVector::resize(int size)
{
    CHBTrace trace(&s_resizeTrace);
    size++;
    if (m_capacity > 0)
        trace.info(s_resize, m_id, m_size, m_capacity, m_size, size);
    if (size <= m_capacity)
        hbAssertFailed(129, s_vectorFile);
    char *data = new char[size];
    if (!data) {
        raiseException(s_outOfMemory, 7);
        return;
    }
    int previous = m_size;
    m_capacity = size;
    int used = size;
    if (size > previous)
        used = previous;
    m_size = used;
    if (m_data) {
        memcpy(data, m_data, used);
        delete[] m_data;
    }
    m_data = data;
}
