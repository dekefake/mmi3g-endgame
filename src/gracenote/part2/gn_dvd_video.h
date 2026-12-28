#ifndef GN_DVD_VIDEO_H
#define GN_DVD_VIDEO_H

#include "gn_gcsp.h"

#define DVD_CREDIT_ROLE_LIST 0x40006
#define DVD_DESCRIPTOR_LIST 0x40007
#define DVD_RATING_LIST 0x4000d

typedef struct gn_dvd_tui {
    gn_char_t *id;
    gn_char_t *tag;
} gn_dvd_tui_t;

typedef struct gn_dvd_descriptor {
    gn_char_t *name;
    gn_uint32_t rank;
} gn_dvd_descriptor_t;

typedef struct gn_dvd_credit {
    gn_uint32_t reserved;
    gn_char_t *group_id;
    gn_char_t *group;
    gn_char_t *role_id;
    gn_char_t *role;
    gn_char_t *name;
    gn_uint32_t names;
    gn_char_t **character;
} gn_dvd_credit_t;

typedef struct gn_dvd_chapter {
    gn_uint32_t reserved;
    gn_char_t *title;
    gn_char_t *ordinal;
    gn_char_t *notes;
    gn_char_t *seconds;
    gn_char_t *minutes;
    gn_dvd_tui_t *tui;
} gn_dvd_chapter_t;

typedef struct gn_dvd_feature {
    gn_uint32_t reserved;
    gn_char_t *title;
    gn_char_t *ordinal;
    gn_char_t *notes;
    gn_char_t *seconds;
    gn_char_t *minutes;
    gn_char_t *type;
    gn_char_t *release_date;
    gn_char_t *chapter_count;
    gn_uint32_t chapters;
    gn_dvd_chapter_t *chapter;
    gn_char_t *rating;
    gn_char_t *rating_system;
    gn_char_t *rating_reason;
    gn_uint32_t credits;
    gn_dvd_credit_t *credit;
    gn_dvd_tui_t *tui;
    gn_uint32_t descriptors;
    gn_dvd_descriptor_t *descriptor;
    gn_char_t *tagline;
    gn_char_t *synopsis;
    gn_char_t *summary;
} gn_dvd_feature_t;

typedef struct gn_dvd_side {
    gn_uint32_t reserved;
    gn_char_t *title;
    gn_char_t *ordinal;
    gn_char_t *notes;
    gn_char_t *feature_count;
    gn_uint32_t features;
    gn_dvd_feature_t *feature;
    gn_dvd_tui_t *tui;
} gn_dvd_side_t;

typedef struct gn_dvd_disc {
    gn_uint32_t reserved;
    gn_char_t *title;
    gn_char_t *ordinal;
    gn_char_t *notes;
    gn_char_t *side_count;
    gn_uint32_t sides;
    gn_dvd_side_t *side;
    gn_dvd_tui_t *tui;
} gn_dvd_disc_t;

typedef struct gn_dvd_set {
    const gn_char_t *signature;
    gn_uint32_t reserved[7];
    gn_char_t *title;
    gn_char_t *edition;
    gn_char_t *notes;
    gn_char_t *revision;
    gn_char_t *disc_count;
    gn_uint32_t discs;
    gn_dvd_disc_t *disc;
    gn_dvd_tui_t *tui;
} gn_dvd_set_t;

typedef struct gn_dvd_matches {
    gn_uint32_t tuis;
    gn_uint32_t *tui;
    gn_uint32_t sets;
    gn_dvd_set_t **set;
    gn_uint32_t reserved;
} gn_dvd_matches_t;

typedef struct gn_list_element gn_list_element_t;

gn_error_t gn_list_raw_get_element_by_id_str(gn_uint32_t list, const gn_char_t *id, gn_list_element_t **element);
gn_error_t gn_list_element_get_name(gn_list_element_t *element, gn_char_t **name);
gn_error_t gn_list_element_get_parents_strs(gn_list_element_t *element, gn_uint16_t *count, gn_char_t **parents);
gn_error_t gn_list_free_element(gn_handle_t list, gn_list_element_t *element);

uxml_element_t *uXMLGetSiblingElement(uxml_element_t *element);
uxml_element_t *GetXMLSiblingTag(uxml_element_t *element);

gn_error_t gn_dvd_video_data_release_dvd(gn_dvd_set_t **set);
gn_error_t gn_GCSP_convert_dvd_video_set(uxml_element_t *element, gn_dvd_set_t **set);
gn_error_t gn_GCSP_convert_all_dvd_video_sets(uxml_element_t *response, gn_dvd_matches_t **matches);
gn_error_t gn_GCSP_destroy_dvd_video_matches(gn_dvd_matches_t **matches);

#endif
