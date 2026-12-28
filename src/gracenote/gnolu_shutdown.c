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

void gnolu_shutdown(void)
{
    gnolu_initialized = 0;
    override_unstored = 0;
    FREE(override_client_id)
    FREE(override_client_tag)
    FREE(override_user_id)
    FREE(override_user_tag)
    FREE(override_version)
    override_set = 0;
}

gnolu_handle *gnolu_get_handle(gn_uint32 selector)
{
    return _search_open_olcs(selector);
}

const gn_char str_reg_xml_2[] = "reg.xml";

gn_error gnolu_open_olc(gn_uint32 selector, const gn_olu_cfg *cfg, gnolu_handle **handle)
{
    gn_error error;
    gnolu_handle *olc;
    gnolu_handle *opened;

    if (cfg == NULL)
        return OLUERR(GNERR_BADARG);
    if (!gnolu_initialized)
        return OLUERR(GNERR_NOTREADY);
    if ((selector & 0xff000) != GN_PACKAGE_ONLINE)
        return OLUERR(GNERR_BADARG);
    olc = _search_open_olcs(selector);
    if (olc != NULL)
        return OLUERR(GNERR_BUSY);
    olc = _gnmem_malloc(sizeof(*olc));
    if (olc == NULL)
        return OLUERR(GNERR_NOMEM);
    gnmem_memset(olc, 0, sizeof(*olc));
    olc->next = open_olcs;
    open_olcs = olc;
    opened = olc;
    opened->selector = selector;
    error = olu_set_cfg(opened, NULL);
    if (error)
        return error;
    error = olu_set_cfg(opened, cfg);
    if (error)
        return error;
    if (cfg->connect_timeout_set == 1)
        gncomm_set_connect_timeout(olc->cfg.connect_timeout);
    if (cfg->transfer_timeout_set == 1)
        gncomm_set_transfer_timeout(olc->cfg.transfer_timeout);
    FREE(olc->registration_path)
    if (cfg->registration_path_set == 1) {
        if (cfg->registration_path != NULL) {
            olc->registration_path = gn_strdup(cfg->registration_path);
            if (olc->registration_path == NULL)
                return OLUERR(GNERR_NOMEM);
        }
    } else {
        olc->registration_path = gn_strdup(str_reg_xml_2);
        if (olc->registration_path == NULL)
            return OLUERR(GNERR_NOMEM);
    }
    error = olu_register(olc);
    if (error) {
        gn_GCSP_destroy_validation(olc->validation);
        _gnmem_free(olc->validation);
        olc->validation = NULL;
        return error;
    }
    error = olu_init_http_request(olc);
    if (error) {
        gn_GCSP_destroy_HTTP_req(olc->http_request);
        _gnmem_free(olc->http_request);
        olc->http_request = NULL;
        return error;
    }
    error = olu_init_headers(olc);
    if (error) {
        gn_GCSP_destroy_headers(olc->response_headers);
        _gnmem_free(olc->response_headers);
        olc->response_headers = NULL;
        return error;
    }
    olc->lists_enabled = 0;
    if (handle != NULL)
        *handle = opened;
    return error;
}
