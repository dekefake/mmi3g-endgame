/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CNavLocationMemory {
public:
    void remove(int location) __asm__("FUN_08db8fb4");

private:
    int m_0[99];
};

struct SNavLocationTarget {
    int m_0[90];
    CNavLocationMemory m_memory;
    int m_location;
};

void clearLocation(SNavLocationTarget *target) __asm__("FUN_08dbb014");

void clearLocation(SNavLocationTarget *target)
{
    target->m_memory.remove(target->m_location);
}
