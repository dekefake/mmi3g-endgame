/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SASWDLLimitedLifetimeData;

class CASWDLLimitedLifetime {
public:
    void lifetimeExpired() __asm__("FUN_0863afd0");

private:
    int m_0[23];
    SASWDLLimitedLifetimeData *m_92;
};

class CASWDLLimitedLifetimeData {
public:
    void lifetimeExpired(int value7) __asm__("FUN_0862f6a4");

    int m_0;
};

class SASWDLLimitedLifetimeData {
public:
    int m_0[10];
    CASWDLLimitedLifetimeData m_40;
};

void CASWDLLimitedLifetime::lifetimeExpired()
{
    m_92->m_40.lifetimeExpired(1);
}
