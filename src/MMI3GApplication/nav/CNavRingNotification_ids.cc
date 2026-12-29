/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: atomic_add=0x0804992c _ZN23CHBRingspeicherRegistryC1Ev=0x08e46698 .LC0=0x0986c0d0 */

void *operator new(unsigned size) throw() __asm__("FUN_0807e738");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern "C" void atomic_add(volatile unsigned *value, unsigned amount);

extern volatile unsigned lastJobNumber __asm__("d_09a5b160");

int nextJobNumber() __asm__("FUN_08e46434");

int nextJobNumber()
{
    atomic_add(&lastJobNumber, 1);
    if (lastJobNumber > 65535)
        lastJobNumber = 8;
    return lastJobNumber;
}

struct CNavRing {
    int m_0[2];
    void (*m_callback)();
};

class CNavRingEntry {
public:
    int navRingId() const __asm__("FUN_08e4646c");
    void setCallback(void (*callback)()) __asm__("FUN_08e46514");

private:
    int m_0;
    CNavRing *(*m_ring)();
    int m_8;
    CNavRing *(*m_otherRing)();
};

int CNavRingEntry::navRingId() const
{
    int id = 0;
    if (m_ring)
        id = (int)m_ring();
    else if (m_otherRing)
        id = (int)m_otherRing();
    return id;
}

void CNavRingEntry::setCallback(void (*callback)())
{
    if (m_ring) {
        CNavRing *ring = m_ring();
        if (ring)
            ring->m_callback = callback;
    }
    if (m_otherRing) {
        CNavRing *ring = m_otherRing();
        if (ring)
            ring->m_callback = callback;
    }
}

class CHBRingspeicherRegistry {
public:
    CHBRingspeicherRegistry();
    static CHBRingspeicherRegistry *instance() __asm__("FUN_08e466d8");

private:
    int m_data[9];
};

extern CHBRingspeicherRegistry *ringRegistry __asm__("d_09a5b164");

CHBRingspeicherRegistry *CHBRingspeicherRegistry::instance()
{
    if (ringRegistry == 0)
        ringRegistry = new CHBRingspeicherRegistry;
    if (ringRegistry == 0)
        hbAssertFailed(62, "CHBRingspeicherRegistry.cpp");
    return ringRegistry;
}
