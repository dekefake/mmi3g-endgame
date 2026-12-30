/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBOutputStream;

class EMOSTDiagnosticsValue1 {
public:
    char m_data0[4];
};

class EMOSTDiagnosticsValue2 {
public:
    char m_data0[4];
};

class SData {
public:
    char m_data[4];
};

class CHBMOSTDiagnosticsRequest {
public:
    EMOSTDiagnosticsValue1 m_0;
    EMOSTDiagnosticsValue2 m_4;
    SData m_8;
};

int update(const SData *, CHBOutputStream &) __asm__("FUN_080625e4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTDiagnosticsValue1 &value) __asm__("FUN_08ded7ce");
CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTDiagnosticsValue2 &value) __asm__("FUN_08ded80a");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMOSTDiagnosticsRequest &value) __asm__("FUN_08ded8e4");

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMOSTDiagnosticsRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    update(&value.m_8, stream);
    return stream;
}
