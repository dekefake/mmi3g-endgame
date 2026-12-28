SHELL := bash
.SHELLFLAGS := -euo pipefail -c
.DELETE_ON_ERROR:
.SUFFIXES:
MAKEFLAGS += --no-builtin-rules

FWS := $(patsubst layout/%.fw,%,$(wildcard layout/*.fw))
FW_GOAL := $(filter $(FWS),$(MAKECMDGOALS))
ifneq ($(word 2,$(FW_GOAL)),)
ONE_FW := $(filter fw fw-verify release restore firmware trees %.ref qnx-%,$(MAKECMDGOALS)) $(if $(FW_PKG),FW_PKG)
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
$(if $(filter $(FW),$(FWS)),,$(error name the firmware, one of: $(FWS) (make $(or $(firstword $(MAKECMDGOALS)),fw) hnav)))
include layout/$(FW).fw
O := $(FW_OUT)
FW_PKG ?= $(CURDIR)/$(FW_PKG_LINK)

$(shell python3 tools/ninja/generate.py $(FW) >&2)
$(if $(filter 0,$(.SHELLSTATUS)),,$(error no build graph for $(FW)))
include $O/components.mk
TREES :=

QNX_PROGS := $(sort $(patsubst qnx/%/,%,$(dir $(wildcard qnx/*/*.c))))

files = $(subst $$,$$$$,$(shell find $1 -type f 2>/dev/null))
tools_of = $(sort $(wildcard $(shell grep -ho 'tools/[A-Za-z0-9_.-]*' $1 $(wildcard $(shell grep -o 'tools/[A-Za-z0-9_.-]*\.sh' $1)))))

.DEFAULT_GOAL := all
.PHONY: all ninja trees firmware fw release restore verify fw-verify clean list $(COMPONENTS) $(VERIFIED:%=%-verify) $(TREES:%=%.ref) $(QNX_PROGS:%=qnx-%)

FIRMWARE := firmware/$(word 2,$(shell head -1 $(FW_SUMS)))

define tree
$1.ref: $O/$1.tree/$1.ref
$O/$1.tree/$1.ref: $(call files,src/$1) layout/$1.bodies $(call tools_of,tools/treebuild.sh) tools/treebuild.sh | $(FIRMWARE)
	tools/treebuild.sh $1 $(CURDIR)/$O/$1.tree
endef
$(foreach t,$(TREES),$(eval $(call tree,$t)))

define qnx
qnx-$1: $O/qnx-$1/$1
$O/qnx-$1/$1: $(wildcard qnx/$1/* qnx/*.S) qnx/build.sh
	qnx/build.sh $1 $(CURDIR)/$O/qnx-$1
endef
$(foreach p,$(QNX_PROGS),$(eval $(call qnx,$p)))

FW_FILES += $(foreach t,$(TREES),$(if $($t.tree.fw),$(word 1,$($t.tree.fw)):$(word 2,$($t.tree.fw))=$O/$t.tree/$t.ref))
ifdef ADBLINK_BIN
FW_FILES := $(patsubst efs+:bin/adblink=%,efs+:bin/adblink=$(ADBLINK_BIN),$(FW_FILES))
endif
FW_INFO := efs+:etc/endgame.txt=$O/endgame/endgame.txt

GOALS := $(or $(filter-out $(FWS),$(MAKECMDGOALS)),all)
NINJA_GOALS = $(filter all verify $(COMPONENTS) $(VERIFIED:%=%-verify),$(GOALS)) $(if $(filter fw-verify,$(GOALS)),verify) \
              $(if $(filter fw fw-verify release,$(GOALS)),$(filter $O/%,$(foreach f,$(FW_FILES),$(lastword $(subst =, ,$f)))))

ninja:
	ninja -f $O/build.ninja $(if $(SHARED_JOBS),,$(BUILD_JOBS:%=-j %)) $(if $(findstring k,$(firstword -$(MAKEFLAGS))),-k 0) $(NINJA_GOALS)

all verify $(COMPONENTS) $(VERIFIED:%=%-verify): ninja

ifdef SHARED_JOBS
.PHONY: $(ELSEWHERE) $(ELSEWHERE:%=%-verify)
$(ELSEWHERE) $(ELSEWHERE:%=%-verify):
	@echo "$@: not in $(FW)"
endif

.PHONY: $(FWS)
$(FW_GOAL): $(if $(filter-out $(FWS),$(MAKECMDGOALS)),,all)
	@:

trees: $(TREES:%=%.ref)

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
	@echo "trees:      $(TREES:%=%.ref)"
	@echo "qnx:        $(QNX_PROGS:%=qnx-%)"

clean:
	rm -rf $O
endif
