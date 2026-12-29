/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CGMapStyleDatabase=0x098309d0 _ZN18CGMapStyleDatabaseD1Ev=0x08d12948 _ZN18CGMapStyleDatabaseD0Ev=0x08d12960 _ZdlPv=0x0807e414 _ZTV30CLevelAreaSceneryImageJobEvent=0x09830b38 _ZN22CGSceneryImageJobEventD2Ev=0x08d18454 _ZN30CLevelAreaSceneryImageJobEventD1Ev=0x08d1be5c _ZN30CLevelAreaSceneryImageJobEventD0Ev=0x08d1be7c _ZTV29CLevelAreaSceneryTileJobEvent=0x09830b00 _ZN21CGSceneryTileJobEventD2Ev=0x08d18338 _ZN29CLevelAreaSceneryTileJobEventD1Ev=0x08d1bf08 _ZN29CLevelAreaSceneryTileJobEventD0Ev=0x08d1bf28 */

#pragma interface

class CGMapStyleDatabase {
public:
    virtual ~CGMapStyleDatabase();
};

class CGSceneryImageJobEvent {
public:
    virtual ~CGSceneryImageJobEvent();
};

class CGSceneryTileJobEvent {
public:
    virtual ~CGSceneryTileJobEvent();
};

class CLevelAreaSceneryImageJobEvent : public CGSceneryImageJobEvent {
public:
    virtual ~CLevelAreaSceneryImageJobEvent();
};

class CLevelAreaSceneryTileJobEvent : public CGSceneryTileJobEvent {
public:
    virtual ~CLevelAreaSceneryTileJobEvent();
};

CGMapStyleDatabase::~CGMapStyleDatabase()
{
}

CLevelAreaSceneryImageJobEvent::~CLevelAreaSceneryImageJobEvent()
{
}

CLevelAreaSceneryTileJobEvent::~CLevelAreaSceneryTileJobEvent()
{
}
