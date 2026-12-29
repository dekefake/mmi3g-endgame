/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBString
{
public:
    int operator==(const CHBString &other) const __asm__("FUN_0806d7e8");
    int m_0;
};

class CHBMutex
{
public:
    void lock() __asm__("FUN_0806b8b0");
    void unlock() __asm__("FUN_0806b908");
};

struct SNamedComponent {
    int m_0[6];
    CHBString m_name;
};

class CNamedComponentList
{
public:
    SNamedComponent **at(int index) __asm__("FUN_0805f3e4");
    int m_count;
};

extern CHBMutex componentMutex __asm__("d_09cdf4b8");
extern CNamedComponentList components __asm__("d_09cdf4c0");
int findComponent(const CHBString &name) __asm__("FUN_08517f60");

int findComponent(const CHBString &name)
{
    int result = -1;
    componentMutex.lock();
    for (int i = 0; i < components.m_count; i++) {
        if ((*components.at(i))->m_name == name) {
            result = i;
            break;
        }
    }
    componentMutex.unlock();
    return result;
}
