/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZTV38CGLitPoiExtendedElementInformationTask=0x09812a58 _ZN41CLitPoiExtendedElementInformationTaskDataD1Ev=0x08c88144 _ZN18CGTmcEventCodeListD1Ev=0x080624a4 _ZN14CHeapReferenceD1Ev=0x08cc48ec _ZN6CGTaskD2Ev=0x080b3c60 _ZN38CGLitPoiExtendedElementInformationTaskD1Ev=0x08c9e49c _ZN38CGLitPoiExtendedElementInformationTaskD0Ev=0x08c9e444 _ZdlPv=0x0807e414 */

#pragma interface

class CGTask {
public:
    virtual ~CGTask();
};

class CLitPoiExtendedElementInformationTaskData {
public:
    ~CLitPoiExtendedElementInformationTaskData();

    int m_0;
};

class CGTmcEventCodeList {
public:
    ~CGTmcEventCodeList();

    int m_0;
};

class CHeapReference {
public:
    ~CHeapReference();

    int m_0;
};

class CGLitPoiExtendedElementInformationTask : public CGTask {
public:
    virtual ~CGLitPoiExtendedElementInformationTask();

private:
    int m_4;
    int m_8[5];
    CHeapReference m_28;
    CHeapReference m_32;
    CGTmcEventCodeList m_36;
    int m_40[4];
    CLitPoiExtendedElementInformationTaskData m_56;
};

CGLitPoiExtendedElementInformationTask::~CGLitPoiExtendedElementInformationTask()
{
    m_4 = 0;
}
