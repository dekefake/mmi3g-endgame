/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern "C" {
void *carGetChannel(void *conn) __asm__("FUN_091e43c6");
int carWriteLevelA(void *channel, unsigned char value) __asm__("FUN_08847fd8");
int carWriteLevelB(void *channel, unsigned char value) __asm__("FUN_08848348");
int carSendCommand(void *channel, int flags, int id) __asm__("FUN_08c5c738");
}

struct CCarModeDevice {
    int m_0[5];
    void *m_conn;
    int m_ready;
    int m_active;
};

int carSetLevelA(CCarModeDevice *dev, int level) __asm__("FUN_08849698");
int carSetLevelA(CCarModeDevice *dev, int level)
{
    if (dev->m_ready != 1)
        return dev->m_ready;
    if (dev->m_active != 1)
        return dev->m_active;
    unsigned char scaled = (unsigned char)(level * 5 + 55);
    carWriteLevelA(carGetChannel(dev->m_conn), scaled);
    return carSendCommand(carGetChannel(dev->m_conn), 0, 19);
}

int carSetLevelB(CCarModeDevice *dev, int level) __asm__("FUN_08849700");
int carSetLevelB(CCarModeDevice *dev, int level)
{
    if (dev->m_ready != 1)
        return dev->m_ready;
    if (dev->m_active != 1)
        return dev->m_active;
    unsigned char scaled = (unsigned char)(level * 5 + 55);
    carWriteLevelB(carGetChannel(dev->m_conn), scaled);
    return carSendCommand(carGetChannel(dev->m_conn), 0, 29);
}
