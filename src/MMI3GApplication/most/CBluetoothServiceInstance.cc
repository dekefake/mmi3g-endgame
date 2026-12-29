/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBString {
public:
    int operator==(const CHBString &other) const __asm__("FUN_0806d7e8");
};

class CBluetoothServiceInstance : public CHBString {
public:
    int forward(const CHBString &other) __asm__("FUN_089cc258");
};

int CBluetoothServiceInstance::forward(const CHBString &other)
{
    return operator==(other);
}
