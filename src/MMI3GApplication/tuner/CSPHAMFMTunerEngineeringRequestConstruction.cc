/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CAmFmStationIdsC1Ev=0x0907505e _ZN31CSPHAMFMTunerEngineeringRequestC1Ev=0x09130f5c */

class CAmFmStationIds {
public:
    CAmFmStationIds();

    int m_0;
};

class CSPHAMFMTunerEngineeringRequest {
public:
    CSPHAMFMTunerEngineeringRequest();

private:
    int m_0[11];
    CAmFmStationIds m_44;
};

CSPHAMFMTunerEngineeringRequest::CSPHAMFMTunerEngineeringRequest()
{
}
