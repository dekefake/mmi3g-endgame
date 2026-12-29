/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSGAMFMTunerRequestC1Ei=0x08448c8c _ZN19CSGAMFMTunerPayloadC1Ei=0x08445f9c */
#include "CHBString.h"

class CTunerRadioTexts {
public:
    void init() __asm__("FUN_08f6c718");
    int assign(const CTunerRadioTexts &other) __asm__("FUN_08f6c77c");

    int m_0;
};

class CSGHDTunerResponse {
public:
    void copyFrom(const CSGHDTunerResponse &other) __asm__("FUN_08443640");

    int m_status;
    CTunerRadioTexts m_radioTexts;
};

class CSGAMFMTunerPayload {
public:
    CSGAMFMTunerPayload(int stream);

    char m_0[88];
};

class CSGAMFMTunerRequest;
int readAMFMTunerRequest(int stream, CSGAMFMTunerRequest *request) __asm__("FUN_08448b5c");

class CSGAMFMTunerRequest {
public:
    CSGAMFMTunerRequest(int stream);

    int m_0;
    CSGAMFMTunerPayload m_payload;
    CHBString m_text;
};

void CSGHDTunerResponse::copyFrom(const CSGHDTunerResponse &other)
{
    m_radioTexts.init();
    m_status = other.m_status;
    m_radioTexts.assign(other.m_radioTexts);
}

CSGAMFMTunerRequest::CSGAMFMTunerRequest(int stream) : m_payload(stream)
{
    readAMFMTunerRequest(stream, this);
}
