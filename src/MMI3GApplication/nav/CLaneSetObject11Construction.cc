/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15SPassedWaysBase=0x09468568 _ZN19CPassedWaysBaseBaseC2Ev=0x082c93b8 _ZN15SPassedWaysBaseC1Ev=0x082c93e4 _ZTV18CRoundaboutObject7=0x09469084 _ZN22CRoundaboutObject7BaseC2Ev=0x082cf7cc _ZN18CRoundaboutObject7C1Ev=0x082cf128 _ZTV19CRoundaboutObject10=0x09469ce4 _ZN23CRoundaboutObject10BaseC2Ev=0x082d10b4 _ZN19CRoundaboutObject10C1Ev=0x082d0444 _ZTV15CRGOptionReader=0x0946a9fc _ZN15CRGOptionReaderC1Ev=0x082d2048 _ZTV19CRoundaboutObject14=0x0947b2fc _ZN23CRoundaboutObject14BaseC2Ev=0x082e8078 _ZN19CRoundaboutObject14C1Ev=0x082e80a4 _ZTV19CRoundaboutObject18=0x0947b4fc _ZN23CRoundaboutObject18BaseC2Ev=0x082e8e48 _ZN19CRoundaboutObject18C1Ev=0x082e8e74 _ZTV25CRGJunctionArms16DataBase=0x0947b7d4 _ZN29CRGJunctionArms16DataBaseBaseC2Ev=0x082ea820 _ZN25CRGJunctionArms16DataBaseC1Ev=0x082ea838 _ZTV19CRGRPEStateListBase=0x0947b85c _ZN23CRGRPEStateListBaseBaseC2Ev=0x082eb814 _ZN19CRGRPEStateListBaseC1Ev=0x082eb82c _ZTV16CLaneSetObject11=0x09467214 _ZN20CLaneSetObject11BaseC2Ev=0x082edc58 _ZN16CLaneSetObject11C1Ev=0x082edc84 */

#pragma interface

class CLaneSetObject11Base {
public:
    CLaneSetObject11Base();
    virtual ~CLaneSetObject11Base();
};

class CLaneSetObject11 : public CLaneSetObject11Base {
public:
    CLaneSetObject11();
    virtual ~CLaneSetObject11();
};

class CPassedWaysBaseBase {
public:
    CPassedWaysBaseBase();
    virtual ~CPassedWaysBaseBase();
};

class CRGJunctionArms16DataBaseBase {
public:
    CRGJunctionArms16DataBaseBase();
    virtual ~CRGJunctionArms16DataBaseBase();

    int m_4[4];
};

class CRGJunctionArms16DataBase : public CRGJunctionArms16DataBaseBase {
public:
    CRGJunctionArms16DataBase();
    virtual ~CRGJunctionArms16DataBase();

    int m_20;
};

class CRGOptionReader {
public:
    CRGOptionReader();
    virtual ~CRGOptionReader();
};

class CRGRPEStateListBaseBase {
public:
    CRGRPEStateListBaseBase();
    virtual ~CRGRPEStateListBaseBase();

    int m_4[8];
};

class CRGRPEStateListBase : public CRGRPEStateListBaseBase {
public:
    CRGRPEStateListBase();
    virtual ~CRGRPEStateListBase();

    int m_36;
};

class CRoundaboutObject10Base {
public:
    CRoundaboutObject10Base();
    virtual ~CRoundaboutObject10Base();
};

class CRoundaboutObject10 : public CRoundaboutObject10Base {
public:
    CRoundaboutObject10();
    virtual ~CRoundaboutObject10();
};

class CRoundaboutObject14Base {
public:
    CRoundaboutObject14Base();
    virtual ~CRoundaboutObject14Base();
};

class CRoundaboutObject14 : public CRoundaboutObject14Base {
public:
    CRoundaboutObject14();
    virtual ~CRoundaboutObject14();
};

class CRoundaboutObject18Base {
public:
    CRoundaboutObject18Base();
    virtual ~CRoundaboutObject18Base();
};

class CRoundaboutObject18 : public CRoundaboutObject18Base {
public:
    CRoundaboutObject18();
    virtual ~CRoundaboutObject18();
};

class CRoundaboutObject7Base {
public:
    CRoundaboutObject7Base();
    virtual ~CRoundaboutObject7Base();
};

class CRoundaboutObject7 : public CRoundaboutObject7Base {
public:
    CRoundaboutObject7();
    virtual ~CRoundaboutObject7();
};

class SPassedWaysBase : public CPassedWaysBaseBase {
public:
    SPassedWaysBase();
    virtual ~SPassedWaysBase();
};

SPassedWaysBase::SPassedWaysBase()
{
}

CRoundaboutObject7::CRoundaboutObject7()
{
}

CRoundaboutObject10::CRoundaboutObject10()
{
}

CRGOptionReader::CRGOptionReader()
{
}

CRoundaboutObject14::CRoundaboutObject14()
{
}

CRoundaboutObject18::CRoundaboutObject18()
{
}

CRGJunctionArms16DataBase::CRGJunctionArms16DataBase()
{
    m_20 = 0;
}

CRGRPEStateListBase::CRGRPEStateListBase()
{
    m_36 = 0;
}

CLaneSetObject11::CLaneSetObject11()
{
}
