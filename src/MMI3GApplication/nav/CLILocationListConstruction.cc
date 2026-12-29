/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CNavTrailId=0x0986d27c _ZN15CNavTrailIdBaseC2Ev=0x081b0328 _ZN11CNavTrailIdC1ERKS_=0x08e59574 _ZTV15CLILocationList=0x0986d28c _ZN19CLILocationListBaseC2Ev=0x08e3aa34 _ZN15CLILocationListC1EPK15SLILocationList=0x08e598fc */

#pragma interface

class SLILocationList;

class CLILocationListBase {
public:
    CLILocationListBase();
    virtual ~CLILocationListBase();
};

class CLILocationList : public CLILocationListBase {
public:
    CLILocationList(const SLILocationList *liLocationList);
    virtual ~CLILocationList();
};

class CNavLocationDescriptionRingSp {
public:
    static void readLocation(CLILocationList &location, const SLILocationList *source) __asm__("FUN_08e5975c");
};

class CNavTrailIdBase {
public:
    CNavTrailIdBase();
    virtual ~CNavTrailIdBase();
};

class CNavTrailId : public CNavTrailIdBase {
public:
    CNavTrailId(const CNavTrailId &other);
    virtual ~CNavTrailId();
};

CNavTrailId::CNavTrailId(const CNavTrailId &other)
{
}

CLILocationList::CLILocationList(const SLILocationList *liLocationList)
{
    CNavLocationDescriptionRingSp::readLocation(*this, liLocationList);
}
