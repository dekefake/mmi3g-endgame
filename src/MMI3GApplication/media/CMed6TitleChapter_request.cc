/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN11CHBSqlValueC1Ex=0x08328da4 _ZN11CHBSqlValueD1Ev=0x08305d40 */
#include "CHBString.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceRequestTitleChapter __asm__("d_09cfa21c");
extern const char sGetTitleChapterFromEntryID[] __asm__("s_09613cfc");

class CHBSqlValue {
public:
    CHBSqlValue(long long value);
    ~CHBSqlValue();

private:
    int m_0[2];
};

class CMediaDatabase;

class CMed6Query {
public:
    void execute(CMediaDatabase *database, const CHBString &statement, int transaction, int first, int count,
                 int options, const CHBSqlValue &value, int timeout) __asm__("FUN_087c3114");

private:
    int m_0[5];
};

class CMed6PlayerQuery {
public:
    void requestTitleChapter(const long long &entryId) __asm__("FUN_087c31ac");

private:
    int m_0[258];
    CMediaDatabase *m_database;
    int m_1036[186];
    CMed6Query m_titleChapter;
};

void CMed6PlayerQuery::requestTitleChapter(const long long &entryId)
{
    CHBTrace trace(&traceRequestTitleChapter);
    CHBSqlValue entry(entryId);
    CHBString statement(sGetTitleChapterFromEntryID);
    m_titleChapter.execute(m_database, statement, 0, -1, 0, 0, entry, -1);
}
