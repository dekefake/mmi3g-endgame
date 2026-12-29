/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV21CVCardParserAdbAction=0x0969153c _ZN9CHBStringD1Ev=0x08077774 _ZN10CAdbActionD2Ev=0x088a0880 _ZN21CVCardParserAdbActionD1Ev=0x088a62ac _ZN21CVCardParserAdbActionD0Ev=0x088a62dc _ZdlPv=0x0807e414 _ZTV22CVCardParserAdbAction2=0x09691590 _ZN22CVCardParserAdbAction2D1Ev=0x088a63c8 _ZN22CVCardParserAdbAction2D0Ev=0x088a63e8 _ZTV22CVCardParserAdbAction3=0x096915c8 _ZN22CVCardParserAdbAction3D1Ev=0x088a6494 _ZN22CVCardParserAdbAction3D0Ev=0x088a64b4 _ZTV22CVCardParserAdbAction4=0x096915e4 _ZN22CVCardParserAdbAction4D1Ev=0x088a64e0 _ZN22CVCardParserAdbAction4D0Ev=0x088a6500 */
#include "CHBString.h"

#pragma interface

class CAdbAction {
public:
    virtual ~CAdbAction();
};

class CVCardParserAdbAction : public CAdbAction {
public:
    virtual ~CVCardParserAdbAction();

    int m_4[2];
    CHBString m_12;
};

class CVCardParserAdbAction2 : public CAdbAction {
public:
    virtual ~CVCardParserAdbAction2();
};

class CVCardParserAdbAction3 : public CAdbAction {
public:
    virtual ~CVCardParserAdbAction3();
};

class CVCardParserAdbAction4 : public CAdbAction {
public:
    virtual ~CVCardParserAdbAction4();
};

CVCardParserAdbAction::~CVCardParserAdbAction()
{
}

CVCardParserAdbAction2::~CVCardParserAdbAction2()
{
}

CVCardParserAdbAction3::~CVCardParserAdbAction3()
{
}

CVCardParserAdbAction4::~CVCardParserAdbAction4()
{
}
