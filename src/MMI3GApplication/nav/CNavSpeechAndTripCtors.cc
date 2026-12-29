/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV17CNavPoiFilterBase=0x09574e48 _ZN17CNavPoiFilterBaseC2Ev=0x08598e64 _ZN17CNavPoiFilterBaseC1Ev=0x08dd17c0 _ZN14CPoiFilterBaseC1Ev=0x08099b5c _ZN14CPoiFilterListC1Ei=0x08598e34 _ZN14CPoiFilterTailC1Ev=0x08343ed8 _ZTV12CNavSpeakers=0x09868cb8 _ZN12CNavSpeakersC2EPv=0x08e3274c _ZN12CNavSpeakersC1EPv=0x08e32794 _ZN12CNavLanguageC1Ev=0x08e3c238 _ZN12CNavLanguageC1EiiiRK9CHBString=0x08e3c278 _ZTV12CNavLanguage=0x09869f48 _ZN14CNavLangHeaderC1Eiii=0x08e3bfe0 _ZN13CNavSpeakerIdC1Ev=0x08e331cc _ZN14CNavSpeakerExtC1Ev=0x08e3bfb4 _ZN15CNavSpeakerListC1EPv=0x08e32680 _ZTV13CNavTripOrder=0x0986903c _ZN13CNavTripOrderC1Ei=0x08e34860 _ZN13CNavTripOrderC1Ev=0x08e34890 _ZN13CNavTripBase0C2Ev=0x09374574 _ZN15CNavTripStorageC2Ei=0x08e347a0 _ZTV13CNavTripStart=0x09869bf8 _ZN13CNavTripStartC2Ev=0x08e3a9fc _ZN13CNavTripStartC1Ev=0x08e3aa34 _ZN13CNavTripStartC1EPv=0x08e3abd4 _ZN13CNavTripQueueC1Ei=0x08e3a620 _ZTV19CNavSpeechLanguages=0x09869e8c _ZN19CNavSpeechLanguagesC2EPv=0x08e3b8ac _ZN19CNavSpeechLanguagesC1EPv=0x08e3b8e8 _ZN18CNavSpeechLangListC1EPv=0x08e3b83c */

#pragma interface

extern const char s_german[] __asm__("s_09869f60");
struct CHBString { CHBString(const char *); CHBString(const CHBString &); int m_d; };
struct CPoiFilterBase { CPoiFilterBase(); ~CPoiFilterBase(); char m_d[16]; };
struct CPoiFilterList { CPoiFilterList(int); ~CPoiFilterList(); char m_d[16]; };
struct CPoiFilterTail { CPoiFilterTail(); int m_d; };
class CNavPoiFilterBase {
public:
    CNavPoiFilterBase();
    virtual ~CNavPoiFilterBase();
private:
    CPoiFilterBase m_base;
    int m_a, m_b, m_c;
    CPoiFilterList m_list;
    int m_d;
    CPoiFilterTail m_tail;
};

struct CNavLangHeader { CNavLangHeader(int, int, int); ~CNavLangHeader(); char m_d[8]; };
class CNavLanguage {
public:
    CNavLanguage();
    CNavLanguage(int a, int b, int c, const CHBString &name);
    virtual ~CNavLanguage();
private:
    CNavLangHeader m_header;
    CHBString m_name;
};

struct CNavSpeakerId { CNavSpeakerId(); ~CNavSpeakerId(); char m_d[20]; };
struct CNavSpeakerExt { CNavSpeakerExt(); ~CNavSpeakerExt(); char m_d[8]; };
struct CNavSpeakerList { CNavSpeakerList(void *); int m_d; };
class CNavSpeakers {
public:
    CNavSpeakers(void *arg);
    virtual ~CNavSpeakers();
private:
    CNavSpeakerId m_id;
    CNavSpeakerExt m_ext;
    CNavSpeakerList m_list;
};

struct CNavTripStorage { CNavTripStorage(int); char m_d[4]; };
struct CNavTripBase0 { CNavTripBase0(); virtual ~CNavTripBase0(); };
class CNavTripOrder : public CNavTripStorage, public CNavTripBase0 {
public:
    CNavTripOrder(int count);
    CNavTripOrder();
};

struct CNavTripQueue { CNavTripQueue(int); ~CNavTripQueue(); int m_d; };
class CNavTripStart {
public:
    CNavTripStart();
    CNavTripStart(void *arg);
    virtual ~CNavTripStart();
    void initDefault() __asm__("FUN_08e3a9d8");
    void initFrom(void *arg) __asm__("FUN_08e3ab94");
private:
    int m_flags;
    CNavTripQueue m_queue;
};

struct CNavSpeechLangList { CNavSpeechLangList(void *); int m_d; };
class CNavSpeechLanguages {
public:
    CNavSpeechLanguages(void *arg);
    virtual ~CNavSpeechLanguages();
private:
    CNavLanguage m_defaultLang;
    CNavSpeechLangList m_list;
};

CNavPoiFilterBase::CNavPoiFilterBase() : m_a(0), m_b(0), m_c(0), m_list(0), m_d(0) {}
CNavLanguage::CNavLanguage() : m_header(100, 101, 0), m_name(s_german) {}
CNavLanguage::CNavLanguage(int a, int b, int c, const CHBString &name) : m_header(a, b, c), m_name(name) {}
CNavSpeakers::CNavSpeakers(void *arg) : m_list(arg) {}
CNavTripOrder::CNavTripOrder(int count) : CNavTripStorage(count) {}
CNavTripOrder::CNavTripOrder() : CNavTripStorage(32) {}
CNavTripStart::CNavTripStart() : m_flags(0), m_queue(8) { initDefault(); }
CNavTripStart::CNavTripStart(void *arg) : m_flags(0), m_queue(0) { initFrom(arg); }
CNavSpeechLanguages::CNavSpeechLanguages(void *arg) : m_list(arg) {}

