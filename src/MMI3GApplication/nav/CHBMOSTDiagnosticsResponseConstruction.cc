/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CHBMostErrorCountersD1Ev=0x08deb810 _ZN20CHBUnansweredMessageD1Ev=0x08deb74a _ZN24CHBUnacknowledgedMessageD1Ev=0x08deb664 _ZN26CHBMOSTDiagnosticsResponseD1Ev=0x08ded308 */

class CHBMostErrorCounters {
public:
    ~CHBMostErrorCounters();

    int m_0;
};

class CHBUnansweredMessage {
public:
    ~CHBUnansweredMessage();

    int m_0;
};

class CHBUnacknowledgedMessage {
public:
    ~CHBUnacknowledgedMessage();

    int m_0;
};

class CHBMOSTDiagnosticsResponse {
public:
    ~CHBMOSTDiagnosticsResponse();

private:
    int m_0[5];
    CHBUnacknowledgedMessage m_20;
    int m_24[7];
    CHBUnansweredMessage m_52;
    int m_56[2];
    CHBMostErrorCounters m_64;
};

CHBMOSTDiagnosticsResponse::~CHBMOSTDiagnosticsResponse()
{
}
