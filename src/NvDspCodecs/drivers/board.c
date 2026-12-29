#define PERCFG (*(volatile unsigned *)0x01b3f000)
#define PERCFG_WRITE (*(volatile long long *)0x01b3f000)
#define PCFGLOCK_WRITE (*(volatile long long *)0x01b3f018)
#define PCFGLOCK_KEY 0x10c0010c

#define PERCFG_MCASP0 0x51
#define PERCFG_VIDEO_PORT1 0x21
#define PERCFG_ALL 0x75

#define MCASP0_PFUNC 0x01b4c010
#define MCASP0_PDIR 0x01b4c014
#define MCASP0_PDIN 0x01b4c01c
#define VIDEO_PORT0_PFUNC 0x01c40020
#define VIDEO_PORT0_PDIR 0x01c40024
#define VIDEO_PORT1_PFUNC 0x01c44020
#define VIDEO_PORT1_PDIR 0x01c44024
#define VIDEO_PORT1_PDIN 0x01c44028

#define MCASP0_CLOCK_PIN 26
#define VIDEO_PORT1_CLOCK_PIN 2

#define PERCFG_SETTLE_LOOPS 128
#define LOOPS_PER_MICROSECOND 26

#define CLOCK_SAMPLES 50
#define CLOCK_SAMPLE_PERIOD 10
#define CLOCK_MIN_CHANGES 10

#define CACHE_EMIFA_CE20 0x01848200
#define CACHE_EMIFA_CE21 0x01848204

extern far void fn_807d9600(void);
extern far void _CSL_init(int config);
extern far void CACHE_enableCaching(unsigned mar);

void board_csl_init(void)
{
    fn_807d9600();
    _CSL_init(-1);
}

void board_delay_loops(unsigned loops)
{
    volatile unsigned i;
    volatile unsigned count = 0;

    for (i = 0; i < loops; i++) {
        count++;
    }
}

void board_delay(unsigned microseconds)
{
    board_delay_loops(microseconds * LOOPS_PER_MICROSECOND);
}

void board_write_register(volatile unsigned *address, unsigned value)
{
    *address = value;
}

unsigned board_read_pin(volatile unsigned *address, unsigned short pin)
{
    volatile unsigned *value;

    *value = *address;
    return *value >> pin & 1;
}

void mcasp0_pins_init(void)
{
    unsigned percfg;

    PCFGLOCK_WRITE = PCFGLOCK_KEY;
    PERCFG_WRITE = PERCFG_MCASP0;
    percfg = PERCFG;
    board_delay_loops(PERCFG_SETTLE_LOOPS);
    board_write_register((volatile unsigned *)MCASP0_PFUNC, 0xfe0000ff);
    board_write_register((volatile unsigned *)MCASP0_PDIR, 0);
    board_write_register((volatile unsigned *)VIDEO_PORT0_PFUNC, 0x00700401);
    board_write_register((volatile unsigned *)VIDEO_PORT0_PDIR, 0);
}

void video_port1_pins_init(void)
{
    unsigned percfg;

    PCFGLOCK_WRITE = PCFGLOCK_KEY;
    PERCFG_WRITE = PERCFG_VIDEO_PORT1;
    percfg = PERCFG;
    board_delay_loops(PERCFG_SETTLE_LOOPS);
    board_write_register((volatile unsigned *)VIDEO_PORT1_PFUNC, 0x00700401);
    board_write_register((volatile unsigned *)VIDEO_PORT1_PDIR, 0);
}

int mcasp0_clock_present(void)
{
    unsigned percfg;
    unsigned i = 0;
    int level = -1;
    int previous = 0;
    unsigned changes = 0;

    for (i = 0; i < CLOCK_SAMPLES; i++) {
        level = board_read_pin((volatile unsigned *)MCASP0_PDIN, MCASP0_CLOCK_PIN);
        if (previous != level) {
            previous = level;
            changes++;
        }
        board_delay(CLOCK_SAMPLE_PERIOD);
    }
    if (changes > CLOCK_MIN_CHANGES) {
        PCFGLOCK_WRITE = PCFGLOCK_KEY;
        PERCFG_WRITE = PERCFG_ALL;
        percfg = PERCFG;
        board_delay_loops(PERCFG_SETTLE_LOOPS);
        return 1;
    } else {
        return 0;
    }
}

int video_port1_clock_present(void)
{
    unsigned percfg;
    unsigned i = 0;
    int level = -1;
    int previous = 0;
    unsigned changes = 0;

    for (i = 0; i < CLOCK_SAMPLES; i++) {
        level = board_read_pin((volatile unsigned *)VIDEO_PORT1_PDIN, VIDEO_PORT1_CLOCK_PIN);
        if (previous != level) {
            previous = level;
            changes++;
        }
        board_delay(CLOCK_SAMPLE_PERIOD);
    }
    if (changes > CLOCK_MIN_CHANGES) {
        PCFGLOCK_WRITE = PCFGLOCK_KEY;
        PERCFG_WRITE = PERCFG_ALL;
        percfg = PERCFG;
        board_delay_loops(PERCFG_SETTLE_LOOPS);
        return 1;
    } else {
        return 0;
    }
}
extern near int audio_port_is_video;

void board_select_audio_port(void)
{
    unsigned percfg = 0;
    int level = -1;
    int previous = 0;
    int changes = 0;
    int present = 0;

    video_port1_pins_init();
    if (video_port1_clock_present()) {
        audio_port_is_video = 1;
    } else {
        mcasp0_pins_init();
        if (mcasp0_clock_present()) {
            audio_port_is_video = 0;
        } else {
        }
    }
}

void board_init(void)
{
    unsigned percfg;

    board_csl_init();
    PCFGLOCK_WRITE = PCFGLOCK_KEY;
    PERCFG_WRITE = PERCFG_ALL;
    percfg = PERCFG;
    audio_port_is_video = 1;
    board_delay_loops(PERCFG_SETTLE_LOOPS);
    CACHE_enableCaching(CACHE_EMIFA_CE20);
    CACHE_enableCaching(CACHE_EMIFA_CE21);
}
