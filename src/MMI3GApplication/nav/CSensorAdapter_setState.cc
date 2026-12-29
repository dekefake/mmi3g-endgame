/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 */

class CStreetInfoSourceBase {
public:
    int forward3(void *) __asm__("FUN_083047fa");

    char m_data0[1400];
};

class CSensorAdapter {
public:
    void setState(void *state) __asm__("FUN_08eefbb0");

    char m_unused0[4396];
    CStreetInfoSourceBase m_4396;
    char m_5796[432];
    int m_6228;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

void CSensorAdapter::setState(void *state)
{
    memcpy(m_5796, state, 432);
    m_6228 += 1;
    m_4396.forward3(state);
}
