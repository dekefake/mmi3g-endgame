/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBMOSTConfigManagerKey;
class CHBMOSTConfigManagerKeyData;

class CHBMOSTConfigManagerKeyData {
public:
    int m_0[3];
    int m_12;
};

class CHBMOSTConfigManagerKey {
public:
    static bool threadSlot(int value, CHBMOSTConfigManagerKeyData *data) __asm__("FUN_08c58fc0");
};

int *hbThreadSlot(int) __asm__("FUN_08080f34");

bool CHBMOSTConfigManagerKey::threadSlot(int value, CHBMOSTConfigManagerKeyData *data)
{
    return value == *hbThreadSlot(data->m_12);
}
