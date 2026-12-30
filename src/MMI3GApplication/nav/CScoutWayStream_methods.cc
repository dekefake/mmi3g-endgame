/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData2;
class SData;

class CScoutWayStream {
public:
    int clear() __asm__("FUN_08ecda3a");
    void update() __asm__("FUN_08ecda50");

    SData2 *m_0;
};

class SData2 {
public:
    int m_0;
    int m_4;
};

extern SData g_data __asm__("d_09d2976c");

int takeChannelLock(SData *, int) __asm__("FUN_08e890c4");
int newWayId() __asm__("FUN_08ecc20c");
int unlockWays(SData *) __asm__("FUN_08e8916c");

void CScoutWayStream::update()
{
    takeChannelLock(&g_data, -1);
    m_0->m_0 = 1;
    SData2 *data = m_0;
    data->m_4 = newWayId();
    unlockWays(&g_data);
    clear();
}
