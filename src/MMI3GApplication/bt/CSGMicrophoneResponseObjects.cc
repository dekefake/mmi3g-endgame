/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CSGMicrophoneLevelD1Ev=0x08f73be8 _ZN21CSGMicrophoneResponseD1Ev=0x08fb68cc */

class CSGMicrophoneLevel {
public:
    ~CSGMicrophoneLevel();

    int m_0;
};

class CSGMicrophoneResponse {
public:
    ~CSGMicrophoneResponse();

private:
    int m_0[4];
    CSGMicrophoneLevel m_16;
};

CSGMicrophoneResponse::~CSGMicrophoneResponse()
{
}
