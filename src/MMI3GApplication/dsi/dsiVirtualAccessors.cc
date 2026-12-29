/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDSIController {
public:
    int vf28() const __asm__("FUN_086f98f4");
};

class CDSIService {
public:
    void vf18() __asm__("FUN_0804d476");
    void vf1c() __asm__("FUN_0804d484");
};

class CDSIShellStub {
public:
    void vf1c() __asm__("FUN_0804d492");
    void vf20() __asm__("FUN_0804d4a0");
};

class CSPHTVTunerSA {
public:
    int vf48() const __asm__("FUN_0911a130");
};

class HBSocket {
public:
    int vf8() const __asm__("FUN_0870336c");
    void vf1c() __asm__("FUN_08703340");
    int vf20() const __asm__("FUN_0870335c");
};
int CDSIController::vf28() const
{
    return 0;
}

void CDSIService::vf18()
{
}

void CDSIService::vf1c()
{
}

void CDSIShellStub::vf1c()
{
}

void CDSIShellStub::vf20()
{
}

int CSPHTVTunerSA::vf48() const
{
    return 256;
}

int HBSocket::vf8() const
{
    return 1;
}

void HBSocket::vf1c()
{
}

int HBSocket::vf20() const
{
    return 1;
}
