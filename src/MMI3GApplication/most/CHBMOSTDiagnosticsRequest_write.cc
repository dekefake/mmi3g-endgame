/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZNK17SDiagnosticsPart35writeER15CHBOutputStream=0x080627b4 _ZlsR15CHBOutputStreamRK17SDiagnosticsPart1=0x08ded7b0 _ZlsR15CHBOutputStreamRK17SDiagnosticsPart2=0x08ded7ec _ZlsR15CHBOutputStreamRK25CHBMOSTDiagnosticsRequest=0x08ded958 */
class CHBOutputStream;

struct SDiagnosticsPart1 {
    int m_data[1];
};

struct SDiagnosticsPart2 {
    int m_data[1];
};

struct SDiagnosticsPart3 {
    CHBOutputStream &write(CHBOutputStream &stream) const;

    int m_data[1];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDiagnosticsPart1 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SDiagnosticsPart2 &value);

struct CHBMOSTDiagnosticsRequest {
    SDiagnosticsPart1 m_0;
    SDiagnosticsPart2 m_4;
    SDiagnosticsPart3 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMOSTDiagnosticsRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    value.m_8.write(stream);
    return stream;
}
