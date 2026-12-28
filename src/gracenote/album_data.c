#include "gracenote.h"

gn_error gn_album_data_get_album_tuid(gn_album *album, gn_char **tuid)
{
    if (album == NULL || tuid == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (album->tuid == NULL) {
        *tuid = NULL;
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    }
    *tuid = album->tuid;
    return 0;
}

gn_error gn_album_data_get_album_tuid_tag(gn_album *album, gn_char **tag)
{
    if (album == NULL || tag == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (album->tuid_tag == NULL) {
        *tag = NULL;
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    }
    *tag = album->tuid_tag;
    return 0;
}

gn_error gn_album_data_get_track_tuid(gn_track *track, gn_char **tuid)
{
    if (track == NULL || tuid == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (track->tuid == NULL) {
        *tuid = NULL;
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    }
    *tuid = track->tuid;
    return 0;
}

gn_error gn_album_data_get_track_tuid_tag(gn_track *track, gn_char **tag)
{
    if (track == NULL || tag == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (track->tuid_tag == NULL) {
        *tag = NULL;
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    }
    *tag = track->tuid_tag;
    return 0;
}

gn_error gn_album_data_get_album_title(gn_album *album, gn_char **title)
{
    if (album == NULL || title == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (album->title == NULL) {
        *title = NULL;
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    }
    *title = album->title->display;
    return 0;
}

gn_error gn_album_data_get_language_id(gn_album *album, gn_char **language)
{
    if (album == NULL || language == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *language = album->language;
    if (album->language == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_revision(gn_album *album, gn_char **revision)
{
    if (album == NULL || revision == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *revision = album->revision;
    if (album->revision == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_album_artist(gn_album *album, gn_char **artist)
{
    if (album == NULL || artist == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (album->artist == NULL) {
        *artist = NULL;
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    }
    *artist = album->artist->display;
    return 0;
}

gn_error gn_album_data_get_album_year(gn_album *album, gn_char **year)
{
    if (album == NULL || year == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *year = album->year;
    if (*year == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_primary_album_genre(void *handle, const gn_char *type, gn_genre **genre)
{
    gn_album *album = handle;
    gn_uint32 i = 0;
    gn_uint32 count = 0;
    gn_genre **genres;

    if (album == NULL || type == NULL || genre == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *genre = NULL;
    if (gn_strcmp(type, "1") == 0) {
        if (album->genres == NULL || album->genre_count == 0)
            return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
        genres = album->genres;
        count = album->genre_count;
    } else if (gn_strcmp(type, "2") == 0) {
        if (album->genres_v2 == NULL || album->genre_v2_count == 0)
            return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
        genres = album->genres_v2;
        count = album->genre_v2_count;
    }
    for (; i < count; i++) {
        if (genres[i]->primary == 1) {
            *genre = genres[i];
            break;
        }
    }
    if (*genre == NULL)
        *genre = genres[0];
    if (*genre == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_primary_album_genre_id_v1(gn_album *album, gn_char **id)
{
    gn_error error = 0;
    gn_genre *genre = NULL;

    if (album == NULL || id == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    error = gn_album_data_get_primary_album_genre(album, "1", &genre);
    if (error == 0)
        *id = genre->id;
    return error;
}

gn_error gn_album_data_get_album_genre_array_size(void *handle, const gn_char *type, gn_uint32 *size)
{
    gn_album *album = handle;

    if (album == NULL || type == NULL || size == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *size = 0;
    if (gn_strcmp(type, "1") == 0)
        *size = album->genre_count;
    else if (gn_strcmp(type, "2") == 0)
        *size = album->genre_v2_count;
    return 0;
}

gn_error gn_album_data_get_album_genre(void *handle, const gn_char *type, gn_uint32 index, gn_genre **genre)
{
    gn_album *album = handle;

    if (album == NULL || type == NULL || genre == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *genre = NULL;
    if (gn_strcmp(type, "1") == 0) {
        if (album->genres == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
        if (index + 1 > album->genre_count)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
        *genre = album->genres[index];
    } else if (gn_strcmp(type, "2") == 0) {
        if (album->genres_v2 == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
        if (index + 1 > album->genre_v2_count)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
        *genre = album->genres_v2[index];
    }
    if (*genre == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_album_artist_type(gn_album *album, gn_artist_type **type)
{
    if (album == NULL || type == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *type = album->artist_type;
    if (*type == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_primary_album_artist_era(gn_album *album, gn_artist_era **era)
{
    gn_uint32 i = 0;
    gn_uint32 count;
    gn_artist_era **eras;

    if (album == NULL || era == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *era = NULL;
    if (album->eras == NULL || album->era_count == 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    eras = album->eras;
    count = album->era_count;
    for (; i < count; i++) {
        if (eras[i]->primary == 1) {
            *era = eras[i];
            break;
        }
    }
    if (*era == NULL)
        *era = eras[0];
    return 0;
}

gn_error gn_album_data_get_album_artist_era(gn_album *album, gn_artist_era **era)
{
    return gn_album_data_get_primary_album_artist_era(album, era);
}

gn_error gn_album_data_get_album_artist_era_array_size(gn_album *album, gn_uint32 *size)
{
    if (album != NULL && size != NULL) {
        *size = album->era_count;
        return 0;
    }
    return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
}

gn_error gn_album_data_get_album_artist_era_by_index(gn_album *album, gn_uint32 index, gn_artist_era **era)
{
    if (album == NULL || era == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (album->eras == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    if (index + 1 > album->era_count)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *era = album->eras[index];
    if (*era == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_album_artist_origin(gn_album *album, gn_artist_origin **origin)
{
    if (album == NULL || origin == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *origin = album->origin;
    if (*origin == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_album_track_count(gn_album *album, gn_char **count)
{
    if (album == NULL || count == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *count = album->track_total;
    if (*count == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_album_track_array_size(gn_album *album, gn_uint32 *size)
{
    if (album != NULL && size != NULL) {
        *size = album->track_count;
        return 0;
    }
    return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
}

gn_error gn_album_data_get_album_track(gn_album *album, gn_uint32 index, gn_track **track)
{
    if (album == NULL || track == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (album->tracks == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    if (index + 1 > album->track_count)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *track = album->tracks[index];
    if (*track == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_album_track_by_ord(void *handle, gn_uint32 ordinal, gn_track **track)
{
    gn_album *album = handle;
    gn_uint32 i;

    if (album == NULL || track == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (album->tracks == NULL)
        return GN_ERROR(GNPKG_ALBUM, 0x558);
    *track = NULL;
    for (i = 0; i < album->track_count; i++) {
        if (album->tracks[i] != NULL && album->tracks[i]->ordinal != NULL) {
            if (ordinal == gn_atou32(album->tracks[i]->ordinal)) {
                *track = album->tracks[i];
                return 0;
            }
        }
    }
    return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
}

gn_error gn_album_data_get_album_popularity(gn_album *album, gn_uint16 version, gn_char **popularity)
{
    if (album == NULL || popularity == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    switch (version) {
    case 1:
        *popularity = album->popularity;
        break;
    case 2:
        *popularity = album->popularity_v2;
        break;
    default:
        *popularity = NULL;
        break;
    }
    return 0;
}

gn_error gn_album_data_get_track_ordinal(gn_track *track, gn_char **ordinal)
{
    if (track == NULL || ordinal == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *ordinal = track->ordinal;
    if (*ordinal == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_track_title(gn_track *track, gn_char **title)
{
    if (track == NULL || title == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (track->title == NULL) {
        *title = NULL;
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    }
    *title = track->title->display;
    return 0;
}

gn_error gn_album_data_get_track_artist(gn_track *track, gn_char **artist)
{
    if (track == NULL || artist == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (track->artist == NULL) {
        *artist = NULL;
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    }
    *artist = track->artist->display;
    return 0;
}

gn_error gn_album_data_get_primary_track_genre(void *handle, const gn_char *type, gn_genre **genre)
{
    gn_track *track = handle;
    gn_uint32 i = 0;
    gn_uint32 count = 0;
    gn_genre **genres;

    if (track == NULL || type == NULL || genre == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *genre = NULL;
    if (gn_strcmp(type, "1") == 0) {
        if (track->genres == NULL || track->genre_count == 0)
            return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
        genres = track->genres;
        count = track->genre_count;
    } else if (gn_strcmp(type, "2") == 0) {
        if (track->genres_v2 == NULL || track->genre_v2_count == 0)
            return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
        genres = track->genres_v2;
        count = track->genre_v2_count;
    }
    for (; i < count; i++) {
        if (genres[i]->primary == 1) {
            *genre = genres[i];
            break;
        }
    }
    if (*genre == NULL)
        *genre = genres[0];
    return 0;
}

gn_error gn_album_data_get_primary_track_genre_id_v1(gn_track *track, gn_char **id)
{
    gn_error error = 0;
    gn_genre *genre = NULL;

    if (track == NULL || id == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    error = gn_album_data_get_primary_track_genre(track, "1", &genre);
    if (error == 0)
        *id = genre->id;
    return error;
}

gn_error gn_album_data_get_track_genre_array_size(void *handle, const gn_char *type, gn_uint32 *size)
{
    gn_track *track = handle;

    if (track == NULL || type == NULL || size == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (gn_strcmp(type, "1") == 0)
        *size = track->genre_count;
    else if (gn_strcmp(type, "2") == 0)
        *size = track->genre_v2_count;
    return 0;
}

gn_error gn_album_data_get_track_genre(void *handle, const gn_char *type, gn_uint32 index, gn_genre **genre)
{
    gn_track *track = handle;

    if (track == NULL || type == NULL || genre == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (gn_strcmp(type, "1") == 0) {
        if (track->genres == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
        if (index + 1 > track->genre_count)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
        *genre = track->genres[index];
    } else if (gn_strcmp(type, "2") == 0) {
        if (track->genres_v2 == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
        if (index + 1 > track->genre_v2_count)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
        *genre = track->genres_v2[index];
    }
    if (*genre == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_track_artist_type(gn_track *track, gn_artist_type **type)
{
    if (track == NULL || type == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *type = track->artist_type;
    if (*type == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_primary_track_artist_era(gn_track *track, gn_artist_era **era)
{
    gn_uint32 i = 0;
    gn_uint32 count;
    gn_artist_era **eras;

    if (track == NULL || era == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *era = NULL;
    if (track->eras == NULL || track->era_count == 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    eras = track->eras;
    count = track->era_count;
    for (; i < count; i++) {
        if (eras[i]->primary == 1) {
            *era = eras[i];
            break;
        }
    }
    if (*era == NULL)
        *era = eras[0];
    if (*era == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_track_artist_era(gn_track *track, gn_artist_era **era)
{
    return gn_album_data_get_primary_track_artist_era(track, era);
}

gn_error gn_album_data_get_track_artist_era_array_size(gn_track *track, gn_uint32 *size)
{
    if (track != NULL && size != NULL) {
        *size = track->era_count;
        return 0;
    }
    return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
}

gn_error gn_album_data_get_track_artist_era_by_index(gn_track *track, gn_uint32 index, gn_artist_era **era)
{
    if (track == NULL || era == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (track->eras == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    if (index + 1 > track->era_count)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *era = track->eras[index];
    if (*era == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_track_artist_origin(gn_track *track, gn_artist_origin **origin)
{
    if (track == NULL || origin == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *origin = track->origin;
    if (*origin == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_track_popularity(gn_track *track, gn_uint16 version, gn_char **popularity)
{
    if (track == NULL || popularity == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    switch (version) {
    case 1:
        *popularity = track->popularity;
        break;
    case 2:
        *popularity = track->popularity_v2;
        break;
    default:
        *popularity = NULL;
        break;
    }
    return 0;
}

gn_error gn_album_data_get_track_year(gn_track *track, gn_char **year)
{
    if (track == NULL || year == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *year = track->year;
    if (*year == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_genre_name(gn_genre *genre, gn_char **name)
{
    if (genre == NULL || name == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *name = genre->name;
    if (*name == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_genre_id(gn_genre *genre, gn_char **id)
{
    if (genre == NULL || id == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *id = genre->id;
    if (*id == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_album_ptitle(gn_album *album, gn_title **title)
{
    if (album == NULL || title == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *title = album->title;
    if (*title == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_album_partist(gn_album *album, gn_name **artist)
{
    if (album == NULL || artist == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *artist = album->artist;
    if (*artist == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_track_ptitle(gn_track *track, gn_title **title)
{
    if (track == NULL || title == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *title = track->title;
    if (*title == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_track_partist(gn_track *track, gn_name **artist)
{
    if (track == NULL || artist == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *artist = track->artist;
    if (*artist == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_title_phonetic_string(gn_title *title, const gn_char *language, gn_uint16 kind, gn_char **string)
{
    gn_uint32 i;
    gn_uint32 count;
    gn_phonetic **phonetics;

    if (title == NULL || string == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (title->phonetic_count == 0 || title->phonetics == NULL) {
        *string = NULL;
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    }
    count = title->phonetic_count;
    phonetics = title->phonetics;
    for (i = 0; i < count; i++) {
        if (language == NULL || phonetics[i]->language == NULL || gn_stricmp(language, phonetics[i]->language) == 0) {
            if (kind == phonetics[i]->kind) {
                *string = phonetics[i]->string;
                return 0;
            }
        }
    }
    *string = NULL;
    return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
}

gn_error gn_album_data_get_name_phonetic_string(gn_name *name, const gn_char *language, gn_uint16 kind, gn_char **string)
{
    gn_uint32 i;
    gn_uint32 count;
    gn_phonetic **phonetics;

    if (name == NULL || string == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (name->phonetic_count == 0 || name->phonetics == NULL) {
        *string = NULL;
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    }
    count = name->phonetic_count;
    phonetics = name->phonetics;
    for (i = 0; i < count; i++) {
        if (language == NULL || phonetics[i]->language == NULL || gn_stricmp(language, phonetics[i]->language) == 0) {
            if (kind == phonetics[i]->kind) {
                *string = phonetics[i]->string;
                return 0;
            }
        }
    }
    *string = NULL;
    return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
}

gn_error gn_album_data_get_album_xid(gn_album *album, const gn_char *source, const gn_char *type, gn_xid **xid)
{
    gn_uint32 i;
    gn_uint32 count;
    gn_xid **xids;

    if (album == NULL || xid == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (album->xid_count == 0 || album->xids == NULL) {
        *xid = NULL;
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    }
    count = album->xid_count;
    xids = album->xids;
    for (i = 0; i < count; i++) {
        if (source == NULL || xids[i]->data_source == NULL || gn_stricmp(source, xids[i]->data_source) == 0) {
            if (type == NULL || xids[i]->data_type == NULL || gn_stricmp(type, xids[i]->data_type) == 0) {
                *xid = xids[i];
                return 0;
            }
        }
    }
    *xid = NULL;
    return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
}

gn_error gn_album_data_get_track_xid(gn_track *track, const gn_char *source, const gn_char *type, gn_xid **xid)
{
    gn_uint32 i;
    gn_uint32 count;
    gn_xid **xids;

    if (track == NULL || xid == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (track->xid_count == 0 || track->xids == NULL) {
        *xid = NULL;
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    }
    count = track->xid_count;
    xids = track->xids;
    for (i = 0; i < count; i++) {
        if (source == NULL || xids[i]->data_source == NULL || gn_stricmp(source, xids[i]->data_source) == 0) {
            if (type == NULL || xids[i]->data_type == NULL || gn_stricmp(type, xids[i]->data_type) == 0) {
                *xid = xids[i];
                return 0;
            }
        }
    }
    *xid = NULL;
    return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
}

gn_error gn_album_data_get_album_xid_array_size(gn_album *album, gn_uint32 *size)
{
    if (album != NULL && size != NULL) {
        *size = album->xid_count;
        return 0;
    }
    return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
}

gn_error gn_album_data_get_album_xid_by_index(gn_album *album, gn_uint32 index, gn_xid **xid)
{
    if (album == NULL || xid == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (album->xids == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    if (index + 1 > album->xid_count)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *xid = album->xids[index];
    if (*xid == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_track_xid_array_size(gn_track *track, gn_uint32 *size)
{
    if (track != NULL && size != NULL) {
        *size = track->xid_count;
        return 0;
    }
    return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
}

gn_error gn_album_data_get_track_xid_by_index(gn_track *track, gn_uint32 index, gn_xid **xid)
{
    if (track == NULL || xid == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (track->xids == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    if (index + 1 > track->xid_count)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *xid = track->xids[index];
    if (*xid == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_xid_id_string(gn_xid *xid, gn_char **id)
{
    if (xid == NULL || id == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *id = xid->id;
    if (*id == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_xid_token(gn_xid *xid, gn_char **token)
{
    if (xid == NULL || token == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *token = xid->token;
    if (*token == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_xid_data_source(gn_xid *xid, gn_char **data_source)
{
    if (xid == NULL || data_source == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *data_source = xid->data_source;
    if (*data_source == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_xid_data_type(gn_xid *xid, gn_char **data_type)
{
    if (xid == NULL || data_type == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *data_type = xid->data_type;
    if (*data_type == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_artist_type_name(gn_artist_type *type, gn_char **name)
{
    if (type == NULL || name == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *name = type->name;
    if (*name == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_artist_era_name(gn_artist_era *era, gn_char **name)
{
    if (era == NULL || name == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *name = era->name;
    if (*name == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_artist_origin_name(gn_artist_origin *origin, gn_char **name)
{
    if (origin == NULL || name == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *name = origin->name;
    if (*name == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_get_ext_data(void *handle, gn_ext_data **ext_data)
{
    gn_album *album = handle;
    gn_bool found = 0;
    gn_error error;

    if (album == NULL || ext_data == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (album->ext_data == NULL) {
        error = gn_ext_data_init(&album->ext_data);
        if (error)
            return error;
        if (album->artist_type != NULL && album->artist_type->id != NULL) {
            album->ext_data->artist_type = gn_strtoul(album->artist_type->id, NULL, 10);
            found = 1;
        }
        if (album->era_count != 0 && album->eras != NULL) {
            gn_artist_era *era = NULL;

            error = gn_album_data_get_primary_album_artist_era(album, &era);
            if (error == 0 && era != NULL) {
                album->ext_data->era = gn_strtoul(era->id, NULL, 10);
                found = 1;
            }
        }
        if (album->genre_v2_count != 0 && album->genres_v2 != NULL) {
            gn_uint32 i;
            gn_bool primary = 0;
            gn_genre *genre = NULL;

            error = gn_album_data_get_primary_album_genre(album, "2", &genre);
            if (error == 0 && genre != NULL) {
                if (genre->primary == 1)
                    primary = 1;
                album->ext_data->genre = gn_strtoul(genre->id, NULL, 10);
                found = 1;
            }
            if (primary == 1) {
                for (i = 0; i < album->genre_v2_count; i++) {
                    gn_genre *other = album->genres_v2[i];

                    if (other->primary == 0) {
                        album->ext_data->secondary_genre = gn_strtoul(other->id, NULL, 10);
                        found = 1;
                        break;
                    }
                }
            }
        }
        if (album->origin != NULL && album->origin->id != NULL) {
            album->ext_data->origin = gn_strtoul(album->origin->id, NULL, 10);
            found = 1;
        }
        if (album->popularity_v2 != NULL) {
            album->ext_data->popularity = gn_strtoul(album->popularity_v2, NULL, 10);
            found = 1;
        }
    } else {
        found = 1;
    }
    if (!found) {
        if (album->ext_data != NULL)
            gn_ext_data_smart_free(&album->ext_data);
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    }
    *ext_data = album->ext_data;
    return 0;
}

gn_error gn_album_track_get_ext_data(void *handle, gn_ext_data **ext_data)
{
    gn_track *track = handle;
    gn_bool found = 0;
    gn_error error;

    if (track == NULL || ext_data == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (track->ext_data == NULL) {
        error = gn_ext_data_init(&track->ext_data);
        if (error)
            return error;
        if (track->artist_type != NULL && track->artist_type->id != NULL) {
            track->ext_data->artist_type = gn_strtoul(track->artist_type->id, NULL, 10);
            found = 1;
        }
        if (track->era_count != 0 && track->eras != NULL) {
            gn_artist_era *era = NULL;

            error = gn_album_data_get_primary_track_artist_era(track, &era);
            if (error == 0 && era != NULL) {
                track->ext_data->era = gn_strtoul(era->id, NULL, 10);
                found = 1;
            }
        }
        if (track->genre_v2_count != 0 && track->genres_v2 != NULL) {
            gn_uint32 i;
            gn_bool primary = 0;
            gn_genre *genre = NULL;

            error = gn_album_data_get_primary_track_genre(track, "2", &genre);
            if (error == 0 && genre != NULL) {
                if (genre->primary == 1)
                    primary = 1;
                track->ext_data->genre = gn_strtoul(genre->id, NULL, 10);
                found = 1;
            }
            if (primary == 1) {
                for (i = 0; i < track->genre_v2_count; i++) {
                    gn_genre *other = track->genres_v2[i];

                    if (other->primary == 0) {
                        track->ext_data->secondary_genre = gn_strtoul(other->id, NULL, 10);
                        found = 1;
                        break;
                    }
                }
            }
        }
        if (track->origin != NULL && track->origin->id != NULL) {
            track->ext_data->origin = gn_strtoul(track->origin->id, NULL, 10);
            found = 1;
        }
        if (track->popularity_v2 != NULL) {
            track->ext_data->popularity = gn_strtoul(track->popularity_v2, NULL, 10);
            found = 1;
        }
    } else {
        found = 1;
    }
    if (!found) {
        if (track->ext_data != NULL)
            gn_ext_data_smart_free(&track->ext_data);
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    }
    *ext_data = track->ext_data;
    return 0;
}

gn_error gn_album_data_get_album_label(gn_album *album, gn_char **label)
{
    if (album == NULL || label == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *label = album->label;
    if (*label == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_album_disc_in_set(gn_album *album, gn_char **disc)
{
    if (album == NULL || disc == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *disc = album->disc_in_set;
    if (*disc == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_album_total_in_set(gn_album *album, gn_char **total)
{
    if (album == NULL || total == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *total = album->total_in_set;
    if (*total == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_get_title_array(gn_album *album, gn_title_array **titles)
{
    if (album == NULL || titles == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *titles = album->titles;
    if (*titles == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_track_get_title_array(gn_track *track, gn_title_array **titles)
{
    if (track == NULL || titles == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *titles = track->titles;
    if (*titles == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_title_array_get_size(gn_title_array *array, gn_uint32 *size)
{
    if (array == NULL || size == NULL)
        return GN_ERROR(GNPKG_GCSP, GNERR_BADARG);
    *size = array->count;
    return 0;
}

gn_error gn_album_data_title_array_get_element(gn_title_array *array, gn_uint32 index, gn_title **element)
{
    if (array == NULL || element == NULL)
        return GN_ERROR(GNPKG_GCSP, GNERR_BADARG);
    if (index >= array->count)
        return GN_ERROR(GNPKG_GCSP, GNERR_RANGE);
    *element = array->items[index];
    if (*element == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_title_get_display_string(gn_title *title, gn_char **string)
{
    if (title == NULL || string == NULL)
        return GN_ERROR(GNPKG_GCSP, GNERR_BADARG);
    *string = title->display;
    if (*string == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_title_get_display_type(gn_title *title, gn_uint32 *type)
{
    if (title == NULL || type == NULL)
        return GN_ERROR(GNPKG_GCSP, GNERR_BADARG);
    *type = title->display_type;
    return 0;
}

gn_error gn_album_data_get_artist_name_array(gn_album *album, gn_name_array **names)
{
    if (album == NULL || names == NULL)
        return GN_ERROR(GNPKG_GCSP, GNERR_BADARG);
    *names = NULL;
    if (album->artist_credit != NULL)
        *names = album->artist_credit->names;
    if (*names == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_track_get_artist_name_array(gn_track *track, gn_name_array **names)
{
    if (track == NULL || names == NULL)
        return GN_ERROR(GNPKG_GCSP, GNERR_BADARG);
    *names = NULL;
    if (track->artist_credit != NULL)
        *names = track->artist_credit->names;
    if (*names == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_name_array_get_size(gn_name_array *array, gn_uint32 *size)
{
    if (array == NULL || size == NULL)
        return GN_ERROR(GNPKG_GCSP, GNERR_BADARG);
    *size = array->count;
    return 0;
}

gn_error gn_album_data_name_array_get_element(gn_name_array *array, gn_uint32 index, gn_name **element)
{
    if (array == NULL || element == NULL)
        return GN_ERROR(GNPKG_GCSP, GNERR_BADARG);
    if (index >= array->count)
        return GN_ERROR(GNPKG_GCSP, GNERR_RANGE);
    *element = array->items[index];
    if (*element == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_name_get_display_string(gn_name *name, gn_char **string)
{
    if (name == NULL || string == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *string = name->display;
    if (*string == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_name_get_display_type(gn_name *name, gn_uint32 *type)
{
    if (name == NULL || type == NULL)
        return GN_ERROR(GNPKG_GCSP, GNERR_BADARG);
    *type = name->display_type;
    return 0;
}

gn_error gn_album_data_get_credit_array(gn_album *album, gn_credit_array **credits)
{
    if (album == NULL || credits == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (album->credits == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    *credits = album->credits;
    return 0;
}

gn_error gn_album_data_track_get_credit_array(gn_track *track, gn_credit_array **credits)
{
    if (track == NULL || credits == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (track->credits == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    *credits = track->credits;
    return 0;
}

gn_error gn_album_data_credit_array_get_size(gn_credit_array *array, gn_uint32 *size)
{
    if (array != NULL && size != NULL) {
        *size = array->count;
        return 0;
    }
    return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
}

gn_error gn_album_data_credit_array_get_element(gn_credit_array *array, gn_uint32 index, gn_credit **element)
{
    if (array == NULL || element == NULL || index + 1 > array->count)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *element = array->items[index];
    if (*element == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_credit_is_featured(gn_credit *credit, gn_bool *featured)
{
    if (credit != NULL && featured != NULL) {
        *featured = credit->featured;
        return 0;
    }
    return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
}

gn_error gn_album_data_credit_get_name(gn_credit *credit, gn_name **name)
{
    if (credit == NULL || name == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *name = credit->name;
    if (*name == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_credit_get_role_id(gn_credit *credit, gn_char **id)
{
    if (credit == NULL || id == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *id = credit->role_id;
    if (*id == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_credit_get_role_name(gn_credit *credit, gn_char **name)
{
    if (credit == NULL || name == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *name = credit->role_name;
    if (*name == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

gn_error gn_album_data_convert_string(gn_uint16 format, struct xml_element *element, const gn_char *name, gn_char **string)
{
    switch (format) {
    case 1:
        return gn_GCSP_convert_string(element, name, string);
    case 2:
        return gn_ECDDB_convert_string(element, name, string);
    default:
        return 0;
    }
}

gn_error gn_album_data_convert_title(gn_uint16 format, struct xml_element *element, gn_title **title)
{
    switch (format) {
    case 1:
        return gn_GCSP_convert_title(element, title);
    case 2:
        return gn_ECDDB_convert_title(element, title);
    default:
        return 0;
    }
}

gn_error gn_album_data_convert_name(gn_uint16 format, struct xml_element *element, gn_name **name)
{
    switch (format) {
    case 1:
        return gn_GCSP_convert_name(element, name);
    case 2:
        return gn_ECDDB_convert_name(element, name);
    default:
        return 0;
    }
}

gn_error gn_album_data_convert_genre(gn_uint16 format, struct xml_element *element, gn_genre **genre)
{
    switch (format) {
    case 1:
        return gn_GCSP_convert_genre(element, genre);
    case 2:
        return gn_ECDDB_convert_genre(element, genre);
    default:
        return 0;
    }
}

gn_error gn_album_data_convert_artist_type(gn_uint16 format, struct xml_element *element, gn_artist_type **type)
{
    gn_error error;

    if (format == 1)
        error = gn_GCSP_convert_artist_type(element, type);
    else
        error = 0;
    return error;
}

gn_error gn_album_data_convert_artist_era(gn_uint16 format, struct xml_element *element, gn_artist_era **era)
{
    switch (format) {
    case 1:
        return gn_GCSP_convert_artist_era(element, era);
    case 2:
        return GN_ERROR(GNPKG_CONVERT, GNERR_NOTSUPPORTED);
    default:
        return 0;
    }
}

gn_error gn_album_data_convert_artist_origin(gn_uint16 format, struct xml_element *element, gn_artist_origin **origin)
{
    switch (format) {
    case 1:
        return gn_GCSP_convert_artist_origin(element, origin);
    case 2:
        return GN_ERROR(GNPKG_CONVERT, GNERR_NOTSUPPORTED);
    default:
        return 0;
    }
}

gn_error gn_album_data_convert_genre_array(gn_uint16 format, struct xml_element *element, gn_genre ***genres, gn_uint32 *count, const gn_char *version)
{
    switch (format) {
    case 1:
        return gn_GCSP_convert_genre_array(element, genres, count, version);
    case 2:
        return GN_ERROR(GNPKG_CONVERT, GNERR_NOTSUPPORTED);
    default:
        return 0;
    }
}

gn_error gn_album_data_convert_album(gn_uint16 format, struct xml_element *element, gn_album **album)
{
    switch (format) {
    case 1:
        return gn_GCSP_convert_album(element, album);
    case 2:
        return gn_ECDDB_convert_album(element, album);
    default:
        return 0;
    }
}

gn_error gn_album_data_convert_extend_album(gn_uint16 format, struct xml_element *element, gn_album *album)
{
    switch (format) {
    case 1:
        return gn_GCSP_convert_extend_album(element, album);
    case 2:
        return GN_ERROR(GNPKG_CONVERT, GNERR_NOTSUPPORTED);
    default:
        return 0;
    }
}

void gn_album_data_release_xid_array(gn_xid ***xids, gn_uint32 *count)
{
    gn_uint32 i = 0;

    if (xids == NULL || *xids == NULL || count == NULL)
        return;
    for (i = 0; i < *count; i++)
        gn_album_data_release_xid(&(*xids)[i]);
    *count = 0;
    GN_SMART_FREE(xids);
}

void gn_album_data_release_xid(gn_xid **handle)
{
    gn_xid **xid;

    if (handle == NULL || *handle == NULL)
        return;
    xid = handle;
    GN_SMART_FREE(&(*xid)->id);
    GN_SMART_FREE(&(*xid)->data_source);
    GN_SMART_FREE(&(*xid)->token);
    GN_SMART_FREE(&(*xid)->data_type);
    GN_SMART_FREE(handle);
}

void gn_album_data_release_phonetic_array(gn_phonetic ***phonetics, gn_uint32 *count)
{
    gn_uint32 i = 0;

    if (phonetics == NULL || *phonetics == NULL || count == NULL)
        return;
    for (i = 0; i < *count; i++)
        gn_album_data_release_phonetic(&(*phonetics)[i]);
    *count = 0;
    GN_SMART_FREE(phonetics);
}

void gn_album_data_release_phonetic(gn_phonetic **handle)
{
    gn_phonetic **phonetic;

    if (handle == NULL || *handle == NULL)
        return;
    phonetic = handle;
    GN_SMART_FREE(&(*phonetic)->string);
    GN_SMART_FREE(&(*phonetic)->language);
    GN_SMART_FREE(handle);
}

void gn_album_data_release_title(gn_title **handle)
{
    gn_title **title;

    if (handle == NULL || *handle == NULL)
        return;
    title = handle;
    gn_album_data_release_phonetic_array(&(*title)->phonetics, &(*title)->phonetic_count);
    GN_SMART_FREE(&(*title)->display);
    GN_SMART_FREE(&(*title)->prefix);
    GN_SMART_FREE(&(*title)->sort);
    GN_SMART_FREE(handle);
}

gn_error release_title_array(gn_title_array **titles)
{
    if (titles == NULL || *titles == NULL)
        return 0;
    while ((*titles)->count) {
        gn_album_data_release_title(&(*titles)->items[(*titles)->count - 1]);
        (*titles)->count--;
    }
    GN_SMART_FREE(&(*titles)->items);
    GN_SMART_FREE(titles);
    return 0;
}

void gn_album_data_release_name(gn_name **handle)
{
    gn_name **name;

    if (handle == NULL || *handle == NULL)
        return;
    name = handle;
    gn_album_data_release_phonetic_array(&(*name)->phonetics, &(*name)->phonetic_count);
    GN_SMART_FREE(&(*name)->display);
    GN_SMART_FREE(&(*name)->first);
    GN_SMART_FREE(&(*name)->last);
    GN_SMART_FREE(&(*name)->prefix);
    GN_SMART_FREE(handle);
}

gn_error release_name_array(gn_name_array **names)
{
    if (names == NULL || *names == NULL)
        return 0;
    while ((*names)->count) {
        gn_album_data_release_name(&(*names)->items[(*names)->count - 1]);
        (*names)->count--;
    }
    GN_SMART_FREE(&(*names)->items);
    GN_SMART_FREE(names);
    return 0;
}

void gn_album_data_release_genre(gn_genre **handle)
{
    gn_genre **genre;

    if (handle == NULL || *handle == NULL)
        return;
    genre = handle;
    GN_SMART_FREE(&(*genre)->name);
    GN_SMART_FREE(&(*genre)->id);
    GN_SMART_FREE(handle);
}

void gn_album_data_release_genre_array(gn_genre ***genres, gn_uint32 *count)
{
    gn_uint32 i = 0;

    if (genres == NULL || *genres == NULL || count == NULL)
        return;
    for (i = 0; i < *count; i++)
        gn_album_data_release_genre(&(*genres)[i]);
    *count = 0;
    GN_SMART_FREE(genres);
}

void gn_album_data_release_artist_type(gn_artist_type **handle)
{
    gn_artist_type **type;

    if (handle == NULL || *handle == NULL)
        return;
    type = handle;
    GN_SMART_FREE(&(*type)->name);
    GN_SMART_FREE(&(*type)->id);
    GN_SMART_FREE(handle);
}

void gn_album_data_release_artist_era_array(gn_artist_era ***eras, gn_uint32 *count)
{
    gn_uint32 i = 0;

    if (eras == NULL || *eras == NULL || count == NULL)
        return;
    for (i = 0; i < *count; i++)
        gn_album_data_release_artist_era(&(*eras)[i]);
    *count = 0;
    GN_SMART_FREE(eras);
}

void gn_album_data_release_artist_era(gn_artist_era **handle)
{
    gn_artist_era **era;

    if (handle == NULL || *handle == NULL)
        return;
    era = handle;
    GN_SMART_FREE(&(*era)->name);
    GN_SMART_FREE(&(*era)->id);
    GN_SMART_FREE(handle);
}

void gn_album_data_release_artist_origin(gn_artist_origin **handle)
{
    gn_artist_origin **origin;

    if (handle == NULL || *handle == NULL)
        return;
    origin = handle;
    GN_SMART_FREE(&(*origin)->name);
    GN_SMART_FREE(&(*origin)->id);
    GN_SMART_FREE(handle);
}

void gn_album_data_release_track(gn_track **handle)
{
    gn_track **track;

    if (handle == NULL || *handle == NULL)
        return;
    track = handle;
    if ((*track)->credits == NULL)
        gn_album_data_release_name(&(*track)->artist);
    else
        gn_album_data_release_credit_array(&(*track)->credits);
    gn_album_data_release_genre_array(&(*track)->genres, &(*track)->genre_count);
    gn_album_data_release_genre_array(&(*track)->genres_v2, &(*track)->genre_v2_count);
    gn_album_data_release_artist_era_array(&(*track)->eras, &(*track)->era_count);
    gn_album_data_release_artist_type(&(*track)->artist_type);
    gn_album_data_release_artist_origin(&(*track)->origin);
    GN_SMART_FREE(&(*track)->ordinal);
    GN_SMART_FREE(&(*track)->popularity);
    GN_SMART_FREE(&(*track)->popularity_v2);
    GN_SMART_FREE(&(*track)->year);
    if ((*track)->titles == NULL)
        gn_album_data_release_title(&(*track)->title);
    else
        release_title_array(&(*track)->titles);
    gn_album_data_release_xid_array(&(*track)->xids, &(*track)->xid_count);
    GN_SMART_FREE(&(*track)->tuid);
    GN_SMART_FREE(&(*track)->tuid_tag);
    gn_ext_data_smart_free(&(*track)->ext_data);
    GN_SMART_FREE(handle);
}

void gn_album_data_release_track_array(gn_track ***handle, gn_uint32 *count)
{
    gn_uint32 i = 0;
    gn_track ***tracks;

    if (handle == NULL || *handle == NULL || count == NULL)
        return;
    tracks = handle;
    for (i = 0; i < *count; i++)
        gn_album_data_release_track(&(*tracks)[i]);
    *count = 0;
    GN_SMART_FREE(handle);
}

void gn_album_data_release_album(gn_album **handle)
{
    gn_album **album;

    if (handle == NULL || *handle == NULL)
        return;
    album = handle;
    if ((*album)->credits == NULL)
        gn_album_data_release_name(&(*album)->artist);
    else
        gn_album_data_release_credit_array(&(*album)->credits);
    gn_album_data_release_genre_array(&(*album)->genres, &(*album)->genre_count);
    gn_album_data_release_genre_array(&(*album)->genres_v2, &(*album)->genre_v2_count);
    gn_album_data_release_artist_era_array(&(*album)->eras, &(*album)->era_count);
    gn_album_data_release_artist_type(&(*album)->artist_type);
    gn_album_data_release_artist_origin(&(*album)->origin);
    GN_SMART_FREE(&(*album)->popularity);
    GN_SMART_FREE(&(*album)->popularity_v2);
    GN_SMART_FREE(&(*album)->revision);
    GN_SMART_FREE(&(*album)->language);
    if ((*album)->titles == NULL)
        gn_album_data_release_title(&(*album)->title);
    else
        release_title_array(&(*album)->titles);
    gn_album_data_release_track_array(&(*album)->tracks, &(*album)->track_count);
    GN_SMART_FREE(&(*album)->track_total);
    gn_album_data_release_xid_array(&(*album)->xids, &(*album)->xid_count);
    GN_SMART_FREE(&(*album)->tuid);
    GN_SMART_FREE(&(*album)->tuid_tag);
    GN_SMART_FREE(&(*album)->year);
    GN_SMART_FREE(&(*album)->label);
    GN_SMART_FREE(&(*album)->disc_in_set);
    GN_SMART_FREE(&(*album)->total_in_set);
    gn_ext_data_smart_free(&(*album)->ext_data);
    GN_SMART_FREE(handle);
}

void gn_album_data_release_credit_array(gn_credit_array **credits)
{
    gn_uint32 i = 0;
    gn_credit_array *array;

    if (credits == NULL || *credits == NULL)
        return;
    array = *credits;
    if (array->count) {
        for (i = 0; i < array->count; i++)
            gn_album_data_release_credit(&array->items[i]);
    }
    GN_SMART_FREE(&array->items);
    GN_SMART_FREE(credits);
}

void gn_album_data_release_credit(gn_credit **handle)
{
    gn_credit **credit;

    if (handle == NULL || *handle == NULL)
        return;
    credit = handle;
    release_name_array(&(*credit)->names);
    GN_SMART_FREE(&(*credit)->role_name);
    GN_SMART_FREE(&(*credit)->role_id);
    release_role_array(&(*credit)->roles);
    GN_SMART_FREE(handle);
}

void release_role(gn_role **handle)
{
    gn_role **role;

    if (handle == NULL || *handle == NULL)
        return;
    role = handle;
    GN_SMART_FREE(&(*role)->name);
    GN_SMART_FREE(&(*role)->id);
    GN_SMART_FREE(handle);
}

void release_role_array(gn_role_array **roles)
{
    gn_uint32 i = 0;
    gn_role_array *array;

    if (roles == NULL || *roles == NULL)
        return;
    array = *roles;
    if (array->count) {
        for (i = 0; i < array->count; i++)
            release_role(&array->items[i]);
    }
    GN_SMART_FREE(&array->items);
    GN_SMART_FREE(roles);
}
