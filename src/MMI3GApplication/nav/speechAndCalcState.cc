/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN20CSpeechRequestObjectC1Ev=0x082b7ee4 _ZN20CSpeechRequestObjectD1Ev=0x082b6f20 .LC0=0x09464c68 .LC1=0x09466a7c */

#pragma interface

struct CSpeechJob;
struct SSpeechOptions;

struct SSignRequest {
    CSpeechJob *m_job;
    short m_isLast;
};

struct SLanguageDriver {
    int m_0[4];
    int (*m_addSign)(SSignRequest *request, int sign, SSpeechOptions *options);
};

extern SLanguageDriver *activeLanguage __asm__("d_09a32e48");
extern const char noSpeechError[] __asm__("d_09461a8c");

void setSpeechError(int level, const char *text, ...) __asm__("FUN_082aba08");
int speechErrorLevel() __asm__("FUN_082aba40");
int addSign(CSpeechJob *job, int sign, SSpeechOptions *options, int isLast) __asm__("FUN_082ac000");

int addSign(CSpeechJob *job, int sign, SSpeechOptions *options, int isLast)
{
    setSpeechError(0, noSpeechError);
    if (activeLanguage->m_addSign) {
        SSignRequest request;
        request.m_job = job;
        request.m_isLast = isLast;
        int result = activeLanguage->m_addSign(&request, sign, options);
        switch (speechErrorLevel()) {
        case 0:
            return result;
        case 1:
            return 1;
        }
    }
    return 0;
}

void rgTrace(void *context, const char *format, ...) __asm__("FUN_08e832b0");
extern int infoTrace[] __asm__("d_09cb7b44");

int xacCheckMark() __asm__("FUN_08235cbc");
extern int lastDataVersion __asm__("d_09a32eb0");
int dataVersion() __asm__("FUN_082b6b38");

int dataVersion()
{
    int version = xacCheckMark();
    if (version != lastDataVersion) {
        rgTrace(infoTrace, "dbmcount:%ld=>%ld", lastDataVersion, version);
        lastDataVersion = version;
    }
    return version;
}

struct SSpeechPart {
    int m_time;
};

class CSpeechRequestObject {
public:
    CSpeechRequestObject();
    ~CSpeechRequestObject();
    int count() const __asm__("FUN_082b6f6c");
    SSpeechPart *at(int index) __asm__("FUN_082b6f7e");

private:
    int m_data[18];
};

int getInsertedCd(int *isAsynchronous, int *part) __asm__("FUN_08ebcb18");
int isGuidanceActive() __asm__("FUN_0829b7e0");
int readSpeechRequest(int job, CSpeechRequestObject *request) __asm__("FUN_0829b7fc");
extern int navCdTime __asm__("d_09a32e94");
extern short currentJob __asm__("d_09cb8620");
void clearJob() __asm__("FUN_082b7f08");

void clearJob()
{
    if (getInsertedCd(0, &navCdTime) == 0)
        navCdTime = -1;
    if (navCdTime == 0 && isGuidanceActive()) {
        CSpeechRequestObject request;
        if (readSpeechRequest(currentJob, &request) == 0 && request.count())
            navCdTime = request.at(0)->m_time;
    }
}

class CRouteCalcState {
public:
    virtual void v0();
    virtual void v1();
    virtual const char *name();
};

class CRouteCalcContext {
public:
    void doChange(CRouteCalcState *next) __asm__("FUN_082bc6cc");

private:
    CRouteCalcState *m_state;
    int m_isChanged;
};

void CRouteCalcContext::doChange(CRouteCalcState *next)
{
    if (m_state != next) {
        const char *from = m_state->name();
        rgTrace(infoTrace, "CRGRPEstate: %s=>%s", from, next->name());
        m_state = next;
        m_isChanged = 1;
    }
}

struct STmcWay {
    short m_country;
    int m_4[4];
    int m_location;
    int m_direction;
};

class CTmcWaySource {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual STmcWay *way();
};

int isWayChanged(void *owner, CTmcWaySource *previous, CTmcWaySource *current) __asm__("FUN_082bd6f4");

int isWayChanged(void *owner, CTmcWaySource *previous, CTmcWaySource *current)
{
    if (current->way() == 0 || previous->way() == 0)
        return 0;
    STmcWay *first = previous->way();
    STmcWay *second = current->way();
    int isChanged = 0;
    if (second->m_location != first->m_location || second->m_direction != first->m_direction || second->m_country != first->m_country)
        isChanged = 1;
    return isChanged;
}

class CSpeechAnnouncement {
public:
    int entry(unsigned index) const __asm__("FUN_082f1af6");
    short exit(unsigned index) const __asm__("FUN_082f1c1a");

private:
    int m_0[6];
    int m_entries[2];
    int m_32[6];
    short m_exits[2];
};

int CSpeechAnnouncement::entry(unsigned index) const
{
    if (index > 1)
        return 0;
    return m_entries[index];
}

short CSpeechAnnouncement::exit(unsigned index) const
{
    if (index > 1)
        return 0;
    return m_exits[index];
}

struct SPhraseRule;
extern const SPhraseRule *const ruleOpen __asm__("d_09a32fcc");
extern const SPhraseRule *const ruleReset __asm__("d_09a32fd0");
extern const SPhraseRule *const ruleStart __asm__("d_09a32fd4");

class CSpeechPhrase {
public:
    virtual void v0();
    virtual void v1();
    virtual int isReady();
};

class CSpeechPhrasePlayer {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual int isIdle();
    int canStart(CSpeechPhrase *phrase)
    {
        if (phrase->isReady() == 0)
            return 0;
        return isIdle();
    }
    int attach(CSpeechPhrase *phrase) __asm__("FUN_082f9388");
    void reset(const SPhraseRule *rule) __asm__("FUN_08e5a294");
    void open(const SPhraseRule *rule) __asm__("FUN_08e5a1a8");
    void start(const SPhraseRule *rule, CSpeechPhrase *phrase) __asm__("FUN_08e5a400");

private:
    int m_4[4];
    int m_isAttached;
};

int CSpeechPhrasePlayer::attach(CSpeechPhrase *phrase)
{
    if (m_isAttached || canStart(phrase) == 0)
        return 0;
    reset(ruleReset);
    open(ruleOpen);
    start(ruleStart, phrase);
    m_isAttached = 1;
    return 1;
}

class CNavBase {
public:
    int m_data[1096];
};

class CNavPart {
public:
    int m_4384;
};

class CNavSubSystem : public CNavBase, public CNavPart {
};

CNavSubSystem *navSubSystem() __asm__("FUN_08ee87c0");
CNavPart *navSubSystemPart() __asm__("FUN_08304378");

CNavPart *navSubSystemPart()
{
    return navSubSystem();
}
