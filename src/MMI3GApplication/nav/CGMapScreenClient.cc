/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapScreenClientMember756 {
public:
    void doUpdate2() __asm__("FUN_08d2cb18");
};

class CGMapScreenClient {
public:
    void doUpdate2() __asm__("FUN_08122f78");

private:
    int m_pad0[189];
    CGMapScreenClientMember756 *m_756;
};

void CGMapScreenClient::doUpdate2()
{
    m_756->doUpdate2();
}
