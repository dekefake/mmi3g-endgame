int CProcessCh5::processRev(unsigned char id, const unsigned char *msg, unsigned short len, unsigned char flags)
{
    if (len < 1 || len > 4) {
        if (++mRevErrors <= 10 || mRevErrors % 10 == 0)
            debugErr("CProcessCh5::processREV length error %u/%i/%ld\n", len, 4, mRevErrors);
        return -1;
    }
    unsigned short ts;
    struct {
        unsigned a, b, c, d;
    } w;
    w.a = 0;
    w.b = 0;
    w.c = 0;
    w.d = 0;
    const unsigned char *p = msg;
    m138.assign(mTime10);
    member(0x200db)->update(m138, -1);
    unsigned char dir = 0;
    unsigned char f = flags;
    unsigned i = w.d;
    do {
        switch (i) {
        case 0:
            w.a = 0;
            if (f & 1) {
                w.a = *p;
                if (w.a == 2)
                    dir = 1;
            }
            break;
        case 1:
            w.b = 0;
            if (f & 1) {
                w.b = *p;
                if (w.b == 2)
                    dir = 1;
            }
            break;
        case 2:
            w.c = 0;
            if (f & 1) {
                w.c = *p;
                if (w.c == 2)
                    dir = 1;
            }
            break;
        case 3:
            w.d = 0;
            if (f & 1) {
                w.d = *p;
                if (w.d == 2)
                    dir = 1;
            }
            break;
        }
        i = (unsigned char)(i + 1);
        f >>= 1;
        p++;
    } while (i < 4);
    ts = 0;
    memcpy(&ts, msg + 4, 2);
    if (ch5StdTrace == 0)
        debugInfo("[%010lu]!%s %04X %02X\n", getTimeMs(), "RevW4", ts, dir);
    else
        debugStd("[%010lu]!%s %04X %02X\n", getTimeMs(), "RevW4", ts, dir);
    m138.assign(dir);
    member(0x200da)->update(m138, -1);
    setByte(&m138, w.a);
    member(0x200e3)->update(m138, -1);
    setByte(&m138, w.b);
    member(0x200e4)->update(m138, -1);
    setByte(&m138, w.c);
    member(0x200e5)->update(m138, -1);
    setByte(&m138, w.d);
    member(0x200e6)->update(m138, -1);
    return 0;
}
