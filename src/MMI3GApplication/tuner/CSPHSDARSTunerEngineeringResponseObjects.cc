/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CSDARSFrequenciesC1Ev=0x0907addc _ZN37CSPHSDARSTunerEngineeringResponseDataC1Ev=0x0907adf2 _ZN38CSPHSDARSTunerEngineeringResponseData2C1Ev=0x091a2cd8 _ZN33CSPHSDARSTunerEngineeringResponseC1Ev=0x091a3fc8 */

class CSDARSFrequencies {
public:
    CSDARSFrequencies();

    int m_0;
};

class CSPHSDARSTunerEngineeringResponseData {
public:
    CSPHSDARSTunerEngineeringResponseData();

    int m_0;
};

class CSPHSDARSTunerEngineeringResponseData2 {
public:
    CSPHSDARSTunerEngineeringResponseData2();

    int m_0;
};

class CSPHSDARSTunerEngineeringResponse {
public:
    CSPHSDARSTunerEngineeringResponse();

private:
    int m_0;
    CSDARSFrequencies m_4;
    CSPHSDARSTunerEngineeringResponseData m_8;
    int m_12;
    CSPHSDARSTunerEngineeringResponseData2 m_16;
};

CSPHSDARSTunerEngineeringResponse::CSPHSDARSTunerEngineeringResponse()
{
}
