CC ?= cc
CFLAGS ?= -std=c17 -Wall -Wextra -Wpedantic -O2
PROGRAMS := $(shell find programs -type f -name '*.c' | sort)

.PHONY: list check
list:
	@printf '%s\n' "$(PROGRAMS)"

# Syntax-check every standalone source without leaving binaries in the repository.
check:
	@set -eu; count=0; \
	for source in $(PROGRAMS); do \
		printf 'Checking %s\n' "$$source"; \
		$(CC) $(CFLAGS) -fsyntax-only "$$source"; \
		count=$$((count + 1)); \
	done; \
	printf 'Successfully checked %s source files.\n' "$$count"
