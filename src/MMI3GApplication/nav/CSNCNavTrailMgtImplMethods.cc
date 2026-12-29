/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CHBMessageAddress;
class CNavTrailId;
class SNavCoreTrailText;

class CNavTrailMgtFromGRM {
public:
    void requestTrailDelete(const CHBMessageAddress &client, const CNavTrailId &id) __asm__("FUN_081f55e4");

    int m_0;
};

class CSNCNavTrailMgtImpl {
public:
    void requestTrailDelete(const CHBMessageAddress &client, const CNavTrailId &id) __asm__("FUN_081f44ac");
    void copyText(SNavCoreTrailText *text, const CHBString &source) __asm__("FUN_081f44c8");
    void readRing() __asm__("FUN_081f46f8");
    void readRingSpeicher() __asm__("FUN_081f4854");

private:
    int m_0[42];
    CNavTrailMgtFromGRM m_168;
};

void readFilterValues(SNavCoreTrailText *values, const CHBString &filter) __asm__("FUN_08e594f4");

void CSNCNavTrailMgtImpl::requestTrailDelete(const CHBMessageAddress &client, const CNavTrailId &id)
{
    m_168.requestTrailDelete(client, id);
}

void CSNCNavTrailMgtImpl::copyText(SNavCoreTrailText *text, const CHBString &source)
{
    readFilterValues(text, source);
}

void CSNCNavTrailMgtImpl::readRingSpeicher()
{
    readRing();
}
