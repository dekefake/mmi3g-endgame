/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CMMEPlayerWorkerObject=0x09629e98 _ZN26CMMEPlayerWorkerObjectBaseC2Ev=0x087d62b4 _ZN22CMMEPlayerWorkerObjectC1Ev=0x087d6308 */

#pragma interface

class CMMEPlayerWorkerObjectBase {
public:
    CMMEPlayerWorkerObjectBase();
    virtual ~CMMEPlayerWorkerObjectBase();
};

class CMMEPlayerWorkerObject : public CMMEPlayerWorkerObjectBase {
public:
    CMMEPlayerWorkerObject();
    virtual ~CMMEPlayerWorkerObject();
};

CMMEPlayerWorkerObject::CMMEPlayerWorkerObject()
{
}
