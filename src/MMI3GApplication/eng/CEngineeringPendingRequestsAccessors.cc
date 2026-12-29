/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CEngineeringRequestList {
public:
    void remove(signed char first, signed char last) __asm__("FUN_08922194");

    int m_0;
};

class CEngineeringPendingRequests : public CEngineeringRequestList {
public:
    void remove(signed char index) __asm__("FUN_089256b0");
};

void CEngineeringPendingRequests::remove(signed char index)
{
    CEngineeringRequestList::remove(index, index);
}
