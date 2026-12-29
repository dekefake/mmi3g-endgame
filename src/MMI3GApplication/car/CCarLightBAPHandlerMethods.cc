/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarLightModel;

class CCarLightBAPHandler {
public:
    void vf48() __asm__("FUN_088698b8");

private:
    int m_0[6];
    CCarLightModel *m_24;
    int m_28;
    int m_32;
};

class CHBEvent {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void post() = 0;
};

CHBEvent *interiorLightRecord(CCarLightModel *model) __asm__("FUN_091e4466");
CHBEvent *exteriorLightRecord(CCarLightModel *model) __asm__("FUN_091e448e");

void CCarLightBAPHandler::vf48()
{
    m_28 = 0;
    m_32 = 0;
    interiorLightRecord(m_24)->post();
    exteriorLightRecord(m_24)->post();
}
