/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CUbxMonHardwareD1Ev=0x08e7b16c _ZTV15CUbxMonHardware=0x0986f394 _ZN11CUbxMessageD2Ev=0x08e78958 _ZN15CUbxNavDilutionD1Ev=0x08e7b364 _ZTV15CUbxNavDilution=0x0986f2f4 _ZN15CUbxNavSolutionD1Ev=0x08e7b410 _ZTV15CUbxNavSolution=0x0986f314 _ZN11CUbxNavTimeD1Ev=0x08e7b4ac _ZTV11CUbxNavTime=0x0986f334 _ZN15CUbxNavVelocityD1Ev=0x08e7b6fc _ZTV15CUbxNavVelocity=0x0986f354 _ZN17CUbxNavSatellitesD1Ev=0x08e7b808 _ZTV17CUbxNavSatellites=0x0986f374 */
#pragma interface

class CUbxMessage {
public:
    virtual ~CUbxMessage();

private:
    const unsigned char *m_payload;
    int m_length;
};

class CUbxMonHardware : public CUbxMessage {
public:
    virtual ~CUbxMonHardware();
};

class CUbxNavDilution : public CUbxMessage {
public:
    virtual ~CUbxNavDilution();
};

class CUbxNavSolution : public CUbxMessage {
public:
    virtual ~CUbxNavSolution();
};

class CUbxNavTime : public CUbxMessage {
public:
    virtual ~CUbxNavTime();
};

class CUbxNavVelocity : public CUbxMessage {
public:
    virtual ~CUbxNavVelocity();
};

class CUbxNavSatellites : public CUbxMessage {
public:
    virtual ~CUbxNavSatellites();
};

CUbxMonHardware::~CUbxMonHardware()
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
