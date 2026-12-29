#ifndef CDSIPROXY_H
#define CDSIPROXY_H

#pragma interface

class CDSIFrameworkIf;

class CDSIServiceListener {
public:
    virtual ~CDSIServiceListener();
    virtual void onServiceEvent();
};

class CDSIServiceBase {
public:
    virtual ~CDSIServiceBase();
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
    virtual void v20();
};

class CDSIProxy : public CDSIServiceBase, public CDSIServiceListener {
public:
    CDSIProxy(int kind, int instance, const char *name, const char *version, const char *controller, CDSIFrameworkIf *framework);
    virtual ~CDSIProxy();
    const char *name() __asm__("FUN_086fcfd8");

private:
    char m_8[140];
};

#endif
