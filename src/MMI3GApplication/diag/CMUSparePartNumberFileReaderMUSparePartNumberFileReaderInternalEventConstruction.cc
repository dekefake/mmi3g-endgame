/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV68CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent=0x096e7024 _ZN41CMUSparePartNumberFileReaderInternalEventD2Ev=0x08955460 _ZN68CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEventD1Ev=0x08955d34 _ZN68CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEventD0Ev=0x08955d54 _ZdlPv=0x0807e414 */

#pragma interface

class CMUSparePartNumberFileReaderInternalEvent {
public:
    virtual ~CMUSparePartNumberFileReaderInternalEvent();
};

class CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent : public CMUSparePartNumberFileReaderInternalEvent {
public:
    virtual ~CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent();
};

CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent::~CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent()
{
}
