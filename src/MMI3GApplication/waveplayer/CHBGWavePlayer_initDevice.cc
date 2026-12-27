/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-defer-pop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/waveplayer -D__QNX__ -D__QNXNTO__ -D__SH__ -D__LITTLEENDIAN__ -Iqnx/include */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c memset=0x0804b7cc snd_pcm_plugin_info=0x0804cf50 snd_pcm_plugin_params=0x0804a5c0 snd_pcm_plugin_prepare=0x0804cdc8 snd_pcm_plugin_setup=0x0804afd0 snd_mixer_open=0x0804cc78 snd_pcm_get_format_name=0x0804cec4 snd_strerror=0x0804c8dc */
#include <sys/asound.h>
#include <string.h>
#include "CHBGWavePlayer.h"
#include "CHBTrace.h"

struct SWaveChannelSetup {
    int32_t channel;
    int32_t mode;
    snd_pcm_format_t format;
    snd_pcm_digital_t digital;
    union {
        struct {
            int32_t frag_size;
            int32_t frags;
            int32_t frags_min;
            int32_t frags_max;
            uint8_t reserved[128];
        } block;
        uint8_t reserved[128];
    } buf;
    int16_t msbits_per_sample;
    int16_t pad1;
    int32_t mixer_card;
    int32_t mixer_device;
    snd_mixer_eid_t *mixer_eid;
    snd_mixer_gid_t *mixer_gid;
    uint8_t mmap_valid : 1;
    uint8_t mmap_active : 1;
    uint8_t reserved[104];
};

extern "C" {
int snd_pcm_plugin_info(void *handle, snd_pcm_channel_info_t *info);
int snd_pcm_plugin_params(void *handle, snd_pcm_channel_params_t *params);
int snd_pcm_plugin_prepare(void *handle, int channel);
int snd_pcm_plugin_setup(void *handle, SWaveChannelSetup *setup);
int snd_mixer_open(void **handle, int card, int device);
const char *snd_pcm_get_format_name(int format);
const char *snd_strerror(int error);
}

extern const CHBTraceInfo traceInitDevice __asm__("d_09cdfedc");
extern const char sFile[] __asm__("s_09557234");
extern const char sInfoFailed[] __asm__("s_09558298");
extern const char sInfo[] __asm__("s_095582d8");
extern const char sRates[] __asm__("s_09558324");
extern const char sBufferSize[] __asm__("s_09558360");
extern const char sFragmentSizes[] __asm__("s_09558394");
extern const char sConflict[] __asm__("s_095583e0");
extern const char sSubdevice[] __asm__("s_09558428");
extern const char sPlayback[] __asm__("s_0955846c");
extern const char sCapture[] __asm__("s_09558488");
extern const char sChannel[] __asm__("s_095584a0");
extern const char sIllegalSamplerate[] __asm__("s_095584cc");
extern const char sParamsFailed[] __asm__("s_09558514");
extern const char sPleaseSend[] __asm__("s_09558558");
extern const char sSentHandle[] __asm__("s_095585b8");
extern const char sSentChannel[] __asm__("s_0955860c");
extern const char sSentFragments[] __asm__("s_09558654");
extern const char sSentFormat[] __asm__("s_095586a4");
extern const char sPrepareFailed[] __asm__("s_095586e8");
extern const char sSetupFailed[] __asm__("s_0955872c");
extern const char sFragmentSize[] __asm__("s_0955876c");
extern const char sRate[] __asm__("s_0955879c");
extern const char sNoBuffer[] __asm__("s_095587c4");
extern const char sGroupNotSet[] __asm__("s_0955880c");
extern const char sMixerOpenFailed[] __asm__("s_0955884c");
extern const char sInitError[] __asm__("s_09558888");
extern const char sNotClean[] __asm__("s_095588d8");

void hbFree(void *memory, unsigned size) __asm__("FUN_0807e428");
void *hbAlloc(unsigned size) __asm__("FUN_0807e3b0");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

static inline void setLimits(SWaveLimits &limits, const snd_pcm_channel_info_t &info)
{
    limits.m_minRate = info.min_rate;
    limits.m_maxRate = info.max_rate;
    limits.m_minVoices = info.min_voices;
    limits.m_maxVoices = info.max_voices;
    limits.m_maxBufferSize = info.max_buffer_size;
    limits.m_minFragmentSize = info.min_fragment_size;
    limits.m_maxFragmentSize = info.max_fragment_size;
}

static inline int isRateValid(const SWaveLimits &limits, int rate)
{
    return rate <= limits.m_maxRate && rate >= limits.m_minRate;
}

static inline int areVoicesValid(const SWaveLimits &limits, int voices)
{
    return voices <= limits.m_maxVoices && voices >= limits.m_minVoices;
}

bool CHBGWavePlayer::initDevice(int samplerate, int synthesizer)
{
    enum { SYNTHESIZER_RATE = 44100, SYNTHESIZER_FRAGMENT = 1024, DEFAULT_RATE = 22050 };
    CHBTrace trace(&traceInitDevice);
    bool isReady = false;
    int card = m_config->deviceCard();
    int device = m_config->deviceNumber();
    if (!m_pcm) {
        int mixerError = 0;
        m_pcm = initHWDevice(card, device);
        if (m_pcm) {
            snd_pcm_channel_info_t info;
            memset(&info, 0, sizeof(info));
            info.channel = SND_PCM_CHANNEL_PLAYBACK;
            int error = snd_pcm_plugin_info(m_pcm, &info);
            if (error < 0) {
                trace.error(sInfoFailed, snd_strerror(error));
                return false;
            }
            trace.info(sInfo);
            trace.info(sRates, info.min_rate, info.max_rate);
            trace.info(sBufferSize, info.max_buffer_size);
            trace.info(sFragmentSizes, info.min_fragment_size, info.max_fragment_size);
            setLimits(m_limits, info);
            snd_pcm_channel_params_t params;
            memset(&params, 0, sizeof(params));
            params.mode = SND_PCM_MODE_BLOCK;
            params.channel = SND_PCM_CHANNEL_PLAYBACK;
            params.start_mode = SND_PCM_START_FULL;
            params.stop_mode = SND_PCM_STOP_STOP;
            if (info.max_fragment_size <= 0) {
                hbAssertFailed(765, sFile);
                trace.error(sConflict);
                trace.error(sSubdevice, info.subdevice, info.subname);
                trace.error(sChannel, info.channel == SND_PCM_CHANNEL_PLAYBACK ? sPlayback : sCapture);
                trace.error(sRates, info.min_rate, info.max_rate);
                trace.error(sBufferSize, info.max_buffer_size);
                trace.error(sFragmentSizes, info.min_fragment_size, info.max_fragment_size);
                return false;
            }
            if (!synthesizer) {
                params.buf.block.frag_size = computeFragSize(info.max_fragment_size);
                m_limits.m_fragmentSize = params.buf.block.frag_size;
                params.buf.block.frags_max = computeNoOfFragments(info.max_fragment_size);
                m_limits.m_fragmentCount = params.buf.block.frags_max;
                if (isRateValid(m_limits, samplerate)) {
                    params.format.rate = samplerate;
                } else {
                    trace.warning(sIllegalSamplerate, m_instanceId, samplerate);
                    params.format.rate = DEFAULT_RATE;
                }
            } else {
                params.buf.block.frags_max = 1;
                params.buf.block.frag_size = SYNTHESIZER_FRAGMENT;
                m_limits.m_fragmentSize = params.buf.block.frag_size;
                m_limits.m_fragmentCount = params.buf.block.frags_max;
                if (isRateValid(m_limits, SYNTHESIZER_RATE))
                    params.format.rate = SYNTHESIZER_RATE;
                else
                    params.format.rate = m_limits.m_maxRate;
            }
            m_limits.m_samplerate = params.format.rate;
            params.buf.block.frags_min = 1;
            params.format.interleave = 1;
            unsigned char voices = m_config->voices() >> 1;
            if (areVoicesValid(m_limits, voices))
                params.format.voices = voices;
            else
                params.format.voices = 1;
            m_limits.m_voices = params.format.voices;
            params.format.format = SND_PCM_SFMT_S16_LE;
            error = snd_pcm_plugin_params(m_pcm, &params);
            if (error < 0) {
                trace.error(sParamsFailed, m_instanceId, snd_strerror(error));
                trace.error(sPleaseSend, m_instanceId);
                trace.error(sSentHandle, m_instanceId, m_pcm);
                trace.error(sSentChannel, m_instanceId, params.channel, params.mode, params.buf.block.frag_size);
                trace.error(sSentFragments, m_instanceId, params.buf.block.frags_max, params.buf.block.frags_min);
                trace.error(sSentFormat, m_instanceId, params.format.rate, params.format.voices, snd_pcm_get_format_name(params.format.format));
                return false;
            }
            error = snd_pcm_plugin_prepare(m_pcm, SND_PCM_CHANNEL_PLAYBACK);
            if (error < 0) {
                trace.error(sPrepareFailed, snd_strerror(error));
                return false;
            }
            snd_mixer_group_t group;
            SWaveChannelSetup setup;
            mixerError = 0;
            memset(&setup, 0, sizeof(setup));
            memset(&group, 0, sizeof(group));
            setup.channel = SND_PCM_CHANNEL_PLAYBACK;
            setup.mixer_gid = &group.gid;
            error = snd_pcm_plugin_setup(m_pcm, &setup);
            if (error < 0) {
                trace.error(sSetupFailed, snd_strerror(error));
                return false;
            }
            trace.info(sFragmentSize, setup.buf.block.frag_size);
            trace.info(sRate, setup.format.rate);
            m_fragmentSize = setup.buf.block.frag_size;
            m_open = 1;
            if ((unsigned)m_fragmentSize > m_bufferSize) {
                hbFree(m_buffer, m_bufferSize);
                m_buffer = (char *)hbAlloc(m_fragmentSize);
                if (!m_buffer) {
                    trace.error(sNoBuffer, m_instanceId);
                    return false;
                }
                m_bufferSize = m_fragmentSize;
            }
            if (group.gid.name[0] == 0) {
                trace.error(sGroupNotSet, group.gid.name);
                return false;
            }
            mixerError = snd_mixer_open(&m_mixer, card, setup.mixer_device);
            if (mixerError < 0) {
                trace.error(sMixerOpenFailed, snd_strerror(mixerError));
                return false;
            }
            isReady = true;
        }
        if (mixerError < 0)
            trace.error(sInitError);
    } else {
        hbAssertFailed(716, sFile);
        trace.error(sNotClean, m_instanceId);
    }
    return isReady;
}
