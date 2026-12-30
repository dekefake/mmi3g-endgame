/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct SScoutResult;

class CScout {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c(int id);
};

CScout *scoutEngine() __asm__("FUN_0821dd68");
int resultId(SScoutResult *result) __asm__("FUN_081fd2e0");

class CScoutScheduler {
public:
    CScout *currentScout() __asm__("FUN_0821ddf4");
    void cancel(SScoutResult *result) __asm__("FUN_081fd774");
};

CScout *CScoutScheduler::currentScout()
{
    return scoutEngine();
}

void CScoutScheduler::cancel(SScoutResult *result)
{
    currentScout()->vf0c(resultId(result));
}
