# SPDX-License-Identifier: MIT (see build/COPYING)
# Shared by libcrypto.mk and libssl.mk: BoringSSL's own source lists
# (external/boringssl/src/gen/sources.mk, which its CMakeLists.txt is
# generated from), relative to external/boringssl/src, and its flags.
BORINGSSL := external/boringssl/src
include $(BORINGSSL)/gen/sources.mk

# external/boringssl/CMakeLists.txt
CXXFLAGS += -fvisibility=hidden -fno-common -fno-exceptions -fno-rtti
CPPFLAGS += -DBORINGSSL_IMPLEMENTATION -I$(BORINGSSL)/include
ASFLAGS += -Wa,--noexecstack

OBJECTS_CC := $(SOURCES_CC:.cc=.o)
OBJECTS_S := $(SOURCES_S:.S=.o)

out/$(NAME).a: $(OBJECTS_CC) $(OBJECTS_S)
	rm -f $@
	$(AR) -rcs $@ $^

$(OBJECTS_CC): %.o: %.cc
	$(CXX) -c -o $@ $< $(CXXFLAGS) $(CPPFLAGS)

$(OBJECTS_S): %.o: %.S
	$(CC) -c -o $@ $< $(CFLAGS) $(ASFLAGS) $(CPPFLAGS)
