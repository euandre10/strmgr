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
MAIN_NAME = main.c
EXEC_NAME = program.exe

# Files
TARGET = $(LIB_DIR)/$(LIB_NAME)
SRC = $(wildcard $(SRC_DIR)/*.c)
OBJ = $(patsubst $(SRC_DIR)/%.c, $(OBJ_DIR)/%.o, $(SRC))

# Rules
all: $(TARGET)

main: $(TARGET)
	$(CC) $(CF) -I$(INC_DIR) $(MAIN_NAME) -L$(LIB_DIR) -l:$(LIB_NAME) -o $(EXEC_NAME)

clean:
	@rmdir /s /q $(OBJ_DIR)

fclean:
	@rmdir /s /q $(OBJ_DIR) $(LIB_DIR)

.PHONY: all clean fclean

# Requirements
$(TARGET): $(OBJ) | $(LIB_DIR)
	@ar rcs $@ $^

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c | $(OBJ_DIR)
	$(CC) $(CF) -I$(INC_DIR) -c $< -o $@

$(LIB_DIR):
	@mkdir $@

$(OBJ_DIR):
	@mkdir $@