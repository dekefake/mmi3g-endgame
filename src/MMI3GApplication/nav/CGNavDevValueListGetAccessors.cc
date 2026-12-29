/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SGNavDevValueListGetData {
public:
    int m_0;
};

class CGNavDevValueListGet {
public:
    int vf0c() const __asm__("FUN_08da3d7c");
    SGNavDevValueListGetData *vf28() __asm__("FUN_08da3db0");

private:
    int m_0[15];
    SGNavDevValueListGetData m_60;
    int m_64[9];
    int m_requestHandle;
};

int CGNavDevValueListGet::vf0c() const
{
    return m_requestHandle;
}

SGNavDevValueListGetData *CGNavDevValueListGet::vf28()
{
    return &m_60;
}
