# Schlappi2: the MetaModule implementation (../src/metamodule) built as a
# separate VCV plugin, for side-by-side comparison with the original.
RACK_DIR ?= ../../../Rack-SDK

FLAGS += -I../src

SOURCES += $(wildcard src/*.cpp)
SOURCES += $(wildcard ../src/metamodule/*.cpp)

DISTRIBUTABLES += res
DISTRIBUTABLES += $(wildcard LICENSE*)

include $(RACK_DIR)/plugin.mk
