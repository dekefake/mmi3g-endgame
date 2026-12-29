/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CHBMOSTServiceEntryD1Ev=0x08096800 _ZN21CHBMOSTServiceAddressD1Ev=0x08063ade _ZN8CHBTimerD1Ev=0x08094ab4 _ZdlPv=0x0807e414 _ZTV19CHBMOSTServiceEntry=0x093d8020 */
#pragma interface

class CHBMOSTServiceAddress;
class CHBMOSTServiceEntry;
class CHBTimer;

class CHBMOSTServiceAddress {
public:
    ~CHBMOSTServiceAddress();

    int m_0;
};

class CHBMOSTServiceEntry {
public:
    virtual ~CHBMOSTServiceEntry();

    CHBTimer *m_4;
    int m_pad8[6];
    CHBMOSTServiceAddress m_32;
};

class CHBTimer {
public:
    ~CHBTimer();
    void stop() __asm__("FUN_08094a38");
};

CHBMOSTServiceEntry::~CHBMOSTServiceEntry()
{
    CHBTimer *item;

    item = m_4;
    if (item) {
        item->stop();
        delete m_4;
    }
}
