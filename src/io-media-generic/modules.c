#include "../io-media/iom_class.h"
#include "../io-media/ao_interface.h"

extern struct ao_interface audio_writer_interfaces[];
extern struct ao_interface cdda_parser_interfaces[];
extern struct ao_interface cdda_streamer_interfaces[];
extern struct ao_interface fildes_streamer_interfaces[];
extern struct ao_interface http_streamer_interfaces[];
extern struct ao_interface mpega_parser_interfaces[];
extern struct ao_interface queue_filter_interfaces[];
extern struct ao_interface rawfile_writer_interfaces[];
extern struct ao_interface stream_reader_interfaces[];
extern struct ao_interface tmpfile_streamer_interfaces[];
extern struct ao_interface wav_parser_interfaces[];
extern struct ao_interface wavfile_writer_interfaces[];
extern struct ao_interface wms_control_interfaces[];
extern struct ao_interface wms_streamer_interfaces[];

extern const struct module_funcs cam_trackplayer;
extern const struct module_funcs cdda_trackplayer;
extern const struct module_funcs mediafs_2wire;
extern const struct module_funcs temic_bluetooth;
extern const struct module_funcs trackcopier_module;
extern const struct module_funcs trackplayer_module;
extern const struct module_funcs trackplayer;
extern const struct module_funcs mediafs_module;
extern const struct module_funcs mmf_module;
extern const struct module_funcs aoi_module;

struct module {
    const char *name;
    const struct module_funcs *funcs;
};

struct module_defaults {
    const struct module *modules;
    const char *config;
    const char *config_text;
    int zero;
};

int modules_spare[2];

struct ao_interface *const static_filters[] __asm__("d_08083878") = {
    audio_writer_interfaces,
    cdda_parser_interfaces,
    cdda_streamer_interfaces,
    fildes_streamer_interfaces,
    http_streamer_interfaces,
    mpega_parser_interfaces,
    queue_filter_interfaces,
    rawfile_writer_interfaces,
    stream_reader_interfaces,
    tmpfile_streamer_interfaces,
    wav_parser_interfaces,
    wavfile_writer_interfaces,
    wms_control_interfaces,
    wms_streamer_interfaces,
    0,
};

static const struct module static_modules[] = {
    {"cam_trackplayer", &cam_trackplayer},
    {"cdda_trackplayer", &cdda_trackplayer},
    {"mediafs_2wire", &mediafs_2wire},
    {"temic_bluetooth", &temic_bluetooth},
    {"trackcopier", &trackcopier_module},
    {"mmf_graphbuilder", &trackplayer_module},
    {"mmf_trackplayer", &trackplayer},
    {"mediafs", &mediafs_module},
    {"mmf", &mmf_module},
    {"aoi", &aoi_module},
    {0},
};

static const char default_config[] =
    "io-media-config {\n"
    "\tglobal-options {\n"
    "\t\taudio-hi-prio=22\n"
    "\t\taudio-mid-prio=15\n"
    "\t\taudio-lo-prio=12\n"
    "\t\tplay-status-prio=14\n"
    "\t\trip-prio = 9\n"
    "\t}\n"
    "\tmodule-options {\n"
    "\t\tmodule = \"cdda_trackplayer\"\n"
    "\t\t# If skip on error is not \"no\", it defines the number of milliseconds\n"
    "\t\t# to skip on a read error, the percentage to grow it by on each subsequent error,\n"
    "\t\t# and the maximum number of skips.\n"
    "\t\tskip-on-error = 50,100,12\n"
    "\t\tqueue-size = 100\n"
    "\t\tqueue-time = 15000\n"
    "\t\t# Prefetch options.  0 = disable, 1 = resume on high water mark, 2 = resume on low\n"
    "\t\t# water mark, 3 = resume on high water mark, pause on low water mark.\n"
    "\t\tprefetch = 2\n"
    "\t\t# dts_writer, if not \"\", specifies a different writer filter for DTS CDs\n"
    "\t\tdts_writer = \"\"\n"
    "\t\tresource {\n"
    "\t\t\tname = \"MM_CDDA_READ_MAX_RETRY\"\n"
    "\t\t\ttype = long\n"
    "\t\t\tvalue = 0\n"
    "\t\t}\n"
    "\t\tresource {\n"
    "\t\t\tname = \"TrickPlayVolumeFade\"\n"
    "\t\t\ttype = long\n"
    "\t\t\tvalue = 10\n"
    "\t\t\toptional = yes\n"
    "\t\t}\n"
    "\t}\n"
    "\tmodule-options {\n"
    "\t\tmodule = \"mediafs_2wire\"\n"
    "\t\t# Amount of time, in milliseconds, to wait until sending a metadata event\n"
    "\t\t# to the client if we have not recieved a metadata update from the device.\n"
    "\t\tmetadata-timeout = 200\n"
    "\t}\n"
    "\tmodule-options {\r\n"
    "\t\tmodule = \"trackcopier\"\r\n"
    "\t\t# MMF resources here.\r\n"
    "\t\tresource {\r\n"
    "\t\t\tname = \"MM_RAWFILE_WRITER_BUFFER_SIZE\"\r\n"
    "\t\t\ttype = long\r\n"
    "\t\t\tvalue = 16384\r\n"
    "\t\t\toptional = yes\r\n"
    "\t\t}\r\n"
    "\t}\r\n"
    "\t\tmodule-options {\n"
    "\t\tmodule = \"mmf_graphbuilder\"\n"
    "\t\tqueue1-size = 49\n"
    "\t\tqueue1-pre-hw = 80\n"
    "\t\tqueue1-pre-lw = 20\n"
    "\t\tqueue1-time = 12000\n"
    "\t\tqueue2-size = 8\n"
    "\t\tqueue2-pre-hw = 90\n"
    "\t\tqueue2-pre-lw = 10\n"
    "\t\tqueue2-time = 1000\n"
    "\t\t# pre-buffer can be \"none\", \"stream\", \"parser\", \"build\", or \"start\"\n"
    "\t\tpre-buffer = none\n"
    "\t\t# What to do with the old graph before starting the new one:\n"
    "\t\t# \"none\", \"stop\", or \"destroy\" \n"
    "\t\ttransition = none\n"
    "\t\tresource {\n"
    "\t\t\tname = \"MM_CDDA_READ_MAX_RETRY\"\n"
    "\t\t\ttype = long\n"
    "\t\t\tvalue = 0\n"
    "\t\t\toptional = yes\n"
    "\t\t}\n"
    "\t\tresource {\n"
    "\t\t\tname = \"TrickPlayVolumeFade\"\n"
    "\t\t\ttype = long\n"
    "\t\t\tvalue = 10\n"
    "\t\t\toptional = yes\n"
    "\t\t}\n"
    "\t\tformat {\n"
    "\t\t\turl = \"cdda:*\"\n"
    "\t\t\tparser = \"cdda_parser\"\n"
    "\t\t\tstrict = yes\n"
    "\t\t}\n"
    "\t\tformat {\n"
    "\t\t\turl = \"*.mp[a123]\"\n"
    "\t\t\tparser = \"mpega_parser\"\n"
    "\t\t\tdecoder = \"xing_mpega_decoder\"\n"
    "\n"
    "\t\t\t# You can set MMF graph-level parameters here:\n"
    "\t\t\t# graphparam {\n"
    "\t\t\t#\tname = \"foo\"\n"
    "\t\t\t#\tvalue = \"bar\"\n"
    "\t\t\t# }\n"
    "\t\t}\n"
    "\t\tformat {\n"
    "\t\t\turl = \"*.mp4\"\n"
    "\t\t\tparser = \"mp4_parser\"\n"
    "\t\t\tdecoder = \"qnx_raac_decoder\"\n"
    "\t\t}\n"
    "\t\tformat {\n"
    "\t\t\turl = \"*.m4a\"\n"
    "\t\t\tparser = \"mp4_parser\"\n"
    "\t\t\tdecoder = \"qnx_raac_decoder\"\n"
    "\t\t}\n"
    "\t\tformat {\n"
    "\t\t\turl = \"*.aac\"\n"
    "\t\t\tparser = \"aac_parser\"\n"
    "\t\t\tdecoder = \"qnx_raac_decoder\"\n"
    "\t\t}\n"
    "\t\tformat {\n"
    "\t\t\turl = \"*.wma\"\n"
    "\t\t\tparser = \"wma9_parser\"\n"
    "\t\t\tdecoder = \"wma9_decoder\"\n"
    "\t\t} \n"
    "\t\tformat {\n"
    "\t\t\turl = \"*.wav\"\n"
    "\t\t\tparser = \"wav_parser\"\n"
    "\t\t}\n"
    "\t\t# This would prevent playing anything that doesn't match any of the above:\n"
    "\t\t# format {\n"
    "\t\t#\turl = \"*\"\n"
    "\t\t#\tstrict = yes\n"
    "\t\t# }\n"
    "\t}\n"
    "\n"
    "\tmodule-options {\n"
    "\t\tmodule = \"mmf_trackplayer\"\n"
    "\t\t# If skip on error is not \"no\", it defines the number of milliseconds\n"
    "\t\t# to skip on a read error, the percentage to grow it by on each subsequent error,\n"
    "\t\t# and the maximum number of skips.\n"
    "\t\tskip-on-error = 200,100,10\n"
    "\t\t# Prefetch options.  0 = disable, 1 = resume on high water mark, 2 = resume on low\n"
    "\t\t# water mark, 3 = resume on high water mark, pause on low water mark.\n"
    "\t\tprefetch = 2\n"
    "\t}\n"
    "\tmodule-options {\n"
    "\t\tmodule = \"mmf\"\n"
    "\t\taudio_writer = \"audio_writer\"\n"
    "\t\tdlldir = \"$MM_INIT\"\n"
    "\t\t# keepdlls can be:\n"
    "\t\t#  \"none\" (unload any DLLs when they aren't in use)\n"
    "\t\t#  \"used\" (after a DLL is first used, keep it loaded forever)\n"
    "\t\t#  \"all\"  (permanently load all DLLs from the specified directory)\n"
    "\t\tkeepdlls = \"none\"\n"
    "\t\t# utf8hook specifies a DLL to perform customized conversions of metadata\n"
    "\t\tutf8hook = \"\"\n"
    "\t}\n"
    "\tmodule-options {\n"
    "\t\tmodule = \"aoi\"\n"
    "\t\t# For each DLL you want to load, specify a \"load\" element like this:\n"
    "\t\t# load {\n"
    "\t\t# \tdll = \"/dll/media/somedll.so\"\n"
    "\t\t# \tkeep = \"yes\"\n"
    "\t\t# }\n"
    "\t}\n"
    "}\n";

const struct module_defaults mm_defaults __asm__("d_08084858") = {static_modules, 0, default_config, 0};
