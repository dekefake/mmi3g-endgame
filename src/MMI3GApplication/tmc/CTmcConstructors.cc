/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CTmcEventDecoderC1Ev=0x0825c400 _ZN20CTmcEventDecoderBaseC2Ev=0x08d64d18 _ZTV16CTmcEventDecoder=0x0942da88 */
#pragma interface

class CTmcEventDecoder;
class CTmcEventDecoderBase;

class CTmcEventDecoderBase {
public:
    CTmcEventDecoderBase();
    virtual ~CTmcEventDecoderBase();
};

class CTmcEventDecoder : public CTmcEventDecoderBase {
public:
    virtual ~CTmcEventDecoder();
    CTmcEventDecoder();

    int m_4[11];
    int m_48;
    int m_52;
};

CTmcEventDecoder::CTmcEventDecoder()
{
    m_48 = 0;
    m_52 = 0;
}
