/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SGNavDevValueCountGetData {
public:
    int m_0;
};

class CGNavDevValueCountGet {
public:
    SGNavDevValueCountGetData *vf28() __asm__("FUN_08da32c8");

private:
    int m_0[12];
    SGNavDevValueCountGetData m_48;
};

SGNavDevValueCountGetData *CGNavDevValueCountGet::vf28()
{
    return &m_48;
}
