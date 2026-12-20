# ============================================================================ #
#                                  CPP_02_ex_02                                #
# ============================================================================ #

NAME        := test

CXX         := c++
CXXFLAGS    := -Wall -Wextra -Werror -g -std=c++98
INCLUDES    := -I .
# ── Sources ──────────────────────────────────────────────────────────────────
SRC_DIR     := .

SRCS        := main.cpp Fixed.cpp \

OBJS_DIR	:= obj

OBJS        := $(SRCS:%.cpp=$(OBJS_DIR)/%.o)

# ── Libs ────────────────────────────────────────────────────────────────────
LIBS        := \

# ── Rules ────────────────────────────────────────────────────────────────────
all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) $(LIBS) -o $(NAME)
	@echo "✓ $(NAME) compiled"

$(OBJS_DIR)/%.o: $(SRC_DIR)/%.cpp
	@mkdir -p $(@D)
	$(CXX) $(CXXFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -rf $(OBJS_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re \
