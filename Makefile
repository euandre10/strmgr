# Compiler settings
CC := gcc
CF := -Wall -Wextra -Werror -std=c23
S_LIB := ar rcs

# Folders settings
INC_DIR := include
SRC_DIR := sources
OBJ_DIR := build
LIB_DIR := libraries
MAIN_C := main.c

# Files settings
SOURCES := $(wildcard $(SRC_DIR)/*.c)
OBJECTS := $(patsubst $(SRC_DIR)/%.c, $(OBJ_DIR)/%.o, $(SOURCES))

# User settings
TARGET := $(LIB_DIR)/strmgr.a

ifeq ($(OS),Windows_NT)
	myOS := Windows
	RM := del /s /q
else
	myOS := Linux
	RM := rm -rf
endif

# Rules
all: $(TARGET)
	@echo Compilation process done. Library file created!

main: $(TARGET)
	$(CC) $(CF) -I$(INC_DIR) $(MAIN_C) -L$(LIB_DIR) -l:strmgr.a -o program

clean:
	$(RM) $(OBJ_DIR)

fclean:
	$(RM) $(OBJ_DIR) $(LIB_DIR)

.PHONY: all clean fclean


$(TARGET): $(OBJECTS) | $(LIB_DIR)
	@$(S_LIB) $@ $^

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c | $(OBJ_DIR)
	@$(CC) $(CF) -I$(INC_DIR) -c $< -o $@

$(OBJ_DIR):
	@mkdir $@

$(LIB_DIR):
	@mkdir $@