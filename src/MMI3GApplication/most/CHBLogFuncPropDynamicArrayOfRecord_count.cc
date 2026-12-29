/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBLogFuncPropDynamicArrayOfRecord {
public:
    unsigned short recordCount() const __asm__("FUN_08c5d9e8");

private:
    int m_0[107];
    int m_count;
};

unsigned short CHBLogFuncPropDynamicArrayOfRecord::recordCount() const
{
    return m_count;
}
