/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CMapviewerOwnerList=0x0955b59c _ZN12CHBOwnerListD2Ev=0x0808d938 _ZN19CMapviewerOwnerListD1Ev=0x08556ba8 _ZN19CMapviewerOwnerListD0Ev=0x08556bc8 _ZdlPv=0x0807e414 _ZTV16CMapviewerObject=0x0955b648 _ZN21CGMapJVWindowSettingsD2Ev=0x080bbc60 _ZN16CMapviewerObjectD1Ev=0x08556ed8 _ZN16CMapviewerObjectD0Ev=0x08556ef8 */

#pragma interface

class CGMapJVWindowSettings {
public:
    virtual ~CGMapJVWindowSettings();
};

class CHBOwnerList {
public:
    virtual ~CHBOwnerList();
};

class CMapviewerObject : public CGMapJVWindowSettings {
public:
    virtual ~CMapviewerObject();
};

class CMapviewerOwnerList : public CHBOwnerList {
public:
    virtual ~CMapviewerOwnerList();
};

CMapviewerOwnerList::~CMapviewerOwnerList()
{
}

CMapviewerObject::~CMapviewerObject()
{
}
