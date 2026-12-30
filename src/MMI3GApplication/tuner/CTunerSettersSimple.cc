/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBMemoryStream;
class CHBParaClassifiedStream;

class CHBMemoryStream {
public:
    CHBMemoryStream *reset() { m_20 = 0; return this; }

    int m_0[5];
    int m_20;
};

class CHBParaClassifiedStream {
public:
    CHBMemoryStream *vf58() __asm__("FUN_08c7d324");

    int m_0[3];
    CHBMemoryStream m_12;
};

CHBMemoryStream *CHBParaClassifiedStream::vf58()
{
    return m_12.reset();
}
