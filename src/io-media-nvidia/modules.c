/* asmtree-cflags: -qnx -O1 */
#include "../io-media/iom_class.h"
#include "../io-media/ao_interface.h"

extern struct ao_interface cdda_streamer_interfaces[] __asm__("cdda_streamer_interfaces");
extern struct ao_interface fildes_streamer_interfaces[] __asm__("fildes_streamer_interfaces");
extern struct ao_interface http_streamer_interfaces[] __asm__("http_streamer_interfaces");
extern struct ao_interface mpega_parser_interfaces[] __asm__("mpa_parser_interfaces");
extern struct ao_interface stream_reader_interfaces[] __asm__("stream_reader_interfaces");
extern struct ao_interface tmpfile_streamer_interfaces[] __asm__("tmpfile_streamer_interfaces");
extern struct ao_interface wms_control_interfaces[] __asm__("wms_control_interfaces");

extern const struct module_funcs mediafs_2wire_module __asm__("mediafs_2wire");
extern const struct module_funcs nv_trackplayer_module __asm__("nv_trackplayer_module");
extern const struct module_funcs nv_mixer_module __asm__("nv_mixer_module");
extern const struct module_funcs nv_discplayer_module __asm__("nv_discplayer_module");
extern const struct module_funcs mediafs_module __asm__("mediafs_module");
extern const struct module_funcs mmf_module __asm__("mmf_module");
extern const struct module_funcs aoi_module __asm__("aoi_module");

struct module {
    const char *name;
    const struct module_funcs *funcs;
};

struct module_defaults {
    const struct module *modules;
    const char *config;
    const char *config_text;
};

struct ao_interface *const static_filters[] = {
    cdda_streamer_interfaces,
    fildes_streamer_interfaces,
    http_streamer_interfaces,
    mpega_parser_interfaces,
    stream_reader_interfaces,
    tmpfile_streamer_interfaces,
    wms_control_interfaces,
    0,
};

static const struct module static_modules[] = {
    {"mediafs_2wire", &mediafs_2wire_module},
    {"nv_trackplayer", &nv_trackplayer_module},
    {"nv_mixer", &nv_mixer_module},
    {"nv_discplayer", &nv_discplayer_module},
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
    "\t\tmodule = \"mediafs_2wire\"\n"
    "\t\t# Amount of time, in milliseconds, to wait until sending a metadata event\n"
    "\t\t# to the client if we have not recieved a metadata update from the device.\n"
    "\t\tmetadata-timeout = 200\n"
    "\t}\n"
    "\tgraph-options {\n"
    "\t\tgraph = \"mixer\"\n"
    "\t\t# valid verbosity values 0 - 8\n"
    "\t\tverbose = 0\n"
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

const struct module_defaults module_defaults = {static_modules, 0, default_config};
