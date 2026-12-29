/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CBTDeviceRecord;

class CBTDeviceListBase {
public:
    CBTDeviceRecord &operator[](int i) __asm__("FUN_08f6de4c");
};

class CBTDeviceList : public CBTDeviceListBase {
public:
    CBTDeviceRecord &operator[](int i) __asm__("FUN_08f6de84");
};

CBTDeviceRecord &CBTDeviceList::operator[](int i)
{
    return CBTDeviceListBase::operator[](i);
}
