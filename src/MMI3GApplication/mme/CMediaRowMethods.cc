/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMediaRowValues {
public:
    int m_0;
};

class CMediaRow {
public:
    const CMediaRowValues &values() const __asm__("FUN_08f5b594");

private:
    int m_0;
    CMediaRowValues m_values;
};

const CMediaRowValues &CMediaRow::values() const
{
    return m_values;
}
