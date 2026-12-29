# ----------------------------
# Makefile Options
# ----------------------------

NAME = APQUEST
DESCRIPTION = "APQuest CE Port"
COMPRESSED = NO

CFLAGS = -Wall -Wextra -Oz
CXXFLAGS = -Wall -Wextra -Oz

# ----------------------------

include $(shell cedev-config --makefile)
