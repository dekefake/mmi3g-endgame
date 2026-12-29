/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CMostPropertyCtlC2Ev=0x080ab738 _ZN17CHBFunctionMethodC2Ev=0x080ad240 _ZN18CMostTriggerMethodC2Ev=0x0923fc00 _ZTV16CMostPropertyCtl=0x093dab18 _ZTV18CMostTriggerMethod=0x099efa6c */
#pragma interface

class CHBFunctionMethod;
class CMostMethodListener;
class CMostPropertyCtl;
class CMostTriggerMethod;

class CHBFunctionMethod {
public:
    CHBFunctionMethod();
    virtual ~CHBFunctionMethod();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();

    int m_4[34];
};

class CMostMethodListener {
public:
    virtual void notify() = 0;
};

class CMostPropertyCtl : public CHBFunctionMethod, public CMostMethodListener {
public:
    virtual ~CMostPropertyCtl();
    CMostPropertyCtl();
    virtual void notify();
};

class CMostTriggerMethod : public CHBFunctionMethod, public CMostMethodListener {
public:
    virtual ~CMostTriggerMethod();
    CMostTriggerMethod();
    virtual void notify();
};

CMostPropertyCtl::CMostPropertyCtl()
{
}

CMostTriggerMethod::CMostTriggerMethod()
{
}
