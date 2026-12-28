/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
struct nvma_res {
    unsigned short w;
    unsigned short h;
};

struct nvma_mode {
    unsigned short w;
    unsigned short h;
    float hfreq;
    float rate;
    char padc[36 - 12];
    unsigned char std;
};

struct nvma_tv_head {
    int cls;
    char pad4[0x198 - 4];
};

struct nvma_tv_dev {
    char pad0[0x450];
    nvma_tv_head heads[2];
};

nvma_res nvma_res_c001_b[4] = {{640, 480}, {720, 480}, {800, 600}, {1024, 768}};
nvma_res nvma_res_c001_a[4] = {{640, 480}, {720, 576}, {800, 600}, {1024, 768}};
nvma_res nvma_res_c002_b[8] = {
    {320, 240},
    {400, 300},
    {512, 384},
    {640, 400},
    {640, 480},
    {720, 480},
    {800, 600},
    {1024, 768}
};
nvma_res nvma_res_c002_a[9] = {
    {320, 200},
    {320, 240},
    {400, 300},
    {512, 384},
    {640, 400},
    {640, 480},
    {720, 576},
    {800, 600},
    {1024, 768}
};
nvma_res nvma_res_c002_c[6] = {{320, 240}, {400, 300}, {512, 384}, {640, 400}, {640, 480}, {720, 480}};
nvma_res nvma_res_c002_d[7] = {{320, 200}, {320, 240}, {400, 300}, {512, 384}, {640, 400}, {640, 480}, {720, 576}};
nvma_res nvma_res_c002_e[9] = {
    {320, 200},
    {320, 240},
    {400, 300},
    {512, 384},
    {640, 400},
    {640, 480},
    {720, 480},
    {800, 600},
    {1280, 720}
};
nvma_res nvma_res_c002_f[10] = {
    {320, 240},
    {400, 300},
    {512, 384},
    {640, 400},
    {640, 480},
    {720, 480},
    {800, 600},
    {1024, 768},
    {1280, 720},
    {1920, 1080}
};
nvma_res nvma_res_default[2] = {{640, 480}, {800, 600}};

int nvma_mode_gtf(nvma_mode *m) __asm__("FUN_08160c80");
void nvma_tv_mode_fit(nvma_tv_dev *dev, unsigned char head, nvma_mode *m) __asm__("FUN_0815cdc0");

void nvma_tv_mode_fit(nvma_tv_dev *dev, unsigned char head, nvma_mode *m)
{
    nvma_tv_head *hd = &dev->heads[head];
    unsigned int bit = 1 << m->std;
    nvma_res *t = nvma_res_default;
    int n = 2;
    float rate = 60.0f;
    int cls = hd->cls;

    switch (cls) {
    case 0xc001:
        if (bit & 0x38) {
            t = nvma_res_c001_a;
            n = 4;
            rate = 50.0f;
        } else if (bit & 7) {
            t = nvma_res_c001_b;
            n = 4;
        }
        break;
    case 0xc002:
        if (bit & 0x38) {
            t = nvma_res_c002_a;
            n = 9;
            rate = 50.0f;
        } else if (bit & 7) {
            t = nvma_res_c002_b;
            n = 8;
        } else if (bit & 0x600) {
            t = nvma_res_c002_c;
            n = 6;
        } else if (bit & 0x900) {
            t = nvma_res_c002_d;
            n = 7;
            rate = 50.0f;
        } else if (bit & 0x1000) {
            t = nvma_res_c002_e;
            n = 9;
        } else if (bit & 0x6000) {
            t = nvma_res_c002_f;
            n = 10;
        }
    }
    while (--n && (t->w < m->w || t->h < m->h))
        t++;
    m->w = t->w;
    m->h = t->h;
    m->rate = rate;
    nvma_mode_gtf(m);
    m->rate = rate;
}
