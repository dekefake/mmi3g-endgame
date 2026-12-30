/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN25CWaveplayerImplementationC1Ev=0x089b75e0 _ZN15CWaveplayerStubC1EP25CWaveplayerImplementation=0x089b8f7c _Znwj=0x0807e738 _ZN26CWaveplayerImplementation2C1Ev=0x089b75b4 _ZN16CWaveplayerStub2C1EP26CWaveplayerImplementation2=0x089b8f7c _ZN26CWaveplayerImplementation3C1Ev=0x086ef550 _ZN16CWaveplayerStub3C1EP26CWaveplayerImplementation3=0x08424dc8 _ZN26CWaveplayerImplementation4C1Ev=0x08426d88 _ZN16CWaveplayerStub4C1EP26CWaveplayerImplementation4=0x08427418 _ZN26CWaveplayerImplementation5C1Ev=0x0804d45a _ZN16CWaveplayerStub5C1EP26CWaveplayerImplementation5=0x085ec0fc */
class CWaveplayerImplementation {
public:
    CWaveplayerImplementation();

    int m_0[5];
};

class CWaveplayerStub {
public:
    CWaveplayerStub(CWaveplayerImplementation *implementation);

    int m_0;
    void (*m_release)();
    int m_8;
    CWaveplayerImplementation *m_implementation;
    int m_16[97];
};

class CWaveplayerImplementation2 {
public:
    CWaveplayerImplementation2();

    int m_0[5];
};

class CWaveplayerStub2 {
public:
    CWaveplayerStub2(CWaveplayerImplementation2 *implementation);

    int m_0;
    void (*m_release)();
    int m_8;
    CWaveplayerImplementation2 *m_implementation;
    int m_16[97];
};

class CWaveplayerImplementation3 {
public:
    CWaveplayerImplementation3();

    int m_0[2];
};

class CWaveplayerStub3 {
public:
    CWaveplayerStub3(CWaveplayerImplementation3 *implementation);

    int m_0;
    void (*m_release)();
    int m_8;
    CWaveplayerImplementation3 *m_implementation;
    int m_16[174];
};

class CWaveplayerImplementation4 {
public:
    CWaveplayerImplementation4();

    int m_0[1];
};

class CWaveplayerStub4 {
public:
    CWaveplayerStub4(CWaveplayerImplementation4 *implementation);

    int m_0;
    void (*m_release)();
    int m_8;
    CWaveplayerImplementation4 *m_implementation;
    int m_16[264];
};

class CWaveplayerImplementation5 {
public:
    CWaveplayerImplementation5();

    char m_0[1];
};

class CWaveplayerStub5 {
public:
    CWaveplayerStub5(CWaveplayerImplementation5 *implementation);

    int m_0;
    void (*m_release)();
    int m_8;
    CWaveplayerImplementation5 *m_implementation;
    int m_16[172];
};

void releaseWaveplayerStub() __asm__("FUN_0804db14");
CWaveplayerStub *createWaveplayerStub() __asm__("FUN_0804db28");
void releaseWaveplayerStub2() __asm__("FUN_0804db80");
CWaveplayerStub2 *createWaveplayerStub2() __asm__("FUN_0804db94");
void releaseWaveplayerStub3() __asm__("FUN_0804dc60");
CWaveplayerStub3 *createWaveplayerStub3() __asm__("FUN_0804dc7c");
void releaseWaveplayerStub4() __asm__("FUN_0804dcd4");
CWaveplayerStub4 *createWaveplayerStub4() __asm__("FUN_0804dcf0");
void releaseWaveplayerStub5() __asm__("FUN_0804dff0");
CWaveplayerStub5 *createWaveplayerStub5() __asm__("FUN_0804e024");

CWaveplayerStub *createWaveplayerStub()
{
    CWaveplayerImplementation *implementation = new CWaveplayerImplementation;
    CWaveplayerStub *stub = new CWaveplayerStub(implementation);
    stub->m_implementation = implementation;
    stub->m_release = releaseWaveplayerStub;
    return stub;
}

CWaveplayerStub2 *createWaveplayerStub2()
{
    CWaveplayerImplementation2 *implementation = new CWaveplayerImplementation2;
    CWaveplayerStub2 *stub = new CWaveplayerStub2(implementation);
    stub->m_implementation = implementation;
    stub->m_release = releaseWaveplayerStub2;
    return stub;
}

CWaveplayerStub3 *createWaveplayerStub3()
{
    CWaveplayerImplementation3 *implementation = new CWaveplayerImplementation3;
    CWaveplayerStub3 *stub = new CWaveplayerStub3(implementation);
    stub->m_implementation = implementation;
    stub->m_release = releaseWaveplayerStub3;
    return stub;
}

CWaveplayerStub4 *createWaveplayerStub4()
{
    CWaveplayerImplementation4 *implementation = new CWaveplayerImplementation4;
    CWaveplayerStub4 *stub = new CWaveplayerStub4(implementation);
    stub->m_implementation = implementation;
    stub->m_release = releaseWaveplayerStub4;
    return stub;
}

CWaveplayerStub5 *createWaveplayerStub5()
{
    CWaveplayerImplementation5 *implementation = new CWaveplayerImplementation5;
    CWaveplayerStub5 *stub = new CWaveplayerStub5(implementation);
    stub->m_implementation = implementation;
    stub->m_release = releaseWaveplayerStub5;
    return stub;
}
