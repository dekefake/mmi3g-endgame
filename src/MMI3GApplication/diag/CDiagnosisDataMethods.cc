/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDiagStream;

class CAmpStreamProperty {
public:
    const CDiagStream &value() const __asm__("FUN_0809baa4");

    int m_0;
};

class CDiagnosisData {
public:
    const CDiagStream &streamOf(int function, int size) __asm__("FUN_0874cdc0");

private:
    int m_0[83];
    CAmpStreamProperty m_332;
};

const CDiagStream &CDiagnosisData::streamOf(int function, int size)
{
    return m_332.value();
}
