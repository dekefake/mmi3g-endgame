/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CTunerEngineeringData=0x09493d98 _ZN25CTunerEngineeringDataBaseC2Ev=0x08442110 _ZN21CTunerEngineeringDataC1EP18CGAMFMTunerDevCtrl=0x08363400 */

#pragma interface

class CGAMFMTunerDevCtrl;

class CTunerEngineeringDataBase {
public:
    CTunerEngineeringDataBase();
    virtual ~CTunerEngineeringDataBase();

    int m_4[35];
};

class CTunerEngineeringData : public CTunerEngineeringDataBase {
public:
    CTunerEngineeringData(CGAMFMTunerDevCtrl *amfmTunerDevCtrl);
    virtual ~CTunerEngineeringData();

private:
    CGAMFMTunerDevCtrl *m_144;
};

CTunerEngineeringData::CTunerEngineeringData(CGAMFMTunerDevCtrl *amfmTunerDevCtrl)
{
    m_144 = amfmTunerDevCtrl;
}
