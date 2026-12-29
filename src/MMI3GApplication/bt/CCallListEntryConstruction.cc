/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV15CTelephonyAudio=0x096f8b68 _ZN19CTelephonyAudioBaseC2Ev=0x091b5478 _ZN15CTelephonyAudioC1Ei=0x08984020 _ZTV18CTelephonyMessages=0x096f8b98 _ZN22CTelephonyMessagesBaseC2Ev=0x09199c44 _ZN18CTelephonyMessagesC1EP18CTelephonyPresCtrl=0x089840e4 _ZN9CHBStringD1Ev=0x08077774 _ZN14CCallListEntryD1Ev=0x08985740 */
#include "CHBString.h"

#pragma interface

class CTelephonyPresCtrl;

class CCallListEntry {
public:
    ~CCallListEntry();

    int m_0;
    CHBString m_4;
    CHBString m_8;
};

class CTelephonyAudioBase {
public:
    CTelephonyAudioBase();
    virtual ~CTelephonyAudioBase();
};

class CTelephonyAudio : public CTelephonyAudioBase {
public:
    CTelephonyAudio(int value);
    virtual ~CTelephonyAudio();
    void init(int value) __asm__("FUN_091b57ac");
};

class CTelephonyMessagesBase {
public:
    CTelephonyMessagesBase();
    virtual ~CTelephonyMessagesBase();

    int m_4[40];
};

class CTelephonyMessages : public CTelephonyMessagesBase {
public:
    CTelephonyMessages(CTelephonyPresCtrl *telephonyPresCtrl);
    virtual ~CTelephonyMessages();

    CTelephonyPresCtrl *m_164;
};

CTelephonyAudio::CTelephonyAudio(int value)
{
    init(value);
}

CTelephonyMessages::CTelephonyMessages(CTelephonyPresCtrl *telephonyPresCtrl)
{
    m_164 = telephonyPresCtrl;
}

CCallListEntry::~CCallListEntry()
{
}
