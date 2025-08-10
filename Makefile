# File paths
LEX_FILE := ./src/lexer.l
MAIN_FILE := ./src/main.cpp
BUILD_DIR := ./bin

# Tools and flags
CXX := g++
CXXFLAGS := -std=c++20 
LEX := flex

# Output files
LEX_C := $(BUILD_DIR)/lex.yy.c
TARGET := $(BUILD_DIR)/lexer

all: $(TARGET)

$(TARGET): $(LEX_FILE) $(MAIN_FILE)
	mkdir -p $(BUILD_DIR) 
	$(LEX) -o $(LEX_C) $(LEX_FILE)
	$(CXX) $(CXXFLAGS) -c $(LEX_C) -o $(BUILD_DIR)/lex.o 
	$(CXX) $(CXXFLAGS) -c $(MAIN_FILE) -o $(BUILD_DIR)/main.o
	$(CXX) $(CXXFLAGS) $(BUILD_DIR)/lex.o $(BUILD_DIR)/main.o -o $(TARGET)

clean:
	rm -f $(BUILD_DIR)/lex.yy.c $(BUILD_DIR)/lex.o $(BUILD_DIR)/main.o $(TARGET)

.PHONY: all clean
