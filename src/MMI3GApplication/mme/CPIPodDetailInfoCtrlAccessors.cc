/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CIPodDetailInfoCtrlData {
public:
    int m_0;
};

class CPIPodDetailInfoCtrl {
public:
    void *list() __asm__("FUN_08784190");

private:
    int m_0[229];
    CIPodDetailInfoCtrlData m_list;
};

void *CPIPodDetailInfoCtrl::list()
{
    return &m_list;
}
