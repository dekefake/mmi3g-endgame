/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CHBTraceStreamD1Ev=0x08079f44 _ZN15CHBTraceMessageD1Ev=0x08079f68 */

class CHBTraceStream {
public:
    ~CHBTraceStream();

    int m_0;
};

class CHBTraceMessage {
public:
    ~CHBTraceMessage();

private:
    int m_0;
    CHBTraceStream m_4;
    int m_8[5];
    int m_28;
};

CHBTraceMessage::~CHBTraceMessage()
{
    m_28 = 0;
}
