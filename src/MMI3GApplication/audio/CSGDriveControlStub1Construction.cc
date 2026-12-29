/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CSGDriveControlStub1=0x0951b868 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN15CAudioDriveInfoC1Ev=0x08f6fb84 _ZN11CPickupInfoC1Ev=0x08f6ff28 _ZN15CSlotStatusListC1Ev=0x0844b610 _ZN11CDriveStateC1Ev=0x08f6f8b4 _ZN12CLoaderStateC1Ev=0x08f70064 _ZN13CSlotNameListC1Ev=0x0844b980 _ZN20CSGDriveControlStub1C1Ev=0x0844b9a0 */

#pragma interface

class CAudioDriveInfo {
public:
    CAudioDriveInfo();

    int m_0;
};

class CDriveState {
public:
    CDriveState();

    int m_0;
};

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CLoaderState {
public:
    CLoaderState();

    int m_0;
};

class CPickupInfo {
public:
    CPickupInfo();

    int m_0;
};

class CSlotStatusList {
public:
    CSlotStatusList();

    int m_0;
};

class CSlotNameList {
public:
    CSlotNameList();

    int m_0;
};

class CSGDriveControlStub1 : public CHBStubBase {
public:
    CSGDriveControlStub1();
    virtual ~CSGDriveControlStub1();

private:
    CAudioDriveInfo m_108;
    int m_112[10];
    CPickupInfo m_152;
    int m_156[2];
    CSlotStatusList m_164;
    int m_168[3];
    CDriveState m_180;
    int m_184[2];
    CLoaderState m_192;
    int m_196[2];
    CSlotNameList m_204;
    int m_208[4];
    int m_224;
    int m_228;
    int m_232;
    int m_236;
    int m_240;
    int m_244;
    int m_248;
};

extern const char textSGDrive[] __asm__("s_0951b904");

CSGDriveControlStub1::CSGDriveControlStub1()
    : CHBStubBase(textSGDrive, 19)
{
    m_224 = 0;
    m_228 = 0;
    m_232 = 0;
    m_236 = 0;
    m_240 = 0;
    m_244 = 0;
    m_248 = 0;
}
