/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CDebprotOutputD2Ev=0x08e83760 _ZN21CDebprotChannelOutputD0Ev=0x08e83dfc _ZTV21CDebprotChannelOutput=0x09874fc8 _ZdlPv=0x0807e414 */
#pragma interface

void finishOutput() __asm__("FUN_08e83b70");

int unlockMutex(void *object) __asm__("FUN_08e8916c");

class CDebprotOutput {
public:
    virtual ~CDebprotOutput();

private:
    int m_4[3];
};

class CDebprotChannelOutput : public CDebprotOutput {
public:
    virtual ~CDebprotChannelOutput();

private:
    void *m_16;
};

CDebprotChannelOutput::~CDebprotChannelOutput()
{
    finishOutput();
    if (m_16) {
        unlockMutex(m_16);
        m_16 = 0;
    }
}
