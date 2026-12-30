/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN16CPMMEPlayerEventC2ERK12SPlayerEvent=0x087d62b4 _ZN22CMMEPlayerWorkerObjectC1ERK12SPlayerEvent=0x087d6308 _ZTV22CMMEPlayerWorkerObject=0x09629e98 */

#pragma interface

void *operator new(unsigned size) throw();

struct SPlayerEvent;

class CPMMEPlayerEvent {
public:
    CPMMEPlayerEvent(const SPlayerEvent &data);
    virtual ~CPMMEPlayerEvent();

private:
    int m_4[6];
};

class CMMEPlayerWorkerObject : public CPMMEPlayerEvent {
public:
    CMMEPlayerWorkerObject(const SPlayerEvent &data);
    virtual ~CMMEPlayerWorkerObject();
};

CMMEPlayerWorkerObject::CMMEPlayerWorkerObject(const SPlayerEvent &data) : CPMMEPlayerEvent(data)
{
}

CMMEPlayerWorkerObject *createCMMEPlayerWorkerObject(const SPlayerEvent &data) __asm__("FUN_087d632c");

CMMEPlayerWorkerObject *createCMMEPlayerWorkerObject(const SPlayerEvent &data)
{
    return new CMMEPlayerWorkerObject(data);
}
