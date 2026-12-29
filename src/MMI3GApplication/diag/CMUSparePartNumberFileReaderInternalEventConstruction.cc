/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV41CMUSparePartNumberFileReaderInternalEvent=0x096e7040 _ZN9CHBStringD1Ev=0x08077774 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN41CMUSparePartNumberFileReaderInternalEventD1Ev=0x08955b70 _ZN41CMUSparePartNumberFileReaderInternalEventD0Ev=0x08955ba0 _ZdlPv=0x0807e414 _ZN41CMUSparePartNumberFileReaderInternalEventD2Ev=0x08955460 */
#include "CHBString.h"

#pragma interface

class CHBInternalEvent {
public:
    virtual ~CHBInternalEvent();

    int m_4[5];
};

class CMUSparePartNumberFileReaderInternalEvent : public CHBInternalEvent {
public:
    virtual ~CMUSparePartNumberFileReaderInternalEvent();

private:
    CHBString m_24;
};

CMUSparePartNumberFileReaderInternalEvent::~CMUSparePartNumberFileReaderInternalEvent()
{
}
