/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -fweb -funswitch-loops */
/* asmtree-syms: _ZGVZN9CDrEngine8instanceEvE1e=0x0809b538 _ZZN9CDrEngine8instanceEvE1e=0x0809b540 */
#include "COutDeadReckoning.h"

CDrEngine *CDrEngine::instance()
{
    static CDrEngine *e = new CDrEngine(new CDrCore);

    return e;
}

int CDrEngine::run(const char *cmd)
{
    char buf[0x16e4];
    int len;
    int r = drCoreRun(mCore, cmd, buf, 0x16e3, &len);
    if (r == 0)
        multicoreLog(114, 2, "%s", buf);
    return r;
}

void CDrAdapter::setIgnition(int on)
{
    if (on == 1) {
        if (mIgnition != 1)
            mKalman.start();
        mIgnition = on;
    } else {
        if (mIgnition == 1)
            mKalman.stop();
        mIgnition = 0;
    }
}

void CDrAdapter::setX(int v)
{
    mKalman.setX(v);
}

void CDrAdapter::setF(float v)
{
    mKalman.setF(v);
}

void CDrAdapter::resetKalman(unsigned short id)
{
    if ((unsigned short)(mResetId - id) < 100)
        mKalman.reset();
}

void CDrAdapter::resetKalman(unsigned short id, int v)
{
    if ((unsigned short)(mResetId - id) < 100)
        mKalman.reset(v);
}

void CDrAdapter::dispatch(CDrCmd *c)
{
    switch (c->type) {
    case 1:
        data(c->data, c->len);
        break;
    case 2:
        resetKalman(c->id);
        break;
    case 3:
        resetKalman(c->id, c->i);
        break;
    case 4:
        setX(c->i);
        break;
    case 5:
        setIgnition(c->i);
        break;
    case 6:
        setF(c->f);
        break;
    }
}
