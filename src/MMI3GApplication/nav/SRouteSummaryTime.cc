/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class SRouteSummaryTimeDataData {
public:
    SRouteSummaryTimeDataData &operator=(const SRouteSummaryTimeDataData &other)
    {
        m_value = other.m_value;
        m_value2 = other.m_value2;
        m_value3 = other.m_value3;
        return *this;
    }

    short m_value;
    short m_value2;
    short m_value3;
};

class SRouteSummaryTimeData {
public:
    SRouteSummaryTimeData &operator=(SRouteSummaryTimeData &routeSummaryTimeData) __asm__("FUN_081cfd64");

    SRouteSummaryTimeDataData m_routeSummaryTimeDataData;
};

class CRussianSentence {
public:
};

class CRussianText : public CRussianSentence {
public:
    CRussianText &operator=(CRussianText &russianText) __asm__("FUN_082cdc18");
};

class CBitReaderData {
public:
    int m_pad[25];
};

extern CRussianSentence g_russianSentence __asm__("s_09a1c8c0");

void *hbStrcpy(void *, CRussianSentence *) __asm__("FUN_08048cd0");
void *hbStrcat(void *, const char *) __asm__("FUN_0804a8ec");
unsigned hbStrlen(const char *) __asm__("FUN_0804cc08");
void putTextTelegram(CBitReaderData *) __asm__("FUN_0938358c");
CRussianText *putSentence(CRussianText *russianText, CRussianSentence *russianSentence) __asm__("FUN_082cd12c");
void warnSimulation(const char *text) __asm__("FUN_093835f0");

SRouteSummaryTimeData &SRouteSummaryTimeData::operator=(SRouteSummaryTimeData &routeSummaryTimeData)
{
    if (&routeSummaryTimeData != this)
        m_routeSummaryTimeDataData = routeSummaryTimeData.m_routeSummaryTimeDataData;
    return *this;
}

CRussianText *putSentence(CRussianText *russianText, CRussianSentence *russianSentence)
{
    if (russianText != russianSentence)
        hbStrcpy(russianText, russianSentence);
    return russianText;
}

CRussianText &CRussianText::operator=(CRussianText &russianText)
{
    if (this != &russianText)
        hbStrcpy(this, &russianText);
    return *this;
}

void warnSimulation(const char *text)
{
    unsigned hbStrlen2 = hbStrlen(text);
    if ((unsigned)hbStrlen2 <= 234) {
        CBitReaderData bitReaderData;
        hbStrcpy(&bitReaderData, &g_russianSentence);
        hbStrcat(&bitReaderData, text);
        putTextTelegram(&bitReaderData);
    }
}
