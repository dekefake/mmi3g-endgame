/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -fno-exceptions -linkonce=_ZThn4_N18CNvTransportParser10SetProgramEv,_ZThn4_N18CNvTransportParser4InitEv,_ZThn4_N18CNvTransportParser7ReleaseEv,_ZThn4_N18CNvTransportParser7RestartEv,_ZThn4_N18CNvTransportParser5StartEv,_ZThn4_N18CNvTransportParserD1Ev,_ZThn4_N18CNvTransportParserD0Ev,_ZThn4_N18CNvTransportParser5FlushEv,_ZThn4_N18CNvTransportParser5InputEv,_ZThn4_N18CNvTransportParser9ClearFlagEv,_ZThn4_N18CNvTransportParser7GetTimeEPx,_ZThn4_N18CNvTransportParser16GetDiscontinuityEPiPx */
struct INvTransportCallback {
    virtual void key() = 0;
};

struct INvTransportParser {
    virtual int Restart() = 0;
    virtual int Start() = 0;
    virtual int SetProgram() = 0;
    virtual int Input() = 0;
    virtual int GetDiscontinuity(int *disc, long long *t) = 0;
    virtual int GetTime(long long *t) = 0;
    virtual int Flush() = 0;
    virtual int Init() = 0;
    virtual int Release() = 0;
    virtual int ClearFlag() = 0;
    virtual ~INvTransportParser() {}
};

struct CNvTransportParser : INvTransportCallback, INvTransportParser {
    void key() {}
    int SetProgram() __asm__("FUN_081a8040");
    int Init();
    int Release() __asm__("FUN_081a8460");
    int Restart();
    int Start() __asm__("FUN_081a84c0");
    virtual ~CNvTransportParser();
    int Flush() __asm__("FUN_081abf60");
    int Input() __asm__("FUN_081abf80");
    int ClearFlag();
    int GetTime(long long *t);
    int GetDiscontinuity(int *disc, long long *t);
};

inline int CNvTransportParser::SetProgram() { return 0; }
inline int CNvTransportParser::Init() { return 0; }
inline int CNvTransportParser::Release() { return 0; }
inline int CNvTransportParser::Restart() { return 0; }
inline int CNvTransportParser::Start() { return 0; }
inline CNvTransportParser::~CNvTransportParser() {}
inline int CNvTransportParser::Flush() { return 0; }
inline int CNvTransportParser::Input() { return 0; }
inline int CNvTransportParser::ClearFlag() { return 0; }
inline int CNvTransportParser::GetTime(long long *) { return 0; }
inline int CNvTransportParser::GetDiscontinuity(int *, long long *) { return 0; }

extern char nv_ts_parser_vt[] __asm__("_ZTV18CNvTransportParser");
template <int N> void *nv_ts_parser_vtref() { return nv_ts_parser_vt; }
template void *nv_ts_parser_vtref<0>();
