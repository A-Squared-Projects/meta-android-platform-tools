# SPDX-License-Identifier: MIT (see build/COPYING)
NAME = libssl

SOURCES_CC = $(addprefix $(BORINGSSL)/, $(boringssl_ssl_sources))
SOURCES_S =

include build/boringssl.mk
