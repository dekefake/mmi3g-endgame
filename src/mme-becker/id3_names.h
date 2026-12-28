#ifndef ID3_NAMES_H
#define ID3_NAMES_H

struct id3_alias {
    const char *from;
    const char *to;
};

extern struct id3_alias id3_aliases[] __asm__("d_08227e38");
extern char *id3_genres[];
extern const char id3_empty[] __asm__("s_081f68bc");
extern const char id3_genre[];
extern const char id3_name[];
extern const char id3_artist[];
extern const char id3_album[];
extern const char id3_year[];
extern const char id3_comment[];
extern const char id3_tcon[];
extern const char id3_tco[];
extern const char id3_track[];
extern const char id3_disc[];
extern const char id3_album_art[];

#endif
