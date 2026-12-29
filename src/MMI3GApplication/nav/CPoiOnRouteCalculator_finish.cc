/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class CManeuver
{
public:
    int isValid() __asm__("FUN_082229b0");
    void setLast(int last) __asm__("FUN_0821bf68");
    void setFollowing(int following) __asm__("FUN_0821bf8c");
    void clearLinks() __asm__("FUN_082226e0");
};

class CPoiOnRouteCalculator
{
public:
    CManeuver *previous() __asm__("FUN_0821bfd0");
    CManeuver *current() __asm__("FUN_0821bfb0");
    void send(void *receiver, int id, int state, CManeuver *maneuver) __asm__("FUN_0821c2c8");
    void sendLast(void *receiver, int id, int state) __asm__("FUN_0821c40c");
    int m_0[10325];
    int m_active;
};

void CPoiOnRouteCalculator::sendLast(void *receiver, int id, int state)
{
    if (previous()->isValid()) {
        if (m_active == 1) {
            previous()->setLast(1);
            previous()->setFollowing(0);
            CManeuver *maneuver = previous();
            send(receiver, id, state, maneuver);
        }
        previous()->clearLinks();
    }
    if (current()->isValid()) {
        if (m_active == 1) {
            previous()->setLast(1);
            previous()->setFollowing(0);
            CManeuver *maneuver = current();
            send(receiver, id, state, maneuver);
        }
        current()->clearLinks();
    }
}
