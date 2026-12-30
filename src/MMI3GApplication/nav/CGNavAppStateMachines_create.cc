/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CNavRouteOptionC1Ev=0x0833d098 _ZN15CNavRouteOptionD1Ev=0x0833d48c _ZN15CGNavAppOnOffSMC1EP12CGNavAppBaseii=0x08144f2c _ZN13CGNavAppETCSMC1EP12CGNavAppBaseiiiRK15CNavRouteOption=0x0815056c _ZN13CGNavAppADRSMC1EP12CGNavAppBasei=0x08150d00 _ZN14CGNavDevRTv2SMC1EP19CGNavDevApplicationi=0x08d69b9c */

#pragma interface

void *operator new(unsigned size) throw() __asm__("FUN_0807e738");

class CGNavAppBase;
class CGNavDevApplication;

class CNavRouteOption {
public:
    CNavRouteOption();
    ~CNavRouteOption();

private:
    int m_data[3];
};

class CGNavAppStateMachine {
public:
    virtual void v0();

private:
    int m_4;
};

class CGNavAppClient {
public:
    virtual void clientEvent();
};

class CGNavAppOnOffSM : public CGNavAppStateMachine, public CGNavAppClient {
public:
    CGNavAppOnOffSM(CGNavAppBase *app, int a, int b);

private:
    int m_data[14];
};

class CGNavAppETCSM : public CGNavAppStateMachine, public CGNavAppClient {
public:
    CGNavAppETCSM(CGNavAppBase *app, int a, int b, int c, const CNavRouteOption &option);

private:
    int m_data[51];
};

class CGNavAppADRSM : public CGNavAppStateMachine, public CGNavAppClient {
public:
    CGNavAppADRSM(CGNavAppBase *app, int a);

private:
    int m_data[10];
};

class CGNavDevRTv2SM {
public:
    CGNavDevRTv2SM(CGNavDevApplication *app, int a);

private:
    int m_data[1058];
};

class CGNavAppFactory {
public:
    CGNavAppClient *createOnOff(CGNavAppBase *app) __asm__("FUN_08126e0c");
    CGNavAppClient *createETC(CGNavAppBase *app) __asm__("FUN_08126ee0");
    CGNavAppClient *createADR(CGNavAppBase *app) __asm__("FUN_08126f4c");
};

CGNavAppClient *CGNavAppFactory::createOnOff(CGNavAppBase *app)
{
    return new CGNavAppOnOffSM(app, 0, 1);
}

CGNavAppClient *CGNavAppFactory::createETC(CGNavAppBase *app)
{
    return new CGNavAppETCSM(app, 0, 2, 2, CNavRouteOption());
}

CGNavAppClient *CGNavAppFactory::createADR(CGNavAppBase *app)
{
    return new CGNavAppADRSM(app, 1);
}

class CGNavDevFactory {
public:
    CGNavDevRTv2SM *createRT(CGNavDevApplication *app) __asm__("FUN_080fb76c");
};

CGNavDevRTv2SM *CGNavDevFactory::createRT(CGNavDevApplication *app)
{
    return new CGNavDevRTv2SM(app, 1);
}
