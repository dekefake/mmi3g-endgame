/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CLockObserverD2Ev=0x08706eec _ZN18CPersistenceClientD2Ev=0x0871a394 _ZN32CPersistenceNotificationConsumerD1Ev=0x088f6728 _ZN9CHBObjectD2Ev=0x080753b4 _ZdlPv=0x0807e414 _ZTV32CPersistenceNotificationConsumer=0x096b1190 */
#pragma interface

class CHBObject;
class CLockObserver;
class CPersistenceClient;
class CPersistenceNotificationConsumer;

class CHBObject {
public:
    virtual ~CHBObject();
    virtual void vf08();
    virtual void vf0c();

    int m_pad4[4];
};

class CLockObserver {
public:
    virtual void vf00();
    ~CLockObserver();
};

class CPersistenceClient {
public:
    virtual ~CPersistenceClient();
    virtual void vf08();

    int m_pad4[3];
};

class CPersistenceNotificationConsumer : public CHBObject, public CPersistenceClient, public CLockObserver {
public:
    virtual ~CPersistenceNotificationConsumer();
};

CPersistenceNotificationConsumer::~CPersistenceNotificationConsumer()
{
}
