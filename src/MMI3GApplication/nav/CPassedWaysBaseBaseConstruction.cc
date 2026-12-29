/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CPassedWaysBaseBase=0x0946857c _ZN23CPassedWaysBaseBaseBaseD2Ev=0x082c8ab0 _ZN19CPassedWaysBaseBaseD2Ev=0x082c8ac8 _ZTV15CRoundaboutData=0x094685f0 _ZN19CRoundaboutDataBaseD2Ev=0x082c8d28 _ZN15CRoundaboutDataD1Ev=0x082c8d94 _ZTV15CRoundaboutBase=0x094685ac _ZN19CRoundaboutBaseDataD1Ev=0x082c9240 _ZN15CRoundaboutBaseD2Ev=0x082c9260 _ZTV17CRGIPDMonitorBase=0x09468958 _ZN17CRGIPDMonitorBaseC2Ev=0x082cc680 _ZTV22CRGJunctionArms16Data2=0x0947b7f4 _ZN22CRGJunctionArms16Data2D1Ev=0x082e9ec4 _ZTV21CRGJunctionArms16Data=0x0947b7c0 _ZN25CRGJunctionArms16DataBaseD2Ev=0x082e9ef4 _ZN21CRGJunctionArms16DataD1Ev=0x082e9f60 _ZTV20CRGJunctionArms8Data=0x0947b7b0 _ZN20CRGJunctionArms8DataD1Ev=0x082ea07c _ZTV23CRGRPEStateListBaseBase=0x0947b86c _ZN23CRGRPEStateListBaseBaseD2Ev=0x082ead8c _ZTV16CRGLaneSignData2=0x094671e0 _ZN20CRGLaneSignData2BaseC2Ev=0x082ed698 _ZN16CRGLaneSignData2C1Ev=0x082ed6c0 _ZTV16CRGLaneMarksData=0x0947be64 _ZN20CRGLaneMarksDataBaseD2Ev=0x082ef724 _ZN16CRGLaneMarksDataD1Ev=0x082ef760 */

#pragma interface

class CPassedWaysBaseBaseBase {
public:
    virtual ~CPassedWaysBaseBaseBase();
};

class CPassedWaysBaseBase : public CPassedWaysBaseBaseBase {
public:
    virtual ~CPassedWaysBaseBase();
};

class CRGIPDMonitorBase {
public:
    CRGIPDMonitorBase();
    virtual ~CRGIPDMonitorBase();
};

class CRGJunctionArms16DataBase {
public:
    virtual ~CRGJunctionArms16DataBase();
};

class CRGJunctionArms16Data : public CRGJunctionArms16DataBase {
public:
    virtual ~CRGJunctionArms16Data();
};

class CRGJunctionArms16Data2 {
public:
    virtual ~CRGJunctionArms16Data2();
};

class CRGJunctionArms8Data {
public:
    virtual ~CRGJunctionArms8Data();
};

class CRGLaneMarksDataBase {
public:
    virtual ~CRGLaneMarksDataBase();
};

class CRGLaneMarksData : public CRGLaneMarksDataBase {
public:
    virtual ~CRGLaneMarksData();
};

class CRGLaneSignData2Base {
public:
    CRGLaneSignData2Base();
    virtual ~CRGLaneSignData2Base();
};

class CRGLaneSignData2 : public CRGLaneSignData2Base {
public:
    CRGLaneSignData2();
    virtual ~CRGLaneSignData2();
};

class CRGRPEStateListBaseBase {
public:
    virtual ~CRGRPEStateListBaseBase();
};

class CRoundaboutBaseData {
public:
    ~CRoundaboutBaseData();

    int m_0;
};

class CRoundaboutBase {
public:
    virtual ~CRoundaboutBase();

    CRoundaboutBaseData m_4;
};

class CRoundaboutDataBase {
public:
    virtual ~CRoundaboutDataBase();
};

class CRoundaboutData : public CRoundaboutDataBase {
public:
    virtual ~CRoundaboutData();
};

CPassedWaysBaseBase::~CPassedWaysBaseBase()
{
}

CRoundaboutData::~CRoundaboutData()
{
}

CRoundaboutBase::~CRoundaboutBase()
{
}

CRGIPDMonitorBase::CRGIPDMonitorBase()
{
}

CRGJunctionArms16Data2::~CRGJunctionArms16Data2()
{
}

CRGJunctionArms16Data::~CRGJunctionArms16Data()
{
}

CRGJunctionArms8Data::~CRGJunctionArms8Data()
{
}

CRGRPEStateListBaseBase::~CRGRPEStateListBaseBase()
{
}

CRGLaneSignData2::CRGLaneSignData2()
{
}

CRGLaneMarksData::~CRGLaneMarksData()
{
}
