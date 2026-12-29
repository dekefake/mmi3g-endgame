/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZGVZN16CMapviewerObject8instanceEvE6object=0x09ce0164 _ZGVZN19CMapviewerOwnerList8instanceEvE6object=0x09ce013c _ZN16CMapviewerObject8instanceEv=0x08557034 _ZN16CMapviewerObjectC1Ev=0x08556f74 _ZN19CMapviewerOwnerList8instanceEv=0x0855666c _ZN19CMapviewerOwnerListC1Ev=0x08556b84 _ZN19CMapviewerOwnerListD1Ev=0x08556ba8 _ZZN16CMapviewerObject8instanceEvE6object=0x09ce016c _ZZN19CMapviewerOwnerList8instanceEvE6object=0x09ce0144 __tcf_0=0x08556650 __tcf_1=0x08556f64 atexit=0x0804bfac */
class CMapviewerOwnerList {
public:
    CMapviewerOwnerList();
    ~CMapviewerOwnerList();
    static CMapviewerOwnerList &instance();
};

class CMapviewerObject {
public:
    CMapviewerObject();
    ~CMapviewerObject() {}
    static CMapviewerObject &instance();
};

CMapviewerOwnerList &CMapviewerOwnerList::instance()
{
    static CMapviewerOwnerList object;
    return object;
}

CMapviewerObject &CMapviewerObject::instance()
{
    static CMapviewerObject object;
    return object;
}
