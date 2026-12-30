/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN15CHBMemoryStreamC1Ej=0x0807dc60 */
#include "CHBTraceScopeManager.h"
#include "CHBMemoryStream.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned char &value) __asm__("FUN_0805e97e");

class CHBTracePersistence {
public:
    virtual ~CHBTracePersistence();
    virtual void read(const char *name, CHBMemoryStream &data);
    virtual void write(const char *name, const CHBMemoryStream &data);
};

int CHBTraceScopeList::save(CHBTracePersistence *persistence, const char *name)
{
    int scopes = m_count;
    CHBMemoryStream data(scopes * 3 + 1);
    data << (unsigned char)isEnabled();
    for (short i = 0; i < scopes; i++) {
        const CHBTraceScope *scope = at(i);
        if (scope)
            data << (unsigned char)scope->m_text << (unsigned char)scope->m_binary << (unsigned char)scope->m_mode;
    }
    persistence->write(name, data);
    m_saved = 1;
    return 1;
}
