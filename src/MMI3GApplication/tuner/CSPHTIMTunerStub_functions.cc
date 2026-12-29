/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 */

class CSPHTIMTunerStub {
public:
    int notify(int) __asm__("FUN_091b858c");

    char m_unused0[156];
    char m_156[6];
    char m_unused162[2];
    char m_164[2];
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

int copyMemory(CSPHTIMTunerStub *sphtimTunerStub, void *value) __asm__("FUN_091b8848");
int copyMemory2(CSPHTIMTunerStub *sphtimTunerStub, void *value) __asm__("FUN_091b887c");

int copyMemory(CSPHTIMTunerStub *sphtimTunerStub, void *value)
{
    memcpy(sphtimTunerStub->m_164, value, 2);
    return sphtimTunerStub->notify(-1073741821);
}

int copyMemory2(CSPHTIMTunerStub *sphtimTunerStub, void *value)
{
    memcpy(sphtimTunerStub->m_156, value, 6);
    return sphtimTunerStub->notify(-1073741823);
}
