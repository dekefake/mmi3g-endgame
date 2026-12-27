int CProcessCh5::processRev(unsigned char id, const unsigned char *msg, unsigned short len, unsigned char flags)
{
    if (len < 1 || len > 4) {
        if (++mRevErrors <= 10 || mRevErrors % 10 == 0)
            debugErr("CProcessCh5::processREV length error %u/%i/%ld\n", len, 4, mRevErrors);
        return -1;
    }
    unsigned short ts;
    unsigned rl = 0;
    unsigned *q = &rl;
    unsigned rr = 0;
    unsigned fl = 0;
    unsigned fr = 0;
    const unsigned char *p = msg;
    m138.assign(mTime10);
    member(0x200db)->update(m138, -1);
    unsigned char dir = 0;
    unsigned char f = flags;
    for (unsigned char i = rl; i < 4; i++, f >>= 1, p++) {
        switch (i) {
        case 0:
            rl = 0;
            if (f & 1) {
                rl = *p;
                if (rl == 2)
                    dir = 1;
            }
            break;
        case 1:
            rr = 0;
            if (f & 1) {
                rr = *p;
                if (rr == 2)
                    dir = 1;
            }
            break;
        case 2:
            fl = 0;
            if (f & 1) {
                fl = *p;
                if (fl == 2)
                    dir = 1;
            }
            break;
        case 3:
            fr = 0;
            if (f & 1) {
                fr = *p;
                if (fr == 2)
                    dir = 1;
            }
            break;
        }
    }
    ts = 0;
    memcpy(&ts, msg + 4, 2);
    if (ch5StdTrace == 0)
        debugInfo("[%010lu]!%s %04X %02X\n", getTimeMs(), "RevW4", ts, dir);
    else
        debugStd("[%010lu]!%s %04X %02X\n", getTimeMs(), "RevW4", ts, dir);
    m138.assign(dir);
    member(0x200da)->update(m138, -1);
    setByte(&m138, rl);
    member(0x200e3)->update(m138, -1);
    setByte(&m138, rr);
    member(0x200e4)->update(m138, -1);
    setByte(&m138, fl);
    member(0x200e5)->update(m138, -1);
    setByte(&m138, fr);
    member(0x200e6)->update(m138, -1);
    return 0;
}
