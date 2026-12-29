/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBareTransaction {
public:
    void commit(int remaining) __asm__("FUN_08e70b5c");

    int m_0;
};

class CFeatureBuilderBase {
public:
    void commit(int remaining) __asm__("FUN_08e5a630");

private:
    int m_0;
    CBareTransaction m_4;
};

void CFeatureBuilderBase::commit(int remaining)
{
    m_4.commit(remaining);
}
