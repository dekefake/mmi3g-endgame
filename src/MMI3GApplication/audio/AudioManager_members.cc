/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class AudioManager;

class AudioManager {
public:
    void vf60(const int &value) __asm__("FUN_083811ac");
    void vf5c(const int &value) __asm__("FUN_083811cc");
    void vf58(const int &value) __asm__("FUN_083811ec");
    void vf54(const int &value) __asm__("FUN_0838120c");
    void vf50(const int &value) __asm__("FUN_0838122c");
    void vf34(const int &value2, int value) __asm__("FUN_083812e0");
    void vf30(const int &value2, int value) __asm__("FUN_08381308");
    void vf2c(const int &value2, int value) __asm__("FUN_08381330");
    void vf28(const int &value2, int value) __asm__("FUN_08381358");
    void vf24(const int &value2, int value) __asm__("FUN_08381380");
    void getSetting(const int &index, const int &feature) __asm__("FUN_08381120");
    void setSetting(const int &index, const int &feature, const short &value) __asm__("FUN_0838124c");
};

void AudioManager::vf60(const int &value)
{
    getSetting(value, 4);
}

void AudioManager::vf5c(const int &value)
{
    getSetting(value, 3);
}

void AudioManager::vf58(const int &value)
{
    getSetting(value, 6);
}

void AudioManager::vf54(const int &value)
{
    getSetting(value, 5);
}

void AudioManager::vf50(const int &value)
{
    getSetting(value, 0);
}

void AudioManager::vf34(const int &value2, int value)
{
    int value3 = 4;
    short value4 = value;
    setSetting(value2, value3, value4);
}

void AudioManager::vf30(const int &value2, int value)
{
    int value3 = 3;
    short value4 = value;
    setSetting(value2, value3, value4);
}

void AudioManager::vf2c(const int &value2, int value)
{
    int value3 = 6;
    short value4 = value;
    setSetting(value2, value3, value4);
}

void AudioManager::vf28(const int &value2, int value)
{
    int value3 = 5;
    short value4 = value;
    setSetting(value2, value3, value4);
}

void AudioManager::vf24(const int &value2, int value)
{
    int value3 = 0;
    short value4 = value;
    setSetting(value2, value3, value4);
}
