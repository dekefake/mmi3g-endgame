/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGWavePlayerAborted {
public:
    void vf30() __asm__("FUN_0854f04c");
};

class CGWavePlayerAllocated {
public:
    void vfc() __asm__("FUN_0904e848");
    void vf10() __asm__("FUN_0904e474");
    void vf14() __asm__("FUN_0904e482");
    void vf18() __asm__("FUN_0904e872");
    void vf1c() __asm__("FUN_0904e490");
    void vf20() __asm__("FUN_0904e49e");
    void vf24() __asm__("FUN_0904e4ac");
    void vf28() __asm__("FUN_0904e4ba");
    void vf2c() __asm__("FUN_0904e4c8");
    void vf30() __asm__("FUN_0904e8c6");
    void vf34() __asm__("FUN_0904e8e2");
    void vf38() __asm__("FUN_0904e8d4");
};

class CGWavePlayerChannelsAvailable {
public:
    void vfc() __asm__("FUN_0904ede8");
    void vf10() __asm__("FUN_0904edf6");
};

class CGWavePlayerChannelsNotAvailable {
public:
    void vfc() __asm__("FUN_0904ed08");
    void vf10() __asm__("FUN_0904ed16");
};

class CGWavePlayerConfig {
public:
    int vf4() const __asm__("FUN_0854429c");
    int vfc() const __asm__("FUN_08544542");
};

class CGWavePlayerDeallocated {
public:
    void vfc() __asm__("FUN_0904e754");
    void vf18() __asm__("FUN_0904e762");
};

class CGWavePlayerInitDevice {
public:
    int vfc() const __asm__("FUN_0904eb34");
};

class CGWavePlayerPaused {
public:
    void vf30() __asm__("FUN_0854f310");
};

class CGWavePlayerPlayStates {
public:
    void vf30() __asm__("FUN_085515e2");
};

class CGWavePlayerRequestAbort {
public:
    void vf30() __asm__("FUN_0854f8d0");
};

class CGWavePlayerRequestAllocate {
public:
    void vf10() __asm__("FUN_0904e856");
    void vf14() __asm__("FUN_0904e864");
    void vf1c() __asm__("FUN_0904e880");
    void vf20() __asm__("FUN_0904e88e");
    void vf24() __asm__("FUN_0904e89c");
    void vf28() __asm__("FUN_0904e8aa");
    void vf2c() __asm__("FUN_0904e8b8");
};

class CGWavePlayerRequestPause {
public:
    void vf30() __asm__("FUN_0854f5f0");
};

class CWavePlayerListener {
public:
    void vf14() __asm__("FUN_089b78c8");
    void vf18() __asm__("FUN_089b78d6");
};

class CWavePlayerPlayStatesBase {
public:
    void vf0() __asm__("FUN_0904e9e4");
    CWavePlayerPlayStatesBase *selfVf4() __asm__("FUN_0904ea00");
    void vf8() __asm__("FUN_0904e9f2");
};

class CWavePlayerStateMachineBase {
public:
    int get4() const __asm__("FUN_0904e9ac");
    int vf4() const __asm__("FUN_0904e9bc");

private:
    int m_pad0;
    int m_4;
};

class CWaveplayerStub {
public:
    void vfc() __asm__("FUN_089b78ac");
    void vf10() __asm__("FUN_089b78ba");
    void vf1c() __asm__("FUN_089b78e4");
    void vf20() __asm__("FUN_089b78f2");
    void vf2c() __asm__("FUN_089b7818");
    void vf30() __asm__("FUN_089b7826");
};
void CGWavePlayerAborted::vf30()
{
}

void CGWavePlayerAllocated::vfc()
{
}

void CGWavePlayerAllocated::vf10()
{
}

void CGWavePlayerAllocated::vf14()
{
}

void CGWavePlayerAllocated::vf18()
{
}

void CGWavePlayerAllocated::vf1c()
{
}

void CGWavePlayerAllocated::vf20()
{
}

void CGWavePlayerAllocated::vf24()
{
}

void CGWavePlayerAllocated::vf28()
{
}

void CGWavePlayerAllocated::vf2c()
{
}

void CGWavePlayerAllocated::vf30()
{
}

void CGWavePlayerAllocated::vf34()
{
}

void CGWavePlayerAllocated::vf38()
{
}

void CGWavePlayerChannelsAvailable::vfc()
{
}

void CGWavePlayerChannelsAvailable::vf10()
{
}

void CGWavePlayerChannelsNotAvailable::vfc()
{
}

void CGWavePlayerChannelsNotAvailable::vf10()
{
}

int CGWavePlayerConfig::vf4() const
{
    return 0;
}

int CGWavePlayerConfig::vfc() const
{
    return 0;
}

void CGWavePlayerDeallocated::vfc()
{
}

void CGWavePlayerDeallocated::vf18()
{
}

int CGWavePlayerInitDevice::vfc() const
{
    return 1;
}

void CGWavePlayerPaused::vf30()
{
}

void CGWavePlayerPlayStates::vf30()
{
}

void CGWavePlayerRequestAbort::vf30()
{
}

void CGWavePlayerRequestAllocate::vf10()
{
}

void CGWavePlayerRequestAllocate::vf14()
{
}

void CGWavePlayerRequestAllocate::vf1c()
{
}

void CGWavePlayerRequestAllocate::vf20()
{
}

void CGWavePlayerRequestAllocate::vf24()
{
}

void CGWavePlayerRequestAllocate::vf28()
{
}

void CGWavePlayerRequestAllocate::vf2c()
{
}

void CGWavePlayerRequestPause::vf30()
{
}

void CWavePlayerListener::vf14()
{
}

void CWavePlayerListener::vf18()
{
}

void CWavePlayerPlayStatesBase::vf0()
{
}

CWavePlayerPlayStatesBase *CWavePlayerPlayStatesBase::selfVf4()
{
    return this;
}

void CWavePlayerPlayStatesBase::vf8()
{
}

int CWavePlayerStateMachineBase::get4() const
{
    return m_4;
}

int CWavePlayerStateMachineBase::vf4() const
{
    return 0;
}

void CWaveplayerStub::vfc()
{
}

void CWaveplayerStub::vf10()
{
}

void CWaveplayerStub::vf1c()
{
}

void CWaveplayerStub::vf20()
{
}

void CWaveplayerStub::vf2c()
{
}

void CWaveplayerStub::vf30()
{
}
