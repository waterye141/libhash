NAME := libhash.a

CC := cc

BASE_FLAGS := -Wall -Werror -Wextra -pedantic 
CFLAGS := $(BASE_FLAGS) -O2
DEBUG_FLAGS := $(BASE_FLAGS) -g3 -g -Og -fsanitize=address,undefined

SRCS_DIR := ./src
BUILD_DIR := ./build

SRCS := $(shell find $(SRCS_DIR) -name '*.c')
OBJS := $(SRCS:$(SRCS_DIR)/%.c=$(BUILD_DIR)/%.o)

all: $(NAME)

debug: CFLAGS = $(DEBUG_FLAGS)
debug: fclean $(NAME)

$(BUILD_DIR)/%.o: $(SRCS_DIR)/%.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

$(BUILD_DIR):
	mkdir -p $@   

$(NAME): $(OBJS)
	ar rcs $@ $^

clean:
	rm -rf $(BUILD_DIR)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: clean
