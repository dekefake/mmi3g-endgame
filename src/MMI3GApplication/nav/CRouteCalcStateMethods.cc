/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRouteCalcContext;

class CRouteCalcState {
public:
    static void doChange(CRouteCalcContext &context, CRouteCalcState &next) __asm__("FUN_082bc6cc");
    void change(CRouteCalcContext &context, CRouteCalcState &next) __asm__("FUN_082e9a5c");

private:
    int m_0;
    int m_4;
};

int timeNow() __asm__("FUN_082ad058");

void CRouteCalcState::change(CRouteCalcContext &context, CRouteCalcState &next)
{
    m_4 = timeNow();
    doChange(context, next);
}
