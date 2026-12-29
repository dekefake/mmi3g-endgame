/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV33CDSPWorkerStateMostStandardFblock=0x09972d18 _ZN23CAudioSourceProperty116D1Ev=0x08fea040 _ZN19CMostStandardFblockD2Ev=0x08e44470 _ZN33CDSPWorkerStateMostStandardFblockD1Ev=0x08fea13c _ZN33CDSPWorkerStateMostStandardFblockD0Ev=0x08fea170 _ZdlPv=0x0807e414 */

#pragma interface

class CAudioSourceProperty116 {
public:
    ~CAudioSourceProperty116();

    int m_0;
};

class CMostStandardFblock {
public:
    virtual ~CMostStandardFblock();

    int m_4[1462];
};

class CDSPWorkerStateMostStandardFblock : public CMostStandardFblock {
public:
    virtual ~CDSPWorkerStateMostStandardFblock();

private:
    CAudioSourceProperty116 m_5852;
};

CDSPWorkerStateMostStandardFblock::~CDSPWorkerStateMostStandardFblock()
{
}
