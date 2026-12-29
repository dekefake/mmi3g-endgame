/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CHDTestModeC1Ev=0x08f6c40c _ZN28CSGHDTunerEngineeringRequestC1Ev=0x08442c78 */

class CHDTestMode {
public:
    CHDTestMode();

    int m_0;
};

class CSGHDTunerEngineeringRequest {
public:
    CSGHDTunerEngineeringRequest();

private:
    int m_0;
    CHDTestMode m_4;
};

CSGHDTunerEngineeringRequest::CSGHDTunerEngineeringRequest()
{
}
