/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFeatureTable {
public:
    int next(int position) const __asm__("FUN_08c7bd84");
    int first() const __asm__("FUN_08c7bdbc");

private:
    int m_0[7];
    int m_28;
};

int CFeatureTable::first() const
{
    return next(m_28);
}
