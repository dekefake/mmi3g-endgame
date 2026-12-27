extern int drNoMapMatch __asm__("d_08099570");

struct CDrState {
    unsigned value;
    int id;
};

struct CDrMapData {
    int a;
    int b;
    int c;
    int d;
    unsigned short e;
    short f;
};

struct CDrMapMatch {
    unsigned long v[8];
};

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
            d->a = 26;
            c.len = 20;
            d->b = mm.v[4];
            d->c = mm.v[1];
            d->d = mm.v[0];
            d->e = mm.v[2] / 100;
            d->f = mm.v[3] == 1;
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
