/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09663d84 .LC1=0x09663db4 */
#include "CHBTrace.h"

class CBthsHmiCtrl;
class CBthsPhoneBook;
class CBthsPhoneBookData;
class CBthsPhoneBookMember;

class CBthsPhoneBookMember {
public:
    int doBase84Slot4() __asm__("FUN_08836808");

    int m_0;
};

class CBthsPhoneBook {
public:
    void base84Slot4(CBthsPhoneBookData *bthsPhoneBookData) __asm__("FUN_08838bc8");

    int m_0[28];
    CBthsPhoneBookMember m_112;
    int m_116[53];
    int m_328;
    int m_332[109];
    CBthsHmiCtrl *m_768;
};

class CBthsHmiCtrl {
public:
    int bthsId() const __asm__("FUN_08825314");
};

class CBthsPhoneBookData {
public:
    int m_0;
};

extern CHBTraceInfo traceOnHomeProfileUpdate __asm__("d_09cfd4e4");

void CBthsPhoneBook::base84Slot4(CBthsPhoneBookData *bthsPhoneBookData)
{
    CHBTrace trace(&traceOnHomeProfileUpdate);
    if (trace.isEnabled(64))
        trace.debug("CBthsPhoneBook BTHS%d onHomeProfileUpdate -> %d", m_768->bthsId(), bthsPhoneBookData->m_0);
    if (!m_328) {
        if (trace.isEnabled(64))
            trace.debug("CBthsPhoneBook BTHS%d ----> onHomeProfileUpdate --> requestProfileIdent", m_768->bthsId());
        m_328 = 1;
        m_112.doBase84Slot4();
    }
}
