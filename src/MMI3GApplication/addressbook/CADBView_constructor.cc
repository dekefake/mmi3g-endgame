/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/addressbook */
/* asmtree-syms: _ZN8CADBViewC1EP16CADBViewListenerRKi=0x08886d8c _ZN19CAddressbookQueriesC1Ei=0x088850b8 _ZN21CAddressbookListEntryC1Ev=0x090731b8 _ZN23CAddressbookListEntriesC1Ev=0x0887ae9c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZTV8CADBView=0x0968414c */
#include "CADBView.h"

CHBDmsSqlClient *dmsSqlClient(const CHBString &name) __asm__("FUN_08f5b488");
extern const char s_096842d4[];
extern const char s_096842e0[];
extern const char s_096842f0[];
extern const char s_09684304[];
extern const char s_09684314[];
extern const char s_09684330[];
extern const char s_09684344[];
extern const char s_09684354[];
extern const char s_0968436c[];
extern const char s_09684384[];
extern const char s_09684394[];
extern const char s_096843ac[];
extern const char s_096843c4[];
extern const char s_096843dc[];
extern const char s_096843fc[];
extern const char s_09684418[];
extern const char s_09684430[];
extern const char s_0968444c[];
extern const char s_0968446c[];
extern const char s_09684480[];
extern const char s_09684494[];
extern const char s_096844ac[];
extern const char s_096844c4[];
extern const char s_096844e4[];
extern const char s_09684500[];
extern const char s_09684514[];
extern const char s_09684530[];
extern const char s_0968454c[];

static inline void keepArgumentOrder()
{
    register const void *value __asm__("r3");
    __asm__("" : "=r"(value) : : "r6");
    __asm__("" : "=r"(value) : "0"(value) : "r5", "r6");
    __asm__("" : : "r"(value) : "r2");
}

CADBView::CADBView(CADBViewListener *listener, const int &cta)
    : m_dms(dmsSqlClient(s_096842d4)), m_listener(listener), m_cta(cta), m_viewQueries(6), m_countQueries(6),
      m_lastEntryQueries(6), m_viewType(VIEW_NONE), m_position(0), m_countView(0), m_windowView(0), m_lastEntryView(0),
      m_windowSize(3), m_busy(0), m_220(1)
{
    m_viewQueries.insert(VIEW_ALL, s_096842e0);
    m_viewQueries.insert(VIEW_PHONE, s_096842f0);
    m_viewQueries.insert(VIEW_NAVI, s_09684304);
    m_viewQueries.insert(VIEW_TOP_DESTINATION, s_09684314);
    m_viewQueries.insert(VIEW_VOICE_TAG, s_09684330);
    m_viewQueries.insert(VIEW_USB, s_09684344);
    m_viewQueries.insert(VIEW_SD_CARD_LEFT, s_09684354);
    m_viewQueries.insert(VIEW_SD_CARD_RIGHT, s_0968436c);
    m_viewQueries.insert(VIEW_BLUETOOTH, s_09684384);
    m_countQueries.insert(VIEW_ALL, s_09684394);
    m_countQueries.insert(VIEW_PHONE, s_096843ac);
    m_countQueries.insert(VIEW_NAVI, s_096843c4);
    m_countQueries.insert(VIEW_TOP_DESTINATION, s_096843dc);
    m_countQueries.insert(VIEW_VOICE_TAG, s_096843fc);
    m_countQueries.insert(VIEW_USB, s_09684418);
    m_countQueries.insert(VIEW_SD_CARD_LEFT, s_09684430);
    m_countQueries.insert(VIEW_SD_CARD_RIGHT, s_0968444c);
    m_countQueries.insert(VIEW_BLUETOOTH, s_0968446c);
    (m_lastEntryQueries.insert(VIEW_ALL, s_09684480), keepArgumentOrder());
    (m_lastEntryQueries.insert(VIEW_PHONE, s_09684494), keepArgumentOrder());
    (m_lastEntryQueries.insert(VIEW_NAVI, s_096844ac), keepArgumentOrder());
    (m_lastEntryQueries.insert(VIEW_TOP_DESTINATION, s_096844c4), keepArgumentOrder());
    (m_lastEntryQueries.insert(VIEW_VOICE_TAG, s_096844e4), keepArgumentOrder());
    (m_lastEntryQueries.insert(VIEW_USB, s_09684500), keepArgumentOrder());
    (m_lastEntryQueries.insert(VIEW_SD_CARD_LEFT, s_09684514), keepArgumentOrder());
    (m_lastEntryQueries.insert(VIEW_SD_CARD_RIGHT, s_09684530), keepArgumentOrder());
    m_lastEntryQueries.insert(VIEW_BLUETOOTH, s_0968454c);
}
