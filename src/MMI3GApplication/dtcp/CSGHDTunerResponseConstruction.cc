/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CTunerRadioTextsC1Ev=0x08f6c718 _ZN18CSGHDTunerResponseC1Ev=0x08443628 */

class CTunerRadioTexts {
public:
    CTunerRadioTexts();

    int m_0;
};

class CSGHDTunerResponse {
public:
    CSGHDTunerResponse();

private:
    int m_0;
    CTunerRadioTexts m_4;
};

CSGHDTunerResponse::CSGHDTunerResponse()
{
}
