/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
struct CNdlContext;

struct SNdlLock {
    int m_values[3];
};

struct SVectorLookup {
    CNdlContext *m_context;
    SNdlLock m_lock;
    short *m_buffer;
};

class CNdlSharedLoader {
public:
    void unlock(const SNdlLock *position, int line, CNdlContext *context) __asm__("FUN_082343f0");
};

CNdlSharedLoader *getNdlLoader() __asm__("FUN_08234938");
void closeLookup(SVectorLookup *lookup) __asm__("FUN_08272068");

void closeLookup(SVectorLookup *lookup)
{
    CNdlContext *context = lookup->m_context;
    if (context) {
        getNdlLoader()->unlock(&lookup->m_lock, 0, context);
        lookup->m_context = 0;
    }
    *lookup->m_buffer = 0;
}
