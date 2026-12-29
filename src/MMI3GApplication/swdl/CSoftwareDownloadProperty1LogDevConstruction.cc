/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV49CSoftwareDownloadProperty1LogFuncPropUnclassified=0x095e4df0 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN49CSoftwareDownloadProperty1LogFuncPropUnclassifiedD0Ev=0x08765b70 _ZdlPv=0x0807e414 _ZTV32CSoftwareDownloadProperty1LogDev=0x095e4f40 _ZN28CSoftwareDownloadPropertycffD1Ev=0x087660d4 _ZN28CSoftwareDownloadProperty030D1Ev=0x08765de0 _ZN36CSoftwareDownloadProperty1LogDevDataD1Ev=0x08765b08 _ZN26CSoftwareDownloadMethod021D1Ev=0x087656ec _ZN26CSoftwareDownloadMethod020D1Ev=0x08765218 _ZN28CSoftwareDownloadProperty001D1Ev=0x08764e00 _ZN27CSoftwareDownloadProperty13D1Ev=0x08764a6c _ZN26CSoftwareDownloadMethod100D1Ev=0x08764670 _ZN26CSoftwareDownloadMethod024D1Ev=0x087642c4 _ZN26CSoftwareDownloadMethod023D1Ev=0x08763ea0 _ZN37CSoftwareDownloadProperty1LogDevData2D1Ev=0x08763ae0 _ZN28CSoftwareDownloadProperty200D1Ev=0x0876387c _ZN28CSoftwareDownloadProperty005D1Ev=0x087635f8 _ZN28CSoftwareDownloadProperty004D1Ev=0x087632e8 _ZN28CSoftwareDownloadProperty003D1Ev=0x08762fd8 _ZN28CSoftwareDownloadProperty032D1Ev=0x08762d44 _ZN37CSoftwareDownloadProperty1LogDevData3D1Ev=0x087629dc _ZN26CSoftwareDownloadMethod022D1Ev=0x08762584 _ZN26CSoftwareDownloadProperty1D1Ev=0x087622e0 _ZN13CHBLogDevBaseD2Ev=0x08c6ef34 _ZN32CSoftwareDownloadProperty1LogDevD1Ev=0x0876622c _ZN32CSoftwareDownloadProperty1LogDevD0Ev=0x087663a0 */

#pragma interface

class CMostConnection;

class CHBLogDevBase {
public:
    virtual ~CHBLogDevBase();

    int m_4[22];
};

class CHBLogFuncPropUnclassified {
public:
    virtual ~CHBLogFuncPropUnclassified();

    int m_4[33];
};

class CHBParaTag {
public:
    ~CHBParaTag();

    int m_0;
};

class CMostDevice {
public:
    void release(CMostConnection *connection) __asm__("FUN_08c59a58");
};

class CSoftwareDownloadMethod020 {
public:
    ~CSoftwareDownloadMethod020();

    int m_0;
};

class CSoftwareDownloadMethod021 {
public:
    ~CSoftwareDownloadMethod021();

    int m_0;
};

class CSoftwareDownloadMethod022 {
public:
    ~CSoftwareDownloadMethod022();

    int m_0;
};

class CSoftwareDownloadMethod023 {
public:
    ~CSoftwareDownloadMethod023();

    int m_0;
};

class CSoftwareDownloadMethod024 {
public:
    ~CSoftwareDownloadMethod024();

    int m_0;
};

class CSoftwareDownloadMethod100 {
public:
    ~CSoftwareDownloadMethod100();

    int m_0;
};

class CSoftwareDownloadProperty001 {
public:
    ~CSoftwareDownloadProperty001();

    int m_0;
};

class CSoftwareDownloadProperty003 {
public:
    ~CSoftwareDownloadProperty003();

    int m_0;
};

class CSoftwareDownloadProperty004 {
public:
    ~CSoftwareDownloadProperty004();

    int m_0;
};

class CSoftwareDownloadProperty005 {
public:
    ~CSoftwareDownloadProperty005();

    int m_0;
};

class CSoftwareDownloadProperty030 {
public:
    ~CSoftwareDownloadProperty030();

    int m_0;
};

class CSoftwareDownloadProperty032 {
public:
    ~CSoftwareDownloadProperty032();

    int m_0;
};

class CSoftwareDownloadProperty1 {
public:
    ~CSoftwareDownloadProperty1();

    int m_0;
};

class CSoftwareDownloadProperty13 {
public:
    ~CSoftwareDownloadProperty13();

    int m_0;
};

class CSoftwareDownloadPropertycff {
public:
    ~CSoftwareDownloadPropertycff();

    int m_0;
};

class CSoftwareDownloadProperty1LogDevData {
public:
    ~CSoftwareDownloadProperty1LogDevData();

    int m_0;
};

class CSoftwareDownloadProperty1LogDevData2 {
public:
    ~CSoftwareDownloadProperty1LogDevData2();

    int m_0;
};

class CSoftwareDownloadProperty200 {
public:
    ~CSoftwareDownloadProperty200();

    int m_0;
};

class CSoftwareDownloadProperty1LogDevData3 {
public:
    ~CSoftwareDownloadProperty1LogDevData3();

    int m_0;
};

class CSoftwareDownloadProperty1LogDev : public CHBLogDevBase {
public:
    virtual ~CSoftwareDownloadProperty1LogDev();

    CSoftwareDownloadProperty1 m_92;
    int m_96[134];
    CSoftwareDownloadMethod022 m_632;
    int m_636[130];
    CSoftwareDownloadProperty1LogDevData3 m_1156;
    int m_1160[176];
    CSoftwareDownloadProperty032 m_1864;
    int m_1868[111];
    CSoftwareDownloadProperty003 m_2312;
    int m_2316[141];
    CSoftwareDownloadProperty004 m_2880;
    int m_2884[135];
    CSoftwareDownloadProperty005 m_3424;
    int m_3428[129];
    CSoftwareDownloadProperty200 m_3944;
    int m_3948[117];
    CSoftwareDownloadProperty1LogDevData2 m_4416;
    int m_4420[125];
    CSoftwareDownloadMethod023 m_4920;
    int m_4924[154];
    CSoftwareDownloadMethod024 m_5540;
    int m_5544[148];
    CSoftwareDownloadMethod100 m_6136;
    int m_6140[119];
    CSoftwareDownloadProperty13 m_6616;
    int m_6620[183];
    CSoftwareDownloadProperty001 m_7352;
    int m_7356[169];
    CSoftwareDownloadMethod020 m_8032;
    int m_8036[173];
    CSoftwareDownloadMethod021 m_8728;
    int m_8732[167];
    CSoftwareDownloadProperty1LogDevData m_9400;
    int m_9404[123];
    CSoftwareDownloadProperty030 m_9896;
    int m_9900[141];
    CSoftwareDownloadPropertycff m_10464;
};

class CSoftwareDownloadProperty1LogFuncPropUnclassified : public CHBLogFuncPropUnclassified {
public:
    virtual ~CSoftwareDownloadProperty1LogFuncPropUnclassified();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CViewContext {
public:
    static CMostDevice *current() __asm__("FUN_08c59114");
};

CSoftwareDownloadProperty1LogFuncPropUnclassified::~CSoftwareDownloadProperty1LogFuncPropUnclassified()
{
    CViewContext::current()->release(m_136);
}

CSoftwareDownloadProperty1LogDev::~CSoftwareDownloadProperty1LogDev()
{
}
