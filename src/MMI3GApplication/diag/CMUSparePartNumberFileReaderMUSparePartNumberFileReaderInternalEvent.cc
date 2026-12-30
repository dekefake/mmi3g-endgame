/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN41CMUSparePartNumberFileReaderInternalEventC2ERK23CMUSparePartNumberEvent=0x08955428 _ZN68CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEventC1ERK23CMUSparePartNumberEvent=0x08955490 _ZTV68CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent=0x096e7024 */

#pragma interface

void *operator new(unsigned size) throw();

class CMUSparePartNumberEvent;

class CMUSparePartNumberFileReaderInternalEvent {
public:
    CMUSparePartNumberFileReaderInternalEvent(const CMUSparePartNumberEvent &data);
    virtual ~CMUSparePartNumberFileReaderInternalEvent();

private:
    int m_4[6];
};

class CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent : public CMUSparePartNumberFileReaderInternalEvent {
public:
    CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent(const CMUSparePartNumberEvent &data);
    virtual ~CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent();
};

CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent::CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent(const CMUSparePartNumberEvent &data) : CMUSparePartNumberFileReaderInternalEvent(data)
{
}

CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent *createCMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent(const CMUSparePartNumberEvent &data) __asm__("FUN_089554b4");

CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent *createCMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent(const CMUSparePartNumberEvent &data)
{
    return new CMUSparePartNumberFileReaderMUSparePartNumberFileReaderInternalEvent(data);
}
