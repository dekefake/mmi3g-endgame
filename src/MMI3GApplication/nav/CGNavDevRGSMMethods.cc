/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavDevRGSM {
public:
    int receiveSpecialList() __asm__("FUN_08d72e2c");
    void onDistanceToDestination() __asm__("FUN_08d73384");

private:
    int m_0[38];
    int m_receiveSpecialList;
};

int CGNavDevRGSM::receiveSpecialList()
{
    return m_receiveSpecialList;
}

void CGNavDevRGSM::onDistanceToDestination()
{
}
