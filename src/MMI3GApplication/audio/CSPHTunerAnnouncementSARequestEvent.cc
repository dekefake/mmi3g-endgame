/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN43CSPHTunerAnnouncementSARequestInternalEventC2ERK30CSPHTunerAnnouncementSARequest=0x091181e8 _ZN35CSPHTunerAnnouncementSARequestEventC1ERK30CSPHTunerAnnouncementSARequest=0x09118240 _ZTV35CSPHTunerAnnouncementSARequestEvent=0x099cd21c */

#pragma interface

void *operator new(unsigned size) throw();

class CSPHTunerAnnouncementSARequest;

class CSPHTunerAnnouncementSARequestInternalEvent {
public:
    CSPHTunerAnnouncementSARequestInternalEvent(const CSPHTunerAnnouncementSARequest &data);
    virtual ~CSPHTunerAnnouncementSARequestInternalEvent();

private:
    int m_4[7];
};

class CSPHTunerAnnouncementSARequestEvent : public CSPHTunerAnnouncementSARequestInternalEvent {
public:
    CSPHTunerAnnouncementSARequestEvent(const CSPHTunerAnnouncementSARequest &data);
    virtual ~CSPHTunerAnnouncementSARequestEvent();
};

CSPHTunerAnnouncementSARequestEvent::CSPHTunerAnnouncementSARequestEvent(const CSPHTunerAnnouncementSARequest &data) : CSPHTunerAnnouncementSARequestInternalEvent(data)
{
}

CSPHTunerAnnouncementSARequestEvent *createCSPHTunerAnnouncementSARequestEvent(const CSPHTunerAnnouncementSARequest &data) __asm__("FUN_09118264");

CSPHTunerAnnouncementSARequestEvent *createCSPHTunerAnnouncementSARequestEvent(const CSPHTunerAnnouncementSARequest &data)
{
    return new CSPHTunerAnnouncementSARequestEvent(data);
}
