/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStream;

struct CMediaKeyPayload {
    CMediaKeyPayload &operator=(const CMediaKeyPayload &other) __asm__("FUN_08783d08");
    CHBStream &write(CHBStream &stream) const __asm__("FUN_08783994");
    CHBStream &read(CHBStream &stream) __asm__("FUN_08783e64");
};

struct CPersistentEventBase {
    CPersistentEventBase &operator=(const CPersistentEventBase &other) __asm__("FUN_0836bf20");
    char m_pad[24];
};

class CMediaKeyReleased : public CPersistentEventBase {
public:
    CMediaKeyReleased &operator=(const CMediaKeyReleased &other) __asm__("FUN_08783d48");
    CHBStream &write(CHBStream &stream) const __asm__("FUN_087839fc");
    CHBStream &read(CHBStream &stream) __asm__("FUN_08783ed8");
private:
    CMediaKeyPayload m_payload;
};

CMediaKeyReleased &CMediaKeyReleased::operator=(const CMediaKeyReleased &other)
{
    CPersistentEventBase::operator=(other);
    m_payload = other.m_payload;
    return *this;
}

CHBStream &CMediaKeyReleased::write(CHBStream &stream) const
{
    m_payload.write(stream);
    return stream;
}

CHBStream &CMediaKeyReleased::read(CHBStream &stream)
{
    m_payload.read(stream);
    return stream;
}

