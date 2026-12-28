/* asmtree-cflags: -gcc=q3.3 -O2 */
struct id3_alias {
    const char *from;
    const char *to;
};

extern const char id3_tcm[];
extern const char id3_composer[];
extern const char id3_tcom[];
extern const char id3_musiciancredits[];
extern const char id3_tmcl[];
extern const char id3_equalisation[];
extern const char id3_equ2[];
extern const char id3_peoplelist[];
extern const char id3_tipl[];
extern const char id3_mood[];
extern const char id3_tmoo[];
extern const char id3_signature[];
extern const char id3_sign[];
extern const char id3_producenotice[];
extern const char id3_tpro[];
extern const char id3_tagtime[];
extern const char id3_tdtg[];
extern const char id3_releasetime[];
extern const char id3_tdrl[];
extern const char id3_com[];
extern const char id3_com_4[];
extern const char id3_comment[];
extern const char id3_comm[];
extern const char id3_tcon[];
extern const char id3_tyer[];
extern const char id3_talb[];
extern const char id3_tpe1[];
extern const char id3_tit2[];
extern const char id3_genre[];
extern const char id3_tco[];
extern const char id3_year[];
extern const char id3_tye[];
extern const char id3_album[];
extern const char id3_tal[];
extern const char id3_artist[];
extern const char id3_tp1[];
extern const char id3_name[];
extern const char id3_tt2[];
extern const char id3_comma[];
extern const char id3_rx[];
extern const char id3_cr[];
extern const char id3_remix[];
extern const char id3_cover[];
extern const char id3_apic[];
extern const char id3_albumart[];
extern const char id3_trck[];
extern const char id3_track[];
extern const char id3_tpos[];
extern const char id3_disc[];
extern const char id3_pic[];
extern const char id3_trk[];
extern const char id3_tpa[];

const char id3_tcm[] = "TCM";

const char id3_composer[] = "Composer";

const char id3_tcom[] = "TCOM";

const char id3_musiciancredits[] = "MusicianCredits";

const char id3_tmcl[] = "TMCL";

const char id3_equalisation[] = "Equalisation";

const char id3_equ2[] = "EQU2";

const char id3_peoplelist[] = "PeopleList";

const char id3_tipl[] = "TIPL";

const char id3_mood[] = "Mood";

const char id3_tmoo[] = "TMOO";

const char id3_signature[] = "Signature";

const char id3_sign[] = "SIGN";

const char id3_producenotice[] = "ProduceNotice";

const char id3_tpro[] = "TPRO";

const char id3_tagtime[] = "TagTime";

const char id3_tdtg[] = "TDTG";

const char id3_releasetime[] = "ReleaseTime";

const char id3_tdrl[] = "TDRL";

const char id3_com[] = "COM ";

const char id3_com_4[] = "COM";

const char id3_comment[] = "Comment";

const char id3_comm[] = "COMM";

const char id3_tcon[] = "TCON";

const char id3_tyer[] = "TYER";

const char id3_talb[] = "TALB";

const char id3_tpe1[] = "TPE1";

const char id3_tit2[] = "TIT2";

const char id3_genre[] = "Genre";

const char id3_tco[] = "TCO";

const char id3_year[] = "Year";

const char id3_tye[] = "TYE";

const char id3_album[] = "Album";

const char id3_tal[] = "TAL";

const char id3_artist[] = "Artist";

const char id3_tp1[] = "TP1";

const char id3_name[] = "Name";

const char id3_tt2[] = "TT2";

const char id3_comma[] = ", ";

const char id3_rx[] = "(RX)";

const char id3_cr[] = "(CR)";

const char id3_remix[] = "Remix";

const char id3_cover[] = "Cover";

const char id3_apic[] = "APIC";

const char id3_albumart[] = "AlbumArt";

const char id3_trck[] = "TRCK";

const char id3_track[] = "Track";

const char id3_tpos[] = "TPOS";

const char id3_disc[] = "Disc";

const char id3_pic[] = "PIC";

const char id3_trk[] = "TRK";

const char id3_tpa[] = "TPA";

struct id3_alias id3v2_aliases[23] = {
    {id3_tt2, id3_name},
    {id3_tp1, id3_artist},
    {id3_tal, id3_album},
    {id3_tye, id3_year},
    {id3_tco, id3_genre},
    {id3_tit2, id3_name},
    {id3_tpe1, id3_artist},
    {id3_talb, id3_album},
    {id3_tyer, id3_year},
    {id3_tcon, id3_genre},
    {id3_comm, id3_comment},
    {id3_com_4, id3_comment},
    {id3_com, id3_comment},
    {id3_tdrl, id3_releasetime},
    {id3_tdtg, id3_tagtime},
    {id3_tpro, id3_producenotice},
    {id3_sign, id3_signature},
    {id3_tmoo, id3_mood},
    {id3_tipl, id3_peoplelist},
    {id3_equ2, id3_equalisation},
    {id3_tmcl, id3_musiciancredits},
    {id3_tcom, id3_composer},
    {id3_tcm, id3_composer}
};
