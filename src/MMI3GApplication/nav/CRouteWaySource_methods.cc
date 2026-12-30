/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CGtmTourFileC1Ev=0x08230f44 _ZN12CNavMemberBAD1Ev=0x0823247c _ZN12CNdlFileListC1Ev=0x08234634 _ZN14CGtmTourReaderD1Ev=0x08232d74 _ZN16CGtmNextTourFileC1Ev=0x0823406c _ZTV12CNdlFileList=0x0942596c memset=0x0804b7cc pthread_getspecific=0x080491a0 pthread_key_create=0x0804ac50 pthread_setspecific=0x0804d244 */
#pragma interface

class CRouteWaySource {
public:
    void update() __asm__("FUN_0822ece8");
    CRouteWaySource *next() __asm__("FUN_0822ed04");
    void update2() __asm__("FUN_0822ed24");
    CRouteWaySource *previous() __asm__("FUN_0822ed40");
};

class CGtmTourList {
public:
    void openCurrent() __asm__("FUN_08234098");
    CGtmTourList *reset() __asm__("FUN_0822fcd8");
};

class CGtmDestinationHolder {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    CGtmDestinationHolder *query() __asm__("FUN_0822fd5e");
};

class CGtmTourReader {
public:
    ~CGtmTourReader();

    char m_data0[1064];
};

class CGtmDirAccess {
public:
    void handleCloseDir() __asm__("FUN_0823332c");

    char m_data0[3080];
};

class CNavMemberBA {
public:
    ~CNavMemberBA();

    char m_unused0[4];
    CGtmTourReader m_4;
    CGtmDirAccess m_1068;
    CGtmDirAccess m_4148;
};

class CGtmTourFile {
public:
    CGtmTourFile();

    char m_data0[3160];
};

class CGtmNextTourFile {
public:
    CGtmNextTourFile();

    int m_0;
    CGtmTourFile m_4;
    int m_3164;
};

class CNdlManager {
public:
    bool getContext() __asm__("FUN_082343d4");

    char m_unused0[1092];
    int m_1092;
};

class SData3 {
public:
    char m_data[4];
};

class CNdlFileList {
public:
    CNdlFileList();
    virtual void vf00();

    SData3 m_4;
};

class CNdlContextList {
public:
    CNdlContextList *append(int context) __asm__("FUN_08234654");

    char m_unused0[4];
    int m_4;
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};

class SData2 {
public:
    int m_0;
    int m_4;
    signed char m_8;
    char m_unused9[1023];
    signed char m_1032;
    char m_unused1033[1023];
    signed char m_2056;
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
bool pthread_getspecific(int);
int pthread_key_create(SData3 *, int);
int pthread_setspecific(int, int);
}

void setupManeuverListTrace() __asm__("FUN_0822f45c");
void initNavEngineSingleton_5() __asm__("FUN_0821f204");
SData *tmcListEngine() __asm__("FUN_0821eee0");
void setupManeuverListTrace2() __asm__("FUN_0822f50c");
void clear(SData2 *object) __asm__("FUN_08233190");

CRouteWaySource *CRouteWaySource::next()
{
    update();
    return this;
}

CRouteWaySource *CRouteWaySource::previous()
{
    update2();
    return this;
}

void setupManeuverListTrace2()
{
    setupManeuverListTrace();
    initNavEngineSingleton_5();
    SData *data = tmcListEngine();
    data->vf18();
}

CGtmTourList *CGtmTourList::reset()
{
    openCurrent();
    return this;
}

CGtmDestinationHolder *CGtmDestinationHolder::query()
{
    vf08();
    return this;
}

CNavMemberBA::~CNavMemberBA()
{
    m_4148.handleCloseDir();
    m_1068.handleCloseDir();
}

void clear(SData2 *object)
{
    object->m_0 = 0;
    object->m_4 = 0;
    memset(&object->m_8, 0, 1024);
    memset(&object->m_1032, 0, 1024);
    memset(&object->m_2056, 0, 1024);
    object->m_8 = 0;
    object->m_1032 = 0;
    object->m_2056 = 0;
}

CGtmNextTourFile::CGtmNextTourFile()
    : m_0(0), m_3164(0)
{
}

bool CNdlManager::getContext()
{
    return pthread_getspecific(m_1092);
}

CNdlFileList::CNdlFileList()
{
    pthread_key_create(&m_4, 0);
}

CNdlContextList *CNdlContextList::append(int context)
{
    pthread_setspecific(m_4, context);
    return this;
}
