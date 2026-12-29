/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN33CSGHDTunerEngineeringResponseBaseC2Ev=0x08f6c4ce _ZN11CHDTestModeC1Ev=0x08f6c40c _ZN29CSGHDTunerEngineeringResponseC1Ev=0x08442888 */

class CHDTestMode {
public:
    CHDTestMode();

    int m_0;
};

class CSGHDTunerEngineeringResponseBase {
public:
    CSGHDTunerEngineeringResponseBase();

    int m_0[8];
};

class CSGHDTunerEngineeringResponse : public CSGHDTunerEngineeringResponseBase {
public:
    CSGHDTunerEngineeringResponse();

private:
    CHDTestMode m_32;
};

CSGHDTunerEngineeringResponse::CSGHDTunerEngineeringResponse()
{
}
