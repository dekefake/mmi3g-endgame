/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CSpeechRequestObject2=0x09464940 _ZN21CSpeechRequestObject3D2Ev=0x082b6e9c _ZN21CSpeechRequestObject2D1Ev=0x082b6ed4 _ZN21CSpeechRequestObject2D0Ev=0x082b6ef4 _ZdlPv=0x0807e414 _ZN21CSpeechRequestObject2D2Ev=0x082b6eb4 _ZTV20CSpeechRequestObject=0x0946492c _ZN20CSpeechRequestObjectD1Ev=0x082b6f20 _ZN20CSpeechRequestObjectD0Ev=0x082b6f40 _ZTV21CSpeechRequestObject3=0x09464950 _ZN21CSpeechRequestObject3D1Ev=0x082b7e6c _ZN21CSpeechRequestObject3D0Ev=0x082b7e84 _ZTV10SotHistory=0x09924a68 _ZN15CSotHistoryDataD1Ev=0x08f35cc0 _ZN14SotMessageBaseD2Ev=0x082baf50 _ZN10SotHistoryD1Ev=0x082bb084 _ZN10SotHistoryD0Ev=0x08f37e84 _ZTV7AcdTrip=0x09925cb8 _ZN12CAcdTripDataD1Ev=0x08f3cb40 _ZN7AcdTripD1Ev=0x082bb0b4 _ZN7AcdTripD0Ev=0x08f3db58 _ZTV21CSpeechRequestObject5=0x094668b4 _ZN21CSpeechRequestObject5D1Ev=0x082bb5d4 _ZN21CSpeechRequestObject5D0Ev=0x082bb5ec _ZN21CSpeechRequestObject5D2Ev=0x082bb5bc */

#pragma interface

class SotMessageBase {
public:
    virtual ~SotMessageBase();

    int m_4;
};

class CAcdTripData {
public:
    ~CAcdTripData();

    int m_0;
};

class AcdTrip : public SotMessageBase {
public:
    virtual ~AcdTrip();

    CAcdTripData m_8;
};

class CSotHistoryData {
public:
    ~CSotHistoryData();

    int m_0;
};

class CSpeechRequestObject3 {
public:
    virtual ~CSpeechRequestObject3();
};

class CSpeechRequestObject2 : public CSpeechRequestObject3 {
public:
    virtual ~CSpeechRequestObject2();
};

class CSpeechRequestObject : public CSpeechRequestObject2 {
public:
    virtual ~CSpeechRequestObject();
};

class CSpeechRequestObject5 {
public:
    virtual ~CSpeechRequestObject5();
};

class SotHistory : public SotMessageBase {
public:
    virtual ~SotHistory();

    CSotHistoryData m_8;
};

CSpeechRequestObject2::~CSpeechRequestObject2()
{
}

CSpeechRequestObject::~CSpeechRequestObject()
{
}

CSpeechRequestObject3::~CSpeechRequestObject3()
{
}

SotHistory::~SotHistory()
{
}

AcdTrip::~AcdTrip()
{
}

CSpeechRequestObject5::~CSpeechRequestObject5()
{
}
