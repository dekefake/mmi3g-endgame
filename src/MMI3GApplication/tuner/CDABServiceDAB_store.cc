/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09695394 */
#include "CHBTrace.h"

extern const CHBTraceInfo traceDABServiceList __asm__("d_09d00634");
class CHBString;

class CHBOutputStream
{
public:
    CHBOutputStream &writeChar(const char &value) __asm__("FUN_0805e97e");
    CHBOutputStream &writeUShort(const unsigned short &value) __asm__("FUN_0805e9ba");
    CHBOutputStream &writeUInt(const unsigned &value) __asm__("FUN_0805e9f6");
    CHBOutputStream &writeString(const CHBString *value) __asm__("FUN_08077954");
};

class CTunerEntry
{
public:
    int write(CHBOutputStream &stream) const __asm__("FUN_084451e0");
    int m_0;
};

struct SDABService {
    unsigned short m_0;
    unsigned char m_2;
    unsigned short m_4;
    int m_8;
    int m_name;
    int m_16;
    CTunerEntry m_entry;
};

class CDABServiceDABList
{
public:
    SDABService *at(int index) __asm__("FUN_088b2524");

    int count() const { return m_count; }

    int m_count;
};

class CHBPersistentStream
{
public:
    int m_0;
    CHBOutputStream m_stream;
};

class CDABServiceDAB
{
public:
    void store(CHBPersistentStream *stream) __asm__("FUN_088b4144");
    int m_0[61];
    CDABServiceDABList m_services;
};

void CDABServiceDAB::store(CHBPersistentStream *stream)
{
    CHBTrace trace(&traceDABServiceList);
    CDABServiceDABList &services = m_services;
    stream->m_stream.writeChar(char(services.count()));
    if (trace.isEnabled(64))
        trace.debug("%d services will be stored", services.count());
    for (int i = 0; i < services.count(); i++) {
        SDABService *service = services.at(i);
        stream->m_stream.writeUShort((unsigned short)(service->m_0));
        stream->m_stream.writeChar(char(service->m_2));
        stream->m_stream.writeUInt(unsigned(service->m_16));
        stream->m_stream.writeUShort((unsigned short)(service->m_4));
        stream->m_stream.writeString((CHBString *)&service->m_name);
        service->m_entry.write(stream->m_stream);
    }
}
