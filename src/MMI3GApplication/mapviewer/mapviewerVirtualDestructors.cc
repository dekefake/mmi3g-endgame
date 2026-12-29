/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN8CGAGLQnxD1Ev=0x08d0844c _ZN12CDTCPJobListD1Ev=0x0805f374 _ZN21SMapviewerDtorMember1D1Ev=0x080c6ce8 _ZN13CGGlobeCameraD1Ev=0x09334d18 _ZN19CGGlobeBufferedRectD1Ev=0x093c76e4 _ZN10CScaleListD1Ev=0x08111b1c _ZN18CGMapPickedObjectsD1Ev=0x08111804 _ZN16CGMapCameraStateD1Ev=0x08111e34 _ZTV12CG25DBuffers=0x09a0c524 _ZN12CG25DBuffersD0Ev=0x0930d8c0 _ZTV18CG3dJVSymbolicFork=0x093e1e0c _ZN18CG3dJVSymbolicForkD0Ev=0x080cbc48 _ZTV24CG3dJVSymbolicTripleExit=0x093e1c74 _ZN24CG3dJVSymbolicTripleExitD0Ev=0x080ca52c _ZTV12CGAreaUpdate=0x099fa6c8 _ZN12CGAreaUpdateD1Ev=0x09267d54 _ZN25CGAreaUpdateSecondaryBaseD2Ev=0x09267ce8 _ZTV13CGGRNamingJob=0x09a0eee0 _ZN13CGGRNamingJobD0Ev=0x0932858c _ZN13CGGRNamingJobD1Ev=0x09328544 _ZN7CGGRJobD2Ev=0x0931f7ec _ZTV14CGHydraWrapper=0x099fa538 _ZN14CGHydraWrapperD0Ev=0x09267548 _ZN14CGHydraWrapperD1Ev=0x09267588 _ZN25CGHydraWrapperPrimaryBaseD2Ev=0x09268430 _ZTV13CGMap2DCamera=0x093ebdac _ZN13CGMap2DCameraD0Ev=0x08123a2c _ZN13CGMap2DCameraD1Ev=0x08123a7c _ZTV22CGMapRouteColorPrinter=0x098347d4 _ZN22CGMapRouteColorPrinterD0Ev=0x08d401c8 _ZN33CGMapRouteColorPrinterPrimaryBaseD2Ev=0x0936f7cc _ZTV22CGMapSymbolicJVStyleDB=0x093e0fe8 _ZN22CGMapSymbolicJVStyleDBD0Ev=0x080befc0 _ZN15CGMapRGSStyleDBD2Ev=0x08d551ac _ZTV24CGMapWindowManagerClient=0x09832788 _ZN24CGMapWindowManagerClientD0Ev=0x08d215ec _ZN35CGMapWindowManagerClientPrimaryBaseD2Ev=0x080d14a0 */
#pragma interface

class CGAGLQnx {
public:
    ~CGAGLQnx();
    char m_0;
};

class CDTCPJobList {
public:
    ~CDTCPJobList();
    char m_0;
};

class SMapviewerDtorMember1 {
public:
    ~SMapviewerDtorMember1();
    char m_0;
};

class CGGlobeCamera {
public:
    ~CGGlobeCamera();
    char m_0;
};

class CGGlobeBufferedRect {
public:
    ~CGGlobeBufferedRect();
    char m_0;
};

class CScaleList {
public:
    ~CScaleList();
    char m_0;
};

class CGMapPickedObjects {
public:
    ~CGMapPickedObjects();
    char m_0;
};

class CGMapCameraState {
public:
    ~CGMapCameraState();
    char m_0;
};

class CG25DBuffers {
public:
    virtual ~CG25DBuffers();
    char m_pad4[4];
    int m_8;
    char m_pad12[8];
    CDTCPJobList m_20;
    char m_pad21[15];
    CGAGLQnx m_36;
};

class CG3dJVSymbolicFork {
public:
    virtual ~CG3dJVSymbolicFork();
    char m_pad4[240];
    SMapviewerDtorMember1 m_244;
    char m_pad245[3055];
    SMapviewerDtorMember1 m_3300;
};

class CG3dJVSymbolicTripleExit {
public:
    virtual ~CG3dJVSymbolicTripleExit();
    char m_pad4[244];
    SMapviewerDtorMember1 m_248;
    char m_pad249[3055];
    SMapviewerDtorMember1 m_3304;
    char m_pad3305[3055];
    SMapviewerDtorMember1 m_6360;
};

class CGAreaUpdatePrimaryBase {
public:
    virtual void vf0();
    virtual void vf1();
};

class CGAreaUpdateSecondaryBase {
public:
    virtual ~CGAreaUpdateSecondaryBase();
};

class CGAreaUpdate : public CGAreaUpdatePrimaryBase, public CGAreaUpdateSecondaryBase {
public:
    virtual ~CGAreaUpdate();
};

class CGGRJob {
public:
    virtual ~CGGRJob();
};

class CGGRNamingJob : public CGGRJob {
public:
    virtual ~CGGRNamingJob();
    char m_pad4[24];
    int m_28;
    char m_pad32[36];
    CGGlobeBufferedRect m_68;
    char m_pad69[15];
    CGGlobeCamera m_84;
    char m_pad85[279];
    int m_364;
};

class CGHydraWrapperPrimaryBase {
public:
    virtual ~CGHydraWrapperPrimaryBase();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
};

class CGHydraWrapperSecondaryBase {
public:
    virtual void secVf0();
};

class CGHydraWrapper : public CGHydraWrapperPrimaryBase, public CGHydraWrapperSecondaryBase {
public:
    virtual ~CGHydraWrapper();
    int m_8;
    CDTCPJobList m_12;
};

class CGMap2DCamera {
public:
    virtual ~CGMap2DCamera();
    CGMapCameraState m_4;
    char m_pad5[163];
    CGMapPickedObjects m_168;
    char m_pad169[431];
    CScaleList m_600;
};

class CGMapRouteColorPrinterPrimaryBase {
public:
    virtual ~CGMapRouteColorPrinterPrimaryBase();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    char m_bpad[12];
};

class CGMapRouteColorPrinterSecondaryBase {
public:
    virtual void secVf0();
};

class CGMapRouteColorPrinter : public CGMapRouteColorPrinterPrimaryBase, public CGMapRouteColorPrinterSecondaryBase {
public:
    virtual ~CGMapRouteColorPrinter();
};

class CGMapRGSStyleDB {
public:
    virtual ~CGMapRGSStyleDB();
};

class CGMapSymbolicJVStyleDB : public CGMapRGSStyleDB {
public:
    virtual ~CGMapSymbolicJVStyleDB();
    char m_pad4[228];
    int m_232;
    char m_pad236[8];
    int m_244;
};

class CGMapWindowManagerClientPrimaryBase {
public:
    virtual ~CGMapWindowManagerClientPrimaryBase();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    char m_bpad[12];
};

class CGMapWindowManagerClientSecondaryBase {
public:
    virtual void secVf0();
};

class CGMapWindowManagerClient : public CGMapWindowManagerClientPrimaryBase, public CGMapWindowManagerClientSecondaryBase {
public:
    virtual ~CGMapWindowManagerClient();
    char m_pad20[8];
    int m_28;
    int m_32;
    int m_36;
};

CG25DBuffers::~CG25DBuffers()
{
    m_8 = 0;
}

CG3dJVSymbolicFork::~CG3dJVSymbolicFork()
{
}

CG3dJVSymbolicTripleExit::~CG3dJVSymbolicTripleExit()
{
}

CGAreaUpdate::~CGAreaUpdate()
{
}

CGGRNamingJob::~CGGRNamingJob()
{
    m_28 = 0;
    m_364 = 0;
}

CGHydraWrapper::~CGHydraWrapper()
{
    m_8 = 0;
}

CGMap2DCamera::~CGMap2DCamera()
{
}

CGMapRouteColorPrinter::~CGMapRouteColorPrinter()
{
}

CGMapSymbolicJVStyleDB::~CGMapSymbolicJVStyleDB()
{
    m_244 = 0;
    m_232 = 0;
}

CGMapWindowManagerClient::~CGMapWindowManagerClient()
{
    m_28 = 0;
    m_32 = 0;
    m_36 = 0;
}
