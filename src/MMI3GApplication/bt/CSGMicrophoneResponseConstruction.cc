/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CSGMicrophoneResponseDataC1Ev=0x08f73bcc _ZN21CSGMicrophoneResponseC1Ev=0x08fb6868 */

class CSGMicrophoneResponseData {
public:
    CSGMicrophoneResponseData();

    int m_0;
};

class CSGMicrophoneResponse {
public:
    CSGMicrophoneResponse();

private:
    int m_0[4];
    CSGMicrophoneResponseData m_16;
};

CSGMicrophoneResponse::CSGMicrophoneResponse()
{
}
