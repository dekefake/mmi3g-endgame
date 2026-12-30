/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CFufEnvironmentD1Ev=0x08e723c8 _ZdlPv=0x0807e414 */
class CFufEnvironment;
class CGyroKalman;
class CISGyroBiasKalman;
class CKdvPool;
class CRouteHandle;
class CRoutePart;
class CSensorDataReader;
class CTwid;
class CTypeMapBase;
class SNavMutex;

class CRoutePart {
public:
    int process() __asm__("FUN_08281560");
};

class CTwid {
public:
    int process() __asm__("FUN_082825c8");
    int process2() __asm__("FUN_08282c04");
    int process3() __asm__("FUN_08285d4c");
};

class CFufEnvironment {
public:
    ~CFufEnvironment();
};

class CTypeMapBase {
public:
    void release() __asm__("FUN_08e72434");
};

class SNavMutex {
public:
    int release() __asm__("FUN_08e88ed8");
    int acquire() __asm__("FUN_08e88f4c");
};

class CRouteHandle {
public:
    int createKdvPool() __asm__("FUN_08ed0fb8");
};

class CKdvPool {
public:
    int m_0[25663];
    int m_102652;
};

class CSensorDataReader {
public:
    int process() __asm__("FUN_09377bb0");
};

class CISGyroBiasKalman {
public:
    int process() __asm__("FUN_0937aad0");
};

class CGyroKalman {
public:
    int process() __asm__("FUN_0937c4a8");
};

int doProcess() __asm__("FUN_08285c78");
int doProcess2() __asm__("FUN_08285c8c");
int doProcess3() __asm__("FUN_08285ca0");
int doProcess4() __asm__("FUN_082866c8");
int doProcess5() __asm__("FUN_08eb39c4");
int doProcess6() __asm__("FUN_08eb39fc");
int doProcess7() __asm__("FUN_08eb3a34");
int doProcess8() __asm__("FUN_08eb3a6c");
CKdvPool *createKdvPool() __asm__("FUN_08ed5c9c");
int doProcess9() __asm__("FUN_09375b4c");
int doProcess10(int) __asm__("FUN_0937a424");
int doProcess11() __asm__("FUN_0937aad0");
int doProcess12() __asm__("FUN_0937c4a8");
int doProcess13() __asm__("FUN_093802ac");
int doProcess14() __asm__("FUN_09381e90");
extern CFufEnvironment *s_typeMapBaseValue __asm__("d_09a5b234");
extern CKdvPool *s_routeHandleValue __asm__("d_09a5bfa0");
extern SNavMutex tripMutex __asm__("d_09d297c8");

int CRoutePart::process()
{
    int result = doProcess8();
    if (!result)
        result = doProcess2();
    return result;
}

int CTwid::process()
{
    int result = doProcess6();
    if (!result)
        result = doProcess3();
    return result;
}

int CTwid::process2()
{
    int result = doProcess5();
    if (!result)
        result = doProcess();
    return result;
}

int CTwid::process3()
{
    int result = doProcess7();
    if (!result)
        result = doProcess4();
    return result;
}

void CTypeMapBase::release()
{
    if (s_typeMapBaseValue) {
        delete s_typeMapBaseValue;
        s_typeMapBaseValue = 0;
    }
}

int CRouteHandle::createKdvPool()
{
    tripMutex.acquire();
    CKdvPool *kdvPool = s_routeHandleValue;
    if (!kdvPool)
        kdvPool = ::createKdvPool();
    int value = kdvPool->m_102652;
    tripMutex.release();
    return value;
}

int CSensorDataReader::process()
{
    return doProcess9() + doProcess14() + doProcess12() + doProcess13() + 544;
}

int CISGyroBiasKalman::process()
{
    return doProcess10(4) + doProcess10(2) + doProcess10(2) + doProcess10(2) + doProcess10(2) + doProcess10(4) + doProcess10(4) + doProcess10(4) + doProcess10(4);
}

int CGyroKalman::process()
{
    return doProcess11() + doProcess10(24) + doProcess10(4) + doProcess10(2) + doProcess10(2) + doProcess10(4) + doProcess10(4) + doProcess10(4) + doProcess10(4) + doProcess10(4) + doProcess10(4) + doProcess10(4) + doProcess10(4) + doProcess10(4) + 20;
}
