# Compiler
CC := gcc
CF := -Wall -Wextra -Werror

# Directories
INC_DIR := include
SRC_DIR := sources
OBJ_DIR := build
LIB_DIR := libraries

# Variables
LIB_NAME = strmgr.a

# Files
TARGET = $(LIB_DIR)/$(LIB_NAME)
SRC = $(wildcard $(SRC_DIR)/*.c)
OBJ = $(patsubst $(SRC_DIR)/%.c, $(OBJ_DIR)/%.o, $(SRC))

# Rules
all: $(TARGET)

clean:
	@rmdir /s /q $(OBJ_DIR)

fclean:
	@rmdir /s /q $(OBJ_DIR) $(LIB_DIR)

.PHONY: all clean fclean

# Requirements
$(TARGET): $(OBJ) | $(LIB_DIR)
	ar rcs $@ $^

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c | $(OBJ_DIR)
	$(CC) $(CF) -I$(INC_DIR) -c $< -o $@

$(LIB_DIR):
	@mkdir $@

$(OBJ_DIR):
	@mkdir $@