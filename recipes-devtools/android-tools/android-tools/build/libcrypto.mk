# SPDX-License-Identifier: MIT (see build/COPYING)
NAME = libcrypto

# Every architecture's assembly: each file is guarded by its architecture
# and object format, so those for other targets assemble to nothing.
SOURCES_CC = $(addprefix $(BORINGSSL)/, $(boringssl_bcm_sources) $(boringssl_crypto_sources))
SOURCES_S = $(addprefix $(BORINGSSL)/, $(boringssl_bcm_sources_asm) $(boringssl_crypto_sources_asm))

include build/boringssl.mk
