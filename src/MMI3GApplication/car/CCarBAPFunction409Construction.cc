/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CCarBAPFunction409=0x099dc2f0 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN20CHBLogFuncPropRecordD2Ev=0x08186f80 _ZN18CCarBAPFunction409D0Ev=0x091d69b4 _ZdlPv=0x0807e414 _ZTV18CCarBAPFunction41d=0x099dc958 _ZN18CCarBAPFunction41dD0Ev=0x091dab38 _ZTV18CCarBAPFunction443=0x099dca38 _ZN18CCarBAPFunction443D0Ev=0x091db300 _ZTV18CCarBAPFunction430=0x099dd1f0 _ZN18CCarBAPFunction430D0Ev=0x091e0208 */

#pragma interface

class CMostConnection;

class CHBLogFuncPropRecord {
public:
    virtual ~CHBLogFuncPropRecord();

    int m_4[33];
};

class CHBParaTag {
public:
    ~CHBParaTag();

    int m_0;
};

class CHBParaStream {
public:
    ~CHBParaStream();

    int m_0;
};

class CCarBAPFunction409 : public CHBLogFuncPropRecord {
public:
    virtual ~CCarBAPFunction409();

    CMostConnection *m_136;
    int m_140[72];
    CHBParaStream m_428;
    int m_432[16];
    CHBParaTag m_496;
    int m_500[5];
    CHBParaTag m_520;
    int m_524[5];
    CHBParaTag m_544;
    int m_548[5];
    CHBParaTag m_568;
    int m_572[5];
    CHBParaTag m_592;
    int m_596[5];
    CHBParaTag m_616;
    int m_620[5];
    CHBParaTag m_640;
    int m_644[5];
    CHBParaTag m_664;
    int m_668[5];
    CHBParaTag m_688;
    int m_692[5];
    CHBParaTag m_712;
    int m_716[5];
    CHBParaTag m_736;
    int m_740[5];
    CHBParaTag m_760;
    int m_764[5];
    CHBParaTag m_784;
    int m_788[5];
    CHBParaTag m_808;
    int m_812[5];
    CHBParaTag m_832;
    int m_836[5];
    CHBParaTag m_856;
    int m_860[5];
    CHBParaTag m_880;
    int m_884[5];
    CHBParaTag m_904;
    int m_908[5];
    CHBParaTag m_928;
    int m_932[5];
    CHBParaTag m_952;
    int m_956[5];
    CHBParaTag m_976;
    int m_980[5];
    CHBParaTag m_1000;
    int m_1004[5];
    CHBParaTag m_1024;
    int m_1028[5];
    CHBParaTag m_1048;
    int m_1052[5];
    CHBParaTag m_1072;
    int m_1076[5];
    CHBParaTag m_1096;
};

class CCarBAPFunction41d : public CHBLogFuncPropRecord {
public:
    virtual ~CCarBAPFunction41d();

    CMostConnection *m_136;
    int m_140[72];
    CHBParaStream m_428;
    int m_432[16];
    CHBParaTag m_496;
    int m_500[5];
    CHBParaTag m_520;
    int m_524[5];
    CHBParaTag m_544;
    int m_548[5];
    CHBParaTag m_568;
    int m_572[5];
    CHBParaTag m_592;
    int m_596[5];
    CHBParaTag m_616;
    int m_620[5];
    CHBParaTag m_640;
    int m_644[5];
    CHBParaTag m_664;
    int m_668[5];
    CHBParaTag m_688;
    int m_692[5];
    CHBParaTag m_712;
};

class CCarBAPFunction430 : public CHBLogFuncPropRecord {
public:
    virtual ~CCarBAPFunction430();

    CMostConnection *m_136;
    int m_140[72];
    CHBParaStream m_428;
    int m_432[16];
    CHBParaTag m_496;
    int m_500[5];
    CHBParaTag m_520;
    int m_524[5];
    CHBParaTag m_544;
    int m_548[5];
    CHBParaTag m_568;
    int m_572[5];
    CHBParaTag m_592;
    int m_596[5];
    CHBParaTag m_616;
    int m_620[5];
    CHBParaTag m_640;
    int m_644[5];
    CHBParaTag m_664;
    int m_668[5];
    CHBParaTag m_688;
    int m_692[5];
    CHBParaTag m_712;
};

class CCarBAPFunction443 : public CHBLogFuncPropRecord {
public:
    virtual ~CCarBAPFunction443();

    CMostConnection *m_136;
    int m_140[72];
    CHBParaStream m_428;
    int m_432[16];
    CHBParaTag m_496;
    int m_500[5];
    CHBParaTag m_520;
    int m_524[5];
    CHBParaTag m_544;
    int m_548[5];
    CHBParaTag m_568;
    int m_572[5];
    CHBParaTag m_592;
    int m_596[5];
    CHBParaTag m_616;
    int m_620[5];
    CHBParaTag m_640;
    int m_644[5];
    CHBParaTag m_664;
    int m_668[5];
    CHBParaTag m_688;
    int m_692[5];
    CHBParaTag m_712;
};

class CMostDevice {
public:
    void release(CMostConnection *connection) __asm__("FUN_08c59a58");
};

class CViewContext {
public:
    static CMostDevice *current() __asm__("FUN_08c59114");
};

CCarBAPFunction409::~CCarBAPFunction409()
{
    CViewContext::current()->release(m_136);
}

CCarBAPFunction41d::~CCarBAPFunction41d()
{
    CViewContext::current()->release(m_136);
}

CCarBAPFunction443::~CCarBAPFunction443()
{
    CViewContext::current()->release(m_136);
}

CCarBAPFunction430::~CCarBAPFunction430()
{
    CViewContext::current()->release(m_136);
}
