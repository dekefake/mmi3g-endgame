/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CUbxNavPosition=0x0986f2d4 _ZN19CUbxNavPositionBaseC2Ev=0x08e7892c _ZN15CUbxNavPositionC1EPKhi=0x08e789b4 _ZTV15CUbxNavDilution=0x0986f2f4 _ZN15CUbxNavDilutionC1EPKhi=0x08e78b38 _ZTV15CUbxNavSolution=0x0986f314 _ZN15CUbxNavSolutionC1EPKhi=0x08e78c10 _ZTV11CUbxNavTime=0x0986f334 _ZN11CUbxNavTimeC1EPKhi=0x08e78d04 _ZTV15CUbxNavVelocity=0x0986f354 _ZN15CUbxNavVelocityC1EPKhi=0x08e78e30 _ZTV17CUbxNavSatellites=0x0986f374 _ZN17CUbxNavSatellitesC1EPKhi=0x08e78fcc _ZTV15CUbxMonHardware=0x0986f394 _ZN15CUbxMonHardwareC1EPKhi=0x08e7911c _ZN19CUbxNavPositionBaseD2Ev=0x08e78958 _ZN15CUbxNavPositionD1Ev=0x08e7b28c _ZN6CMonthC1Eh=0x08e7c1f8 */

#pragma interface

class CMonth {
public:
    CMonth(unsigned char value);

    unsigned char m_0;
};

class CUbxNavPositionBase {
public:
    CUbxNavPositionBase();
    virtual ~CUbxNavPositionBase();
};

class CUbxMonHardware : public CUbxNavPositionBase {
public:
    CUbxMonHardware(const unsigned char *value1, int value2);
    virtual ~CUbxMonHardware();
};

class CUbxNavDilution : public CUbxNavPositionBase {
public:
    CUbxNavDilution(const unsigned char *value1, int value2);
    virtual ~CUbxNavDilution();
};

class CUbxNavPosition : public CUbxNavPositionBase {
public:
    CUbxNavPosition(const unsigned char *value1, int value2);
    virtual ~CUbxNavPosition();
};

class CUbxNavSatellites : public CUbxNavPositionBase {
public:
    CUbxNavSatellites(const unsigned char *value1, int value2);
    virtual ~CUbxNavSatellites();
};

class CUbxNavSolution : public CUbxNavPositionBase {
public:
    CUbxNavSolution(const unsigned char *value1, int value2);
    virtual ~CUbxNavSolution();
};

class CUbxNavTime : public CUbxNavPositionBase {
public:
    CUbxNavTime(const unsigned char *value1, int value2);
    virtual ~CUbxNavTime();
};

class CUbxNavVelocity : public CUbxNavPositionBase {
public:
    CUbxNavVelocity(const unsigned char *value1, int value2);
    virtual ~CUbxNavVelocity();
};

CUbxNavPosition::CUbxNavPosition(const unsigned char *value1, int value2)
{
}

CUbxNavDilution::CUbxNavDilution(const unsigned char *value1, int value2)
{
}

CUbxNavSolution::CUbxNavSolution(const unsigned char *value1, int value2)
{
}

CUbxNavTime::CUbxNavTime(const unsigned char *value1, int value2)
{
}

CUbxNavVelocity::CUbxNavVelocity(const unsigned char *value1, int value2)
{
}

CUbxNavSatellites::CUbxNavSatellites(const unsigned char *value1, int value2)
{
}

CUbxMonHardware::CUbxMonHardware(const unsigned char *value1, int value2)
{
}

CUbxNavPosition::~CUbxNavPosition()
{
}

CMonth::CMonth(unsigned char value)
{
    m_0 = value;
}
