/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBOutputStream;

class SData {
public:
    char m_data[4];
};

class CSPHInfotainmentRecorderResponse {
public:
    int update(CHBOutputStream &) const __asm__("FUN_08169498");

    char m_unused0[16];
    SData m_16;
};

int update2(const SData *, CHBOutputStream &) __asm__("FUN_080627b4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHInfotainmentRecorderResponse &value) __asm__("FUN_0917f248");

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHInfotainmentRecorderResponse &value)
{
    value.update(stream);
    update2(&value.m_16, stream);
    return stream;
}
