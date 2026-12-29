/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostSessionD0Ev=0x089edb18 _ZTV12CMostSession=0x09727db0 _ZdlPv=0x0807e414 */
#pragma interface

class CMostReader;
class CMostWriter;
void closeReader(CMostReader *reader) __asm__("FUN_089eb7e8");
void attachReader(CMostWriter *writer, CMostReader *reader) __asm__("FUN_089ed884");

class CMostSession {
public:
    virtual ~CMostSession();

private:
    CMostReader *m_reader;
    CMostWriter *m_writer;
};

CMostSession::~CMostSession()
{
    if (m_reader)
        closeReader(m_reader);
    if (m_writer)
        attachReader(m_writer, 0);
}
