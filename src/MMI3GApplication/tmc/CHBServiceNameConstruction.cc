/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CHBServiceNameD1Ev=0x08064328 _ZTV23CMostConfigManagerLocal=0x093d3890 _ZN18CHBThreadLocalBaseC2Ev=0x08083068 _ZN23CMostConfigManagerLocalC1Ev=0x08064338 */

#pragma interface

class CHBServiceName {
public:
    ~CHBServiceName();
};

class CHBThreadLocalBase {
public:
    CHBThreadLocalBase();
    virtual ~CHBThreadLocalBase();
};

class CMostConfigManagerLocal : public CHBThreadLocalBase {
public:
    CMostConfigManagerLocal();
    virtual ~CMostConfigManagerLocal();
};

CHBServiceName::~CHBServiceName()
{
}

CMostConfigManagerLocal::CMostConfigManagerLocal()
{
}
