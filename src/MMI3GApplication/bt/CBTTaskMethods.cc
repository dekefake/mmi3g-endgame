/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBTTask {
public:
    int timeout() __asm__("FUN_088028e6");
};

class CBTTasksManager {
public:
    int shutdown() __asm__("FUN_08802d2c");

    int m_0[4];
    int m_16;
    int m_20;
};

int CBTTask::timeout()
{
    return 1000;
}

int CBTTasksManager::shutdown()
{
    m_20 = 1;
    return m_16;
}
