/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CAddressbookPresCtrl;
class CAddressbookPresCtrlData;
class CAddressbookPresCtrlMember;

class CAddressbookPresCtrlData {
public:
    int m_0;
};

class CAddressbookPresCtrlMember {
public:
    int doUpdate(int) __asm__("FUN_09124cf4");
};

class CAddressbookPresCtrl {
public:
    int vf9c(CAddressbookPresCtrlData *data2, CAddressbookPresCtrlData *data) __asm__("FUN_0887c8f4");

    int m_0[5];
    CAddressbookPresCtrlMember m_20;
};

int CAddressbookPresCtrl::vf9c(CAddressbookPresCtrlData *data2, CAddressbookPresCtrlData *data)
{
    if (data->m_0 != 2)
        return data->m_0;
    return m_20.doUpdate(data2->m_0);
}
