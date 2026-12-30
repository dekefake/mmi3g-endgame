/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
extern const char dsiStreamFile[] __asm__("s_095d5c48");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CDSIMessageStream {
public:
    int hasTrailer() const __asm__("FUN_087015cc");
    int readPosition() const __asm__("FUN_08700418");
    int size() const __asm__("FUN_08700428");
    int headerSize() const __asm__("FUN_086fcee4");
    int payloadSize() const __asm__("FUN_08700ccc");
    void beginPayload() __asm__("FUN_087011ec");
    int dataSize() const __asm__("FUN_08701638");
    int dataPosition() const __asm__("FUN_08701680");

private:
    enum { HEADER = 200, PAYLOAD = 201 };

    int m_0[18];
    int m_state;
};

int CDSIMessageStream::payloadSize() const
{
    int result;
    if (m_state >= HEADER) {
        int total = size();
        int header = headerSize();
        result = total - header;
    } else {
        result = size();
    }
    return result;
}

void CDSIMessageStream::beginPayload()
{
    if (m_state != HEADER)
        hbAssertFailed(355, dsiStreamFile);
    m_state = PAYLOAD;
}

int CDSIMessageStream::dataSize() const
{
    int result;
    if (hasTrailer()) {
        result = size();
    } else {
        int total = size();
        int header = headerSize();
        result = total - header - 2;
    }
    return result;
}

int CDSIMessageStream::dataPosition() const
{
    int result;
    if (hasTrailer()) {
        result = readPosition();
    } else {
        int position = readPosition();
        int header = headerSize();
        result = header + position;
    }
    return result;
}
