/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SStationHDC1Ev=0x08f6c558 _ZN17CSGHDTunerRequestC1Ev=0x08443a60 _ZN10SStationHDD1Ev=0x08f6c570 _ZN17CSGHDTunerRequestD1Ev=0x08443adc */

class SStationHD {
public:
    SStationHD();
    ~SStationHD();

    int m_0;
};

class CSGHDTunerRequest {
public:
    CSGHDTunerRequest();
    ~CSGHDTunerRequest();

private:
    int m_0;
    SStationHD m_4;
};

CSGHDTunerRequest::CSGHDTunerRequest()
{
}

CSGHDTunerRequest::~CSGHDTunerRequest()
{
}
