/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN22CHBMOSTDiagnosticsBaseD2Ev=0x08debab8 _ZN17CHBTimerEventBaseD2Ev=0x080857fc _ZN24CHBUnacknowledgedMessageD1Ev=0x08deb664 _ZN20CHBUnansweredMessageD1Ev=0x08deb74a _ZN14CHBDiagCounterD1Ev=0x08094ab4 _ZN12CHBDiagStateD1Ev=0x080624a4 _ZN18CHBMOSTDiagnosticsD0Ev=0x08dd7528 _ZN18CHBMOSTDiagnosticsD1Ev=0x08dd75e4 _ZTV18CHBMOSTDiagnostics=0x09852fbc */
#pragma interface

class CHBMOSTDiagnosticsBase {
public:
    virtual ~CHBMOSTDiagnosticsBase();

private:
    char m_pad[208];
};

class CHBTimerEventBase {
public:
    virtual void onTimer();
    ~CHBTimerEventBase();

private:
    char m_pad[32];
};

class CHBUnacknowledgedMessage {
public:
    ~CHBUnacknowledgedMessage();

private:
    char m_pad[20];
};

class CHBUnansweredMessage {
public:
    ~CHBUnansweredMessage();

private:
    char m_pad[16];
};

class CHBDiagCounter {
public:
    ~CHBDiagCounter();

private:
    char m_pad[16];
};

class CHBDiagState {
public:
    ~CHBDiagState();

private:
    char m_pad[4];
};

class CHBMOSTDiagnostics : public CHBMOSTDiagnosticsBase, public CHBTimerEventBase {
public:
    virtual void key();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    ~CHBMOSTDiagnostics();

private:
    CHBUnacknowledgedMessage m_unacknowledged;
    CHBUnansweredMessage m_unanswered;
    CHBDiagCounter m_counter0;
    CHBDiagCounter m_counter1;
    CHBDiagCounter m_counter2;
    char m_pad0[8];
    CHBDiagCounter m_counter3;
    char m_pad1[8];
    CHBDiagState m_state;
};

CHBMOSTDiagnostics::~CHBMOSTDiagnostics()
{
}
