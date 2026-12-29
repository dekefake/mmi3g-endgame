/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDiagConfig {
public:
    int vfc() const __asm__("FUN_08fd9148");
    int vf14() const __asm__("FUN_08fd9158");
};

class CHBDiagComponent {
public:
    int vf24() const __asm__("FUN_093aa59c");
};

class CPDiagnosis {
public:
    int vf0() const __asm__("FUN_086f170e");
    int vf4() const __asm__("FUN_086f171e");
};

class CRBDiagBlockBase {
public:
    void vf1c() __asm__("FUN_093a5f58");
};

class CSGTelephonyDevicePhoneClientBase {
public:
    void vf1c0() __asm__("FUN_08fe1764");
};

class CSPDiagSerStub {
public:
    void vf30() __asm__("FUN_085e4f2c");
    void vf34() __asm__("FUN_085e4f3a");
};

class CSelfDiagnosisTriggerPresCtrl {
public:
    void vf38() __asm__("FUN_0895c438");
    void vf3c() __asm__("FUN_0895c474");
};

class CSelfDiagnosisTriggerStub {
public:
    void vf20() __asm__("FUN_0895c3b4");
    void vf24() __asm__("FUN_0895c3c2");
};
int CDiagConfig::vfc() const
{
    return 0;
}

int CDiagConfig::vf14() const
{
    return 1;
}

int CHBDiagComponent::vf24() const
{
    return 0;
}

int CPDiagnosis::vf0() const
{
    return 0;
}

int CPDiagnosis::vf4() const
{
    return 0;
}

void CRBDiagBlockBase::vf1c()
{
}

void CSGTelephonyDevicePhoneClientBase::vf1c0()
{
}

void CSPDiagSerStub::vf30()
{
}

void CSPDiagSerStub::vf34()
{
}

void CSelfDiagnosisTriggerPresCtrl::vf38()
{
}

void CSelfDiagnosisTriggerPresCtrl::vf3c()
{
}

void CSelfDiagnosisTriggerStub::vf20()
{
}

void CSelfDiagnosisTriggerStub::vf24()
{
}
