/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CRoundaboutObject20C1Ev=0x082e96d0 _ZN19CRoundaboutObject21C1Ev=0x082e98a4 _ZN19CRoundaboutObject24C1Ev=0x082f0bb0 _ZN19CRoundaboutObject25C1Ev=0x082f0d24 _ZN19CRoundaboutObject26C1Ev=0x082f0ef4 _ZN19CRoundaboutObject27C1Ev=0x082f107c _ZN19CRoundaboutObject28C1Ev=0x082f11d4 _ZN19CRoundaboutObject29C1Ev=0x082f1378 _ZN19CRoundaboutObject30C1Ev=0x082f151c _ZN6SData4C2Ev=0x082e99c4 _ZTV19CRoundaboutObject20=0x0947b558 _ZTV19CRoundaboutObject21=0x0947b608 _ZTV19CRoundaboutObject24=0x0947c068 _ZTV19CRoundaboutObject25=0x0947c110 _ZTV19CRoundaboutObject26=0x0947c1dc _ZTV19CRoundaboutObject27=0x0947c2b8 _ZTV19CRoundaboutObject28=0x0947c368 _ZTV19CRoundaboutObject29=0x0947c42c _ZTV19CRoundaboutObject30=0x0947c4e8 */
#pragma interface

class SData;

class SData4 {
public:
    SData4();
    ~SData4();
    virtual void vf00();

    char m_unused4[4];
};

class CRoundaboutObject20 : public SData4 {
public:
    CRoundaboutObject20();
};

class CRoundaboutObject21 : public SData4 {
public:
    CRoundaboutObject21();
};

class CRoundaboutObject24 : public SData4 {
public:
    CRoundaboutObject24();
};

class CRoundaboutObject25 : public SData4 {
public:
    CRoundaboutObject25();

    int m_8;
};

class CRoundaboutObject26 : public SData4 {
public:
    CRoundaboutObject26();
};

class CRoundaboutObject27 : public SData4 {
public:
    CRoundaboutObject27();
};

class CRoundaboutObject28 : public SData4 {
public:
    CRoundaboutObject28();

    int m_8;
};

class CRoundaboutObject29 : public SData4 {
public:
    CRoundaboutObject29();

    int m_8;
};

class CRoundaboutObject30 : public SData4 {
public:
    CRoundaboutObject30();
};

class SData5 {
public:
    char m_data0[12];
};

class SData3 {
public:
    char m_unused0[8];
    SData5 m_8;
    int m_20;
};

class CCdmRIM {
public:
    void sendStatus() __asm__("FUN_08e8cd50");
    int handleSearch() __asm__("FUN_08e8d124");
    int setInsertState(int, int) __asm__("FUN_08e8d234");
};

class SData2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};

extern SData g_data __asm__("d_09cb7b44");
extern const char s_cRGRPEStateWait4StartGuidanceCreate[] __asm__("s_0947b5cc");
extern const char s_cRGRPEStateInitCreate[] __asm__("s_0947b67c");
extern const char s_cRGRPEStateMatchPositionCreate[] __asm__("s_0947c0dc");
extern const char s_cRGRPEStateStartScoutCreate[] __asm__("s_0947c184");
extern const char s_cRGRPEStateCheck4FullScoutNetCreate[] __asm__("s_0947c250");
extern const char s_cRGRPEStateStartMultiDestScoutCreate[] __asm__("s_0947c32c");
extern const char s_cRGRPEStateLoadFullScoutNetCreate[] __asm__("s_0947c3dc");
extern const char s_cRGRPEStateLoadCorridorCreate[] __asm__("s_0947c4a0");
extern const char s_cRGRPEStateSatisfiedCreate[] __asm__("s_0947c55c");
extern SData g_data2 __asm__("d_09a5be28");
extern const char s_databaseAvailableRemove[] __asm__("s_09884c1c");

int outputPool() __asm__("FUN_082035a4");
void update(int) __asm__("FUN_08203068");
int mrdSectionListPool() __asm__("FUN_08203658");
void update2(int) __asm__("FUN_0820313c");
int hriSectionListPool() __asm__("FUN_0820370c");
void update3(int) __asm__("FUN_082031ac");
int reorderResultPool() __asm__("FUN_08203a00");
void update4(int) __asm__("FUN_08203230");
int vicinityResultPool() __asm__("FUN_08203934");
int update5(int) __asm__("FUN_082030cc");
void prepareWork() __asm__("FUN_08203a44");
void resetPoint(SData5 *) __asm__("FUN_082c312c");
void resetPoint2(SData3 *object) __asm__("FUN_082d2190");
void rgTrace(SData *, const char *) __asm__("FUN_08e832b0");
void updateMediaState(CCdmRIM *state) __asm__("FUN_08e8d210");
CCdmRIM *getMediaState() __asm__("FUN_08e8cce0");
int reportInit(int value3, int value, int value2) __asm__("FUN_08e9023c");
SData2 *getDatabaseListeners() __asm__("FUN_08ea9a88");
void disableAllocator() __asm__("FUN_08ea9b0c");

void prepareWork()
{
    update(outputPool());
    update2(mrdSectionListPool());
    update3(hriSectionListPool());
    update4(reorderResultPool());
    update5(vicinityResultPool());
}

void resetPoint2(SData3 *object)
{
    resetPoint(&object->m_8);
    object->m_20 = 0;
}

CRoundaboutObject20::CRoundaboutObject20()
{
    rgTrace(&g_data, s_cRGRPEStateWait4StartGuidanceCreate);
}

CRoundaboutObject21::CRoundaboutObject21()
{
    rgTrace(&g_data, s_cRGRPEStateInitCreate);
}

CRoundaboutObject24::CRoundaboutObject24()
{
    rgTrace(&g_data, s_cRGRPEStateMatchPositionCreate);
}

CRoundaboutObject25::CRoundaboutObject25()
    : m_8(0)
{
    rgTrace(&g_data, s_cRGRPEStateStartScoutCreate);
}

CRoundaboutObject26::CRoundaboutObject26()
{
    rgTrace(&g_data, s_cRGRPEStateCheck4FullScoutNetCreate);
}

CRoundaboutObject27::CRoundaboutObject27()
{
    rgTrace(&g_data, s_cRGRPEStateStartMultiDestScoutCreate);
}

CRoundaboutObject28::CRoundaboutObject28()
    : m_8(0)
{
    rgTrace(&g_data, s_cRGRPEStateLoadFullScoutNetCreate);
}

CRoundaboutObject29::CRoundaboutObject29()
    : m_8(0)
{
    rgTrace(&g_data, s_cRGRPEStateLoadCorridorCreate);
}

CRoundaboutObject30::CRoundaboutObject30()
{
    rgTrace(&g_data, s_cRGRPEStateSatisfiedCreate);
}

void updateMediaState(CCdmRIM *state)
{
    state->sendStatus();
    state->handleSearch();
}

int reportInit(int value3, int value, int value2)
{
    return getMediaState()->setInsertState(value, value2);
}

void disableAllocator()
{
    rgTrace(&g_data2, s_databaseAvailableRemove);
    SData2 *data = getDatabaseListeners();
    data->vf08();
}
