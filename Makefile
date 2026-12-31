SHELL := bash
.SHELLFLAGS := -euo pipefail -c
.DELETE_ON_ERROR:
.SUFFIXES:
MAKEFLAGS += --no-builtin-rules

FWS := $(patsubst layout/%.fw,%,$(wildcard layout/*.fw))
FW_GOAL := $(filter $(FWS),$(MAKECMDGOALS))
ifneq ($(word 2,$(FW_GOAL)),)
ONE_FW := $(filter fw fw-verify release restore firmware,$(MAKECMDGOALS)) $(if $(FW_PKG),FW_PKG)
$(if $(strip $(ONE_FW)),$(error one firmware at a time for $(strip $(ONE_FW)): $(FW_GOAL)))
OTHER_GOALS := $(filter-out $(FWS),$(MAKECMDGOALS))
.PHONY: both $(MAKECMDGOALS)
ifdef SHARED_JOBS
$(FW_GOAL):
	+$(MAKE) $@ $(OTHER_GOALS)
$(OTHER_GOALS): $(FW_GOAL)
	@:
else
JOBS := $(if $(BUILD_JOBS),-j$(BUILD_JOBS),$(if $(filter -j%,$(MAKEFLAGS)),,-j$(shell nproc)))
$(MAKECMDGOALS): both
	@:
both:
	+$(MAKE) $(JOBS) $(MAKECMDGOALS) SHARED_JOBS=1
endif
else
ifneq ($(FW_GOAL),)
override FW := $(FW_GOAL)
endif
$(if $(filter $(FW),$(FWS)),,$(error name the firmware, one of: $(FWS) (make $(or $(firstword $(MAKECMDGOALS)),fw) hnav-eu)))
include layout/$(FW).fw
O := $(FW_OUT)
FW_PKG ?= $(CURDIR)/$(FW_PKG_LINK)

$(shell python3 tools/ninja/generate.py $(FW) >&2)
$(if $(filter 0,$(.SHELLSTATUS)),,$(error no build graph for $(FW)))
include $O/components.mk

.DEFAULT_GOAL := all
.PHONY: all ninja firmware fw release restore verify fw-verify clean list $(COMPONENTS) $(VERIFIED:%=%-verify) $(HELPERS)

FIRMWARE := firmware/$(word 2,$(shell head -1 $(FW_SUMS)))

ifdef ADBLINK_BIN
FW_FILES := $(patsubst efs+:bin/adblink=%,efs+:bin/adblink=$(ADBLINK_BIN),$(FW_FILES))
endif
FW_INFO := efs+:etc/endgame.txt=$O/endgame/endgame.txt

GOALS := $(or $(filter-out $(FWS),$(MAKECMDGOALS)),all)
NINJA_GOALS = $(filter all verify $(COMPONENTS) $(HELPERS) $(VERIFIED:%=%-verify),$(GOALS)) $(if $(filter fw-verify,$(GOALS)),verify) \
              $(if $(filter fw fw-verify release,$(GOALS)),$(filter $O/%,$(foreach f,$(FW_FILES),$(lastword $(subst =, ,$f)))))

ninja:
	ninja -f $O/build.ninja $(if $(SHARED_JOBS),,$(BUILD_JOBS:%=-j %)) $(if $(findstring k,$(firstword -$(MAKEFLAGS))),-k 0) $(NINJA_GOALS)

all verify $(COMPONENTS) $(HELPERS) $(VERIFIED:%=%-verify): ninja

ifdef SHARED_JOBS
.PHONY: $(ELSEWHERE) $(ELSEWHERE:%=%-verify)
$(ELSEWHERE) $(ELSEWHERE:%=%-verify):
	@echo "$@: not in $(FW)"
endif

.PHONY: $(FWS)
$(FW_GOAL): $(if $(filter-out $(FWS),$(MAKECMDGOALS)),,all)
	@:

.PHONY: $O/endgame/endgame.txt
$O/endgame/endgame.txt:
	tools/endgame_info.sh "$(FW_PKG)" $(CURDIR)/$O/endgame $(FW)

fw: ninja $O/endgame/endgame.txt $(FW_VERSION)
	tools/pack_fw.sh "$(FW_PKG)" $(CURDIR)/$O/fw $(FW) $(FW_FILES) $(FW_INFO)

release: fw
	tools/release.sh "$(FW_PKG)" $(FW) $O/fw/card $O/$$(tools/release_name.sh $(FW)).zip $O/endgame/endgame.txt
	tools/check_release.sh $(FW) $O/$$(tools/release_name.sh $(FW)).zip $O/endgame/endgame.txt

restore:
	tools/restore.sh "$(FW_PKG)" $(FW) $O/$(FW_NAME)_restore.zip

firmware $(FIRMWARE):
	tools/unpack_fw.sh "$(FW_PKG)" $(CURDIR)/firmware $(FW)

fw-verify: fw
	tools/fw_verify.sh $O/fw/card $(FW) $(FW_DIFFERS)

list:
	@echo "components: $(COMPONENTS)"
	@echo "verify:     $(VERIFIED:%=%-verify) fw-verify"
	@echo "qnx:        $(HELPERS)"

clean:
	rm -rf $O
endif
