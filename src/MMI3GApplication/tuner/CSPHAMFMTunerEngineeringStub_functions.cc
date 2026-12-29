/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 */

class CSPHAMFMTunerEngineeringStub {
public:
    int sendAttribute(int) __asm__("FUN_0912de24");

    char m_unused0[168];
    char m_168[11];
    char m_unused179[1];
    char m_180[28];
    char m_208[40];
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

int copyMemory(CSPHAMFMTunerEngineeringStub *sphamfmTunerEngineeringStub, void *value) __asm__("FUN_0912ea7c");
int copyMemory2(CSPHAMFMTunerEngineeringStub *sphamfmTunerEngineeringStub, void *value) __asm__("FUN_0912eab0");
int copyMemory3(CSPHAMFMTunerEngineeringStub *sphamfmTunerEngineeringStub, void *value) __asm__("FUN_0912eae4");

int copyMemory(CSPHAMFMTunerEngineeringStub *sphamfmTunerEngineeringStub, void *value)
{
    memcpy(sphamfmTunerEngineeringStub->m_208, value, 40);
    return sphamfmTunerEngineeringStub->sendAttribute(-1073741815);
}

int copyMemory2(CSPHAMFMTunerEngineeringStub *sphamfmTunerEngineeringStub, void *value)
{
    memcpy(sphamfmTunerEngineeringStub->m_180, value, 28);
    return sphamfmTunerEngineeringStub->sendAttribute(-1073741816);
}

int copyMemory3(CSPHAMFMTunerEngineeringStub *sphamfmTunerEngineeringStub, void *value)
{
    memcpy(sphamfmTunerEngineeringStub->m_168, value, 11);
    return sphamfmTunerEngineeringStub->sendAttribute(-1073741817);
}
