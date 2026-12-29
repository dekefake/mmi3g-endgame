/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CManeuverRecordBase=0x09460f7c _ZN19CManeuverRecordBaseD1Ev=0x082a4270 _ZN19CManeuverRecordBaseD0Ev=0x082a4288 _ZdlPv=0x0807e414 _ZN19CManeuverRecordBaseD2Ev=0x082be22c _ZTV22CManeuverRecordObject2=0x09461028 _ZN26CManeuverRecordObject2BaseD2Ev=0x082a44f8 _ZN22CManeuverRecordObject2D1Ev=0x082a4560 _ZN22CManeuverRecordObject2D0Ev=0x082a4580 _ZN22CManeuverRecordObject2D2Ev=0x082a4540 _ZTV21CManeuverRecordObject=0x09460fc8 _ZN21CManeuverRecordObjectD1Ev=0x082a45ac _ZN21CManeuverRecordObjectD0Ev=0x082a45cc */

#pragma interface

class CManeuverRecordBase {
public:
    virtual ~CManeuverRecordBase();
};

class CManeuverRecordObject2Base {
public:
    virtual ~CManeuverRecordObject2Base();
};

class CManeuverRecordObject2 : public CManeuverRecordObject2Base {
public:
    virtual ~CManeuverRecordObject2();
};

class CManeuverRecordObject : public CManeuverRecordObject2 {
public:
    virtual ~CManeuverRecordObject();
};

CManeuverRecordBase::~CManeuverRecordBase()
{
}

CManeuverRecordObject2::~CManeuverRecordObject2()
{
}

CManeuverRecordObject::~CManeuverRecordObject()
{
}
