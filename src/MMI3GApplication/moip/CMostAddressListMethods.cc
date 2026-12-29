/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostAddress;

class CHBMOSTDevices {
public:
    CMostAddress &at(int index) const __asm__("FUN_08063eb0");

    int m_0;
};

class CMostAddressList : public CHBMOSTDevices {
public:
    CMostAddress &at(int i) __asm__("FUN_08085cd4");
};

CMostAddress &CMostAddressList::at(int i)
{
    return CHBMOSTDevices::at(i);
}
