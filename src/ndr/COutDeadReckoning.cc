/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops -fweb */
/* asmtree-syms: _ZTV17COutDeadReckoning=0x080909d8 _ZN17COutDeadReckoningC1EiPKcS1_=0x080637a4 _ZN17COutDeadReckoningD1Ev=0x08063838 _ZN17COutDeadReckoningD0Ev=0x08063880 _ZN8COutBaseC2EiPKcS1_=0x0805f31c _ZN8COutBaseD2Ev=0x0805f374 _ZN10CDrAdapterC1Ev=0x08065f3c _ZN10CDrAdapterD1Ev=0x08065410 */
#include "COutDeadReckoning.h"

extern CClassInfo containerClass __asm__("d_0809ac90");

const char *COutDeadReckoning::typeName()
{
    const char *n = containerClass.mName;
    if (n == 0)
        n = "unknown";
    return n;
}

COutDeadReckoning::COutDeadReckoning(int id, const char *name, const char *b)
    : COutBase(id, name, b), mClosed(0)
{
    int r = sem_init(&mSem, 0, 0);
    if (r != 0)
        debugErr("COutDeadReckoning::sem_init() error (%s)\n", strerror(r));
    mAdapter.start();
}

COutDeadReckoning::~COutDeadReckoning()
{
    mAdapter.shutdown();
}

void COutDeadReckoning::send(const void *data, unsigned short len)
{
    if (len == 0)
        return;
    CDrCmd c(1, 0);
    memcpy(c.data, data, len);
    c.len = len;
    mAdapter.dispatch(&c);
}

void COutDeadReckoning::notify(CIOSObject *src, int id)
{
    if (id == -1)
        id = src->id();
    CValue &v = src->value(-1);
    debugInfo("COutDeadReckoning: id=(%08x)\n", id);
    switch (id) {
        case 0x20318: {
            CDrState m;
            src->value(-1).get(8, (void *)&m);
            switch (m.value) {
                case 0: {
                    multicoreLog(50, 2, "DEAD_RECKONING_CMD : DR_CMD_RESET_KALMAN\n");
                    CDrCmd c(2, m.id);
                    mAdapter.dispatch(&c);
                    break;
                }
                case 1: {
                    multicoreLog(50, 2, "DEAD_RECKONING_CMD : DR_CMD_MAP_MISSMATCH\n");
                    CDrCmd c(3, m.id);
                    c.i = 1;
                    mAdapter.dispatch(&c);
                    break;
                }
            default:
                debugErr("COutDeadReckoning: unknown command %08X\n", m.value);
                break;
            }
            break;
        }
        case 0x20319: {
            CDrState m;
            src->value(-1).get(8, (void *)&m);
            switch (m.value) {
                case 0: {
                    multicoreLog(50, 2, "DEAD_RECKONING_OPERATION_MODE : DR_MODE_NORMAL\n");
                    CDrCmd c(4, m.id);
                    c.i = 0;
                    mAdapter.dispatch(&c);
                    CDrCmd c2(5, m.id);
                    c.i = 0;
                    mAdapter.dispatch(&c2);
                    break;
                }
                case 1: {
                    multicoreLog(50, 2, "DEAD_RECKONING_OPERATION_MODE : DR_MODE_FERRY_TRAIN\n");
                    CDrCmd c(5, m.id);
                    c.i = 0;
                    mAdapter.dispatch(&c);
                    CDrCmd c2(4, m.id);
                    c2.i = 1;
                    mAdapter.dispatch(&c2);
                    break;
                }
                case 2: {
                    multicoreLog(50, 2, "DEAD_RECKONING_OPERATION_MODE : DR_MODE_OFF_ROAD\n");
                    CDrCmd c(4, m.id);
                    c.i = 0;
                    mAdapter.dispatch(&c);
                    CDrCmd c2(5, m.id);
                    c2.i = 1;
                    mAdapter.dispatch(&c2);
                    break;
                }
            default:
                debugErr("COutDeadReckoning: unknown operationMode %08X\n", m.value);
                break;
            }
            break;
        }
        case 0x20289: {
            CDrMapMatch mm;
            src->value(-1).get(32, &mm);
            CDrCmd c(1, mm.v[4]);
            CDrMapData *d = (CDrMapData *)c.data;
            c.i = 26;
            c.len = 20;
            d->c = mm.v[1];
            d->d = mm.v[0];
            d->e = mm.v[2] / 100;
            d->f = mm.v[3] == 1;
            d->b = mm.v[4];
            if (mm.v[3] != 0 && drNoMapMatch == 0) {
                multicoreLog(50, 2, "MAP MATCH (%lu %lu) %lu (%lu) DR %lu (%lu %lu) %lu", mm.v[0], mm.v[1], mm.v[2],
                    mm.v[3], mm.v[4], mm.v[5], mm.v[6], mm.v[7]);
                mAdapter.dispatch(&c);
            } else {
                multicoreLog(50, 2, "NO MAP MATCH (%lu %lu) %lu (%lu) DR %lu (%lu %lu) %lu", mm.v[0], mm.v[1], mm.v[2],
                    mm.v[3], mm.v[4], mm.v[5], mm.v[6], mm.v[7]);
            }
            break;
        }
        case 0x205dd: {
            int x;
            src->value(-1).get(4, &x);
            mAdapter.SetMapFeedback(x);
            break;
        }
        case 0x2066a: {
            char buf[0x1b4];
            v.get(0x1b4, buf);
            send(buf, 0x1b4);
            break;
        }
        case 0x70000003: {
            int r = 0;
            switch (v.type()) {
            case 1:
                r = v.charValue();
                break;
            case 6:
                r = v.intValue();
                break;
            case 7:
                r = v.isTrue();
                break;
            case 4:
                r = v.shortValue();
                break;
            case 5:
                r = v.ushortValue();
                break;
            case 2:
                r = v.ucharValue();
                break;
            }
            if (r == 1)
                mAdapter.Close();
            break;
        }
    default:
        COutBase::notify(src, -1);
        break;
    }
}

int COutDeadReckoning::post()
{
    int r = sem_post(&mSem);
    if (r != 0) {
        debugErr("COutDeadReckoning::post() error (%s)\n", strerror(r));
        return r;
    }
    return 0;
}

int COutDeadReckoning::wait()
{
    int r = sem_wait(&mSem);
    if (r != 0) {
        debugErr("COutDeadReckoning::sem_wait() error (%s)\n", strerror(r));
        return r;
    }
    return 0;
}

int COutDeadReckoning::waitData()
{
    wait();
    return 1;
}

void COutDeadReckoning::close()
{
    if (mClosed)
        return;
    int r = sem_destroy(&mSem);
    if (r == 0) {
        mClosed = 1;
    } else {
        printf("COutDeadReckoning::sem_destroy() error (%s)\n", strerror(r));
        mClosed = 1;
    }
}

unsigned short COutDeadReckoning::now10()
{
    return (getTimeMs() + 5) / 10;
}
