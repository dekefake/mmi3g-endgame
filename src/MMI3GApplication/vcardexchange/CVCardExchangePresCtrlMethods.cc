/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CAddressbookListEntries;
class SVCardFileCountsEntry;
class SVCardQueriesEntry;

class CVCardExchangePresCtrl {
public:
    void viewResult(const int &error, const CAddressbookListEntries &entries) __asm__("FUN_088a0cc4");
    void viewWindow(int &cta, const int &error, const CAddressbookListEntries &entries) __asm__("FUN_088a0d44");
    void onIncomingVCardValidity() __asm__("FUN_088a16c8");
    void importNextFile() __asm__("FUN_088a428c");
    void jobFinished() __asm__("FUN_088a43b0");
};

class CVCardFileCounts {
public:
    SVCardFileCountsEntry &doValueAt(int index) const __asm__("FUN_088a2544");
    const unsigned &valueAt(int index) const __asm__("FUN_088a257c");
};

class CVCardQueries {
public:
    SVCardQueriesEntry &doValueAt(int index) const __asm__("FUN_088a24f4");
    const CHBString &valueAt(int index) const __asm__("FUN_088a252c");
};

class SVCardFileCountsEntry {
public:
    int m_0;
    unsigned m_4;
};

class SVCardQueriesEntry {
public:
    int m_0;
    CHBString m_4;
};

void CVCardExchangePresCtrl::viewWindow(int &cta, const int &error, const CAddressbookListEntries &entries)
{
    viewResult(error, entries);
}

void CVCardExchangePresCtrl::onIncomingVCardValidity()
{
}

const CHBString &CVCardQueries::valueAt(int index) const
{
    return doValueAt(index).m_4;
}

const unsigned &CVCardFileCounts::valueAt(int index) const
{
    return doValueAt(index).m_4;
}

void CVCardExchangePresCtrl::jobFinished()
{
    importNextFile();
}
