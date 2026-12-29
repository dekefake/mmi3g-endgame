/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CHBTraceScopeEntryD0Ev=0x08083160 _ZTV18CHBTraceScopeEntry=0x093d632c _ZdlPv=0x0807e414 */
#pragma interface

class CHBTraceScopeEntry {
public:
    virtual ~CHBTraceScopeEntry();

private:
    CHBTraceScopeEntry *m_previous;
    CHBTraceScopeEntry *m_next;
    int m_index;
};

extern CHBTraceScopeEntry *firstTraceScope __asm__("d_09a3186c");
extern CHBTraceScopeEntry *lastTraceScope __asm__("d_09a31868");

CHBTraceScopeEntry::~CHBTraceScopeEntry()
{
    if (m_index >= 0) {
        if (m_previous)
            m_previous->m_next = m_next;
        else
            firstTraceScope = m_next;
        if (m_next)
            m_next->m_previous = m_previous;
        else
            lastTraceScope = m_previous;
    }
    m_next = 0;
    m_previous = 0;
}
