/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapTestParameters {
public:
    void *values() __asm__("FUN_08d31848");

private:
    int m_pad0;
    int m_4;
};

void *CGMapTestParameters::values()
{
    return &m_4;
}
