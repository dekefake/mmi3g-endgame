/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CGpsCustomBaseD2Ev=0x08e78958 _ZTV15CUbxNavPosition=0x0986f2d4 _ZN15CUbxNavPositionD0Ev=0x08e7bea8 _ZN15CUbxNavPositiondlEPv=0x08e78948 _ZN16CGpsCustomBase_2D2Ev=0x08e78958 _ZTV15CUbxNavDilution=0x0986f2f4 _ZN15CUbxNavDilutionD0Ev=0x08e7bed4 _ZN15CUbxNavDilutiondlEPv=0x08e78948 _ZN16CGpsCustomBase_3D2Ev=0x08e78958 _ZTV15CUbxNavSolution=0x0986f314 _ZN15CUbxNavSolutionD0Ev=0x08e7bf00 _ZN15CUbxNavSolutiondlEPv=0x08e78948 _ZN16CGpsCustomBase_4D2Ev=0x08e78958 _ZTV11CUbxNavTime=0x0986f334 _ZN11CUbxNavTimeD0Ev=0x08e7bf2c _ZN11CUbxNavTimedlEPv=0x08e78948 _ZN16CGpsCustomBase_5D2Ev=0x08e78958 _ZTV15CUbxNavVelocity=0x0986f354 _ZN15CUbxNavVelocityD0Ev=0x08e7bf58 _ZN15CUbxNavVelocitydlEPv=0x08e78948 _ZN16CGpsCustomBase_6D2Ev=0x08e78958 _ZTV17CUbxNavSatellites=0x0986f374 _ZN17CUbxNavSatellitesD0Ev=0x08e7bf84 _ZN17CUbxNavSatellitesdlEPv=0x08e78948 _ZN16CGpsCustomBase_7D2Ev=0x08e78958 _ZTV15CUbxMonHardware=0x0986f394 _ZN15CUbxMonHardwareD0Ev=0x08e7bfb0 _ZN15CUbxMonHardwaredlEPv=0x08e78948 */

#pragma interface

class CGpsCustomBase {
public:
    virtual ~CGpsCustomBase();
};

class CUbxNavPosition : public CGpsCustomBase {
public:
    virtual ~CUbxNavPosition();
    void operator delete(void *p);
};

class CGpsCustomBase_2 {
public:
    virtual ~CGpsCustomBase_2();
};

class CUbxNavDilution : public CGpsCustomBase_2 {
public:
    virtual ~CUbxNavDilution();
    void operator delete(void *p);
};

class CGpsCustomBase_3 {
public:
    virtual ~CGpsCustomBase_3();
};

class CUbxNavSolution : public CGpsCustomBase_3 {
public:
    virtual ~CUbxNavSolution();
    void operator delete(void *p);
};

class CGpsCustomBase_4 {
public:
    virtual ~CGpsCustomBase_4();
};

class CUbxNavTime : public CGpsCustomBase_4 {
public:
    virtual ~CUbxNavTime();
    void operator delete(void *p);
};

class CGpsCustomBase_5 {
public:
    virtual ~CGpsCustomBase_5();
};

class CUbxNavVelocity : public CGpsCustomBase_5 {
public:
    virtual ~CUbxNavVelocity();
    void operator delete(void *p);
};

class CGpsCustomBase_6 {
public:
    virtual ~CGpsCustomBase_6();
};

class CUbxNavSatellites : public CGpsCustomBase_6 {
public:
    virtual ~CUbxNavSatellites();
    void operator delete(void *p);
};

class CGpsCustomBase_7 {
public:
    virtual ~CGpsCustomBase_7();
};

class CUbxMonHardware : public CGpsCustomBase_7 {
public:
    virtual ~CUbxMonHardware();
    void operator delete(void *p);
};
CUbxNavPosition::~CUbxNavPosition()
{
}

CUbxNavDilution::~CUbxNavDilution()
{
}

CUbxNavSolution::~CUbxNavSolution()
{
}

CUbxNavTime::~CUbxNavTime()
{
}

CUbxNavVelocity::~CUbxNavVelocity()
{
}

CUbxNavSatellites::~CUbxNavSatellites()
{
}

CUbxMonHardware::~CUbxMonHardware()
{
}
