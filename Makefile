# File paths
LEX_FILE := ./src/lexer.l
YACC_FILE := ./src/parser.y
MAIN_FILE := ./src/main.cpp
BUILD_DIR := ./bin

# Tools and flags
CXX := g++
CXXFLAGS := -std=c++20 
LEX := flex
YACC := bison

# Output files
LEX_C := $(BUILD_DIR)/lex.yy.c
YACC_C := $(BUILD_DIR)/y.tab.c
YACC_H := $(BUILD_DIR)/y.tab.h
TARGET := $(BUILD_DIR)/parser

all: $(TARGET)

$(TARGET): $(LEX_FILE) $(YACC_FILE) $(MAIN_FILE)
	mkdir -p $(BUILD_DIR)
	$(YACC) -d -o $(YACC_C) $(YACC_FILE)
	$(LEX) -o $(LEX_C) $(LEX_FILE)
	$(CXX) $(CXXFLAGS) -c $(YACC_C) -o $(BUILD_DIR)/y.tab.o
	$(CXX) $(CXXFLAGS) -c $(LEX_C) -o $(BUILD_DIR)/lex.o
	$(CXX) $(CXXFLAGS) -c $(MAIN_FILE) -o $(BUILD_DIR)/main.o
	$(CXX) $(CXXFLAGS) $(BUILD_DIR)/y.tab.o $(BUILD_DIR)/lex.o $(BUILD_DIR)/main.o -o $(TARGET)

clean:
	rm -f $(BUILD_DIR)/lex.yy.c $(BUILD_DIR)/y.tab.* \
	      $(BUILD_DIR)/*.o $(TARGET)

.PHONY: all clean
