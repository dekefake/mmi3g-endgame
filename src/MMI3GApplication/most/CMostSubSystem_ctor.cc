/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CMostSubSystemC1EPKc=0x089ed9b4 _ZN16CMostEventClientC2EPKc=0x08182f60 _ZTV14CMostSubSystem=0x09727cd8 */
#pragma interface

class CMostListener {
public:
    virtual ~CMostListener();
    virtual void onNotify();
    virtual void onEvent();

private:
    int m_4[3];
};

class CMostEventSource {
public:
    virtual ~CMostEventSource();
    virtual void onUpdate();
};

class CMostEventClient : public CMostListener, public CMostEventSource {
public:
    CMostEventClient(const char *name);
    virtual ~CMostEventClient();
};

class CMostSubSystem : public CMostEventClient {
public:
    CMostSubSystem(const char *name);
    virtual ~CMostSubSystem();
    virtual void onStart();
    virtual void onStop();
    virtual void onReset();
    virtual void onError();

private:
    int m_20;
    int m_24;
    int m_28;
};

CMostSubSystem::CMostSubSystem(const char *name) : CMostEventClient(name), m_20(0), m_24(0), m_28(0)
{
}
