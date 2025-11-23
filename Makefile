# File paths
LEX_FILE := ./src/lexer.l
YACC_FILE := ./src/parser.y
MAIN_FILE := ./src/main.cpp
CODE_H := ./src/code.h
QUAD_CPP := ./src/quad.cpp
SYMBOL_TABLE_CPP := ./src/symbolTable.cpp
MIPS_CPP := ./src/mips.cpp
BUILD_DIR := ./bin

# Tools and flags
CXX := g++
CXXFLAGS := -std=c++20 -I./src -I./bin
LEX := flex
YACC := bison

# Output files 
LEX_C := $(BUILD_DIR)/lex.yy.cpp
YACC_C := $(BUILD_DIR)/y.tab.cpp
YACC_H := $(BUILD_DIR)/y.tab.hpp
TARGET := $(BUILD_DIR)/code_gen


SRC_FILES := $(MAIN_FILE) $(QUAD_CPP) $(SYMBOL_TABLE_CPP) $(TABLE_CPP) $(UTILS_CPP)
OBJ_FILES := $(BUILD_DIR)/main.o $(BUILD_DIR)/quad.o $(BUILD_DIR)/symbolTable.o  $(BUILD_DIR)/y.tab.o $(BUILD_DIR)/lex.o $(BUILD_DIR)/mips.o

all: intermediate

intermediate: $(LEX_FILE) $(YACC_FILE) $(SRC_FILES) $(CODE_H)
	mkdir -p $(BUILD_DIR)
	$(YACC) -d -o $(YACC_C) $(YACC_FILE)
	$(LEX) -o $(LEX_C) $(LEX_FILE)
	$(CXX) $(CXXFLAGS) -c $(YACC_C) -o $(BUILD_DIR)/y.tab.o
	$(CXX) $(CXXFLAGS) -c $(LEX_C) -o $(BUILD_DIR)/lex.o
	$(CXX) $(CXXFLAGS) -c $(MAIN_FILE) -o $(BUILD_DIR)/main.o
	$(CXX) $(CXXFLAGS) -c $(QUAD_CPP) -o $(BUILD_DIR)/quad.o
	$(CXX) $(CXXFLAGS) -c $(SYMBOL_TABLE_CPP) -o $(BUILD_DIR)/symbolTable.o
	$(CXX) $(CXXFLAGS) -c $(MIPS_CPP) -o $(BUILD_DIR)/mips.o
	$(CXX) $(CXXFLAGS) $(OBJ_FILES) -o $(TARGET)

clean:
	rm -f $(BUILD_DIR)/lex.yy.* $(BUILD_DIR)/y.tab.* $(BUILD_DIR)/*.o $(TARGET)

.PHONY: all clean intermediate
