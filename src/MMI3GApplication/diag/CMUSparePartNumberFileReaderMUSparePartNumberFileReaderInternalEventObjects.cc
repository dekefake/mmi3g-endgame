/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV68CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent=0x096e7024 _ZN41CMUSparePartNumberFileReaderInternalEventC2Ev=0x08955428 _ZN68CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEventC1Ev=0x08955490 */

#pragma interface

class CMUSparePartNumberFileReaderInternalEvent {
public:
    CMUSparePartNumberFileReaderInternalEvent();
    virtual ~CMUSparePartNumberFileReaderInternalEvent();
};

class CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent : public CMUSparePartNumberFileReaderInternalEvent {
public:
    CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent();
    virtual ~CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent();
};

CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent::CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent()
{
}
