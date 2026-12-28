#include "gracenote.h"

#define OLUERR(code) GN_ERROR(GNPKG_LLU, code)
#define ERROR_CODE(error) ((error) & 0xffff)
#define OLUERR_TOOSMALL 10
#define OLUERR_NOLINK 0x242
#define FREE(p)          \
    if ((p) != NULL) {   \
        _gnmem_free(p);  \
        (p) = NULL;      \
    }

gn_error olu_reset(void *handle)
{
    gnolu_handle *olc = handle;
    gn_error error;

    if (olc == NULL)
        return OLUERR(GNERR_BADARG);
    uXMLSmartDisposeElement(&olc->responses);
    olc->response = NULL;
    olc->album = NULL;
    olc->link = NULL;
    olc->pop = NULL;
    olc->lookup_type = 0;
    olc->spare2 = NULL;
    olc->error = NULL;
    if (olc->dvd_matches != NULL) {
        error = gn_GCSP_destroy_dvd_video_matches(&olc->dvd_matches);
        if (error)
            return error;
    }
    FREE(olc->filter_id)
    FREE(olc->filter_tag)
    FREE(olc->match_id)
    FREE(olc->match_tag)
    FREE(olc->match_title)
    uXMLSmartDisposeElement(&olc->requests);
    error = gn_GCSP_new_XML_requests(&olc->requests);
    if (error)
        return error;
    if (olc->response_headers != NULL) {
        gn_GCSP_destroy_headers(olc->response_headers);
        _gnmem_free(olc->response_headers);
        olc->response_headers = NULL;
    }
    error = gn_GCSP_copy_GCSP_header(&olc->response_headers, olc->headers);
    if (error)
        return error;
    if (olc->response_validation != NULL)
        olu_free_validation(&olc->response_validation);
    error = gn_GCSP_copy_validation(&olc->response_validation, olc->validation);
    if (error)
        return error;
    return 0;
}
