/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "./src/parser.y"

	#include <iostream>
    #include <fstream>
    #include <string>
    #include <cstdlib>
    #include "code.h"
	using namespace std;

	extern int line_no;
	extern int col_no;
	extern int prev_line_no;
	extern int prev_col_no;
    extern "C" int yylex();
    extern string input_file;
	extern char *yytext;
	extern string input_file;
	void yyerror(const string& s);
    extern string data_type;
    extern symbol* currentSymbol;
    extern symbolTable* currentSymbolTable; 
    extern symbolTable* globalSymbolTable; 
    symbol* parameterSymbol = new symbol("parram");
    extern quadList quadTable;   
    extern int SymbolTableCount;  
    extern string blockName;   
    string currentFunctionReturn = "";
    int enumLastVal = 0;

#line 100 "./bin/y.tab.cpp"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "y.tab.hpp"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_IDENTIFIER = 3,                 /* IDENTIFIER  */
  YYSYMBOL_CONSTANT_INT = 4,               /* CONSTANT_INT  */
  YYSYMBOL_CONSTANT_FLOAT = 5,             /* CONSTANT_FLOAT  */
  YYSYMBOL_CONSTANT_CHAR = 6,              /* CONSTANT_CHAR  */
  YYSYMBOL_LITERAL = 7,                    /* LITERAL  */
  YYSYMBOL_PTR_OP = 8,                     /* PTR_OP  */
  YYSYMBOL_INC_OP = 9,                     /* INC_OP  */
  YYSYMBOL_DEC_OP = 10,                    /* DEC_OP  */
  YYSYMBOL_LEFT_OP = 11,                   /* LEFT_OP  */
  YYSYMBOL_RIGHT_OP = 12,                  /* RIGHT_OP  */
  YYSYMBOL_LE_OP = 13,                     /* LE_OP  */
  YYSYMBOL_GE_OP = 14,                     /* GE_OP  */
  YYSYMBOL_EQ_OP = 15,                     /* EQ_OP  */
  YYSYMBOL_NE_OP = 16,                     /* NE_OP  */
  YYSYMBOL_AND_OP = 17,                    /* AND_OP  */
  YYSYMBOL_OR_OP = 18,                     /* OR_OP  */
  YYSYMBOL_MUL_ASSIGN = 19,                /* MUL_ASSIGN  */
  YYSYMBOL_DIV_ASSIGN = 20,                /* DIV_ASSIGN  */
  YYSYMBOL_MOD_ASSIGN = 21,                /* MOD_ASSIGN  */
  YYSYMBOL_ADD_ASSIGN = 22,                /* ADD_ASSIGN  */
  YYSYMBOL_SUB_ASSIGN = 23,                /* SUB_ASSIGN  */
  YYSYMBOL_LEFT_ASSIGN = 24,               /* LEFT_ASSIGN  */
  YYSYMBOL_RIGHT_ASSIGN = 25,              /* RIGHT_ASSIGN  */
  YYSYMBOL_AND_ASSIGN = 26,                /* AND_ASSIGN  */
  YYSYMBOL_XOR_ASSIGN = 27,                /* XOR_ASSIGN  */
  YYSYMBOL_OR_ASSIGN = 28,                 /* OR_ASSIGN  */
  YYSYMBOL_TYPE_NAME = 29,                 /* TYPE_NAME  */
  YYSYMBOL_TYPEDEF = 30,                   /* TYPEDEF  */
  YYSYMBOL_EXTERN = 31,                    /* EXTERN  */
  YYSYMBOL_STATIC = 32,                    /* STATIC  */
  YYSYMBOL_AUTO = 33,                      /* AUTO  */
  YYSYMBOL_REGISTER = 34,                  /* REGISTER  */
  YYSYMBOL_CHAR = 35,                      /* CHAR  */
  YYSYMBOL_SHORT = 36,                     /* SHORT  */
  YYSYMBOL_INT = 37,                       /* INT  */
  YYSYMBOL_LONG = 38,                      /* LONG  */
  YYSYMBOL_SIGNED = 39,                    /* SIGNED  */
  YYSYMBOL_UNSIGNED = 40,                  /* UNSIGNED  */
  YYSYMBOL_FLOAT = 41,                     /* FLOAT  */
  YYSYMBOL_DOUBLE = 42,                    /* DOUBLE  */
  YYSYMBOL_CONST = 43,                     /* CONST  */
  YYSYMBOL_VOLATILE = 44,                  /* VOLATILE  */
  YYSYMBOL_VOID = 45,                      /* VOID  */
  YYSYMBOL_SIZEOF = 46,                    /* SIZEOF  */
  YYSYMBOL_STRUCT = 47,                    /* STRUCT  */
  YYSYMBOL_UNION = 48,                     /* UNION  */
  YYSYMBOL_ENUM = 49,                      /* ENUM  */
  YYSYMBOL_CLASS = 50,                     /* CLASS  */
  YYSYMBOL_ELLIPSIS = 51,                  /* ELLIPSIS  */
  YYSYMBOL_CASE = 52,                      /* CASE  */
  YYSYMBOL_DEFAULT = 53,                   /* DEFAULT  */
  YYSYMBOL_IF = 54,                        /* IF  */
  YYSYMBOL_ELSE = 55,                      /* ELSE  */
  YYSYMBOL_SWITCH = 56,                    /* SWITCH  */
  YYSYMBOL_WHILE = 57,                     /* WHILE  */
  YYSYMBOL_DO = 58,                        /* DO  */
  YYSYMBOL_FOR = 59,                       /* FOR  */
  YYSYMBOL_GOTO = 60,                      /* GOTO  */
  YYSYMBOL_CONTINUE = 61,                  /* CONTINUE  */
  YYSYMBOL_BREAK = 62,                     /* BREAK  */
  YYSYMBOL_RETURN = 63,                    /* RETURN  */
  YYSYMBOL_UNTIL = 64,                     /* UNTIL  */
  YYSYMBOL_THEN = 65,                      /* THEN  */
  YYSYMBOL_66_ = 66,                       /* '('  */
  YYSYMBOL_67_ = 67,                       /* ')'  */
  YYSYMBOL_68_ = 68,                       /* '['  */
  YYSYMBOL_69_ = 69,                       /* ']'  */
  YYSYMBOL_70_ = 70,                       /* '.'  */
  YYSYMBOL_71_ = 71,                       /* '{'  */
  YYSYMBOL_72_ = 72,                       /* '}'  */
  YYSYMBOL_73_ = 73,                       /* ','  */
  YYSYMBOL_74_ = 74,                       /* '&'  */
  YYSYMBOL_75_ = 75,                       /* '*'  */
  YYSYMBOL_76_ = 76,                       /* '+'  */
  YYSYMBOL_77_ = 77,                       /* '-'  */
  YYSYMBOL_78_ = 78,                       /* '~'  */
  YYSYMBOL_79_ = 79,                       /* '!'  */
  YYSYMBOL_80_ = 80,                       /* '/'  */
  YYSYMBOL_81_ = 81,                       /* '%'  */
  YYSYMBOL_82_ = 82,                       /* '<'  */
  YYSYMBOL_83_ = 83,                       /* '>'  */
  YYSYMBOL_84_ = 84,                       /* '^'  */
  YYSYMBOL_85_ = 85,                       /* '|'  */
  YYSYMBOL_86_ = 86,                       /* '?'  */
  YYSYMBOL_87_ = 87,                       /* ':'  */
  YYSYMBOL_88_ = 88,                       /* '='  */
  YYSYMBOL_89_ = 89,                       /* ';'  */
  YYSYMBOL_YYACCEPT = 90,                  /* $accept  */
  YYSYMBOL_primary_expression = 91,        /* primary_expression  */
  YYSYMBOL_constant = 92,                  /* constant  */
  YYSYMBOL_postfix_expression = 93,        /* postfix_expression  */
  YYSYMBOL_argument_expression_list_opt = 94, /* argument_expression_list_opt  */
  YYSYMBOL_argument_expression_list = 95,  /* argument_expression_list  */
  YYSYMBOL_unary_expression = 96,          /* unary_expression  */
  YYSYMBOL_unary_operator = 97,            /* unary_operator  */
  YYSYMBOL_cast_expression = 98,           /* cast_expression  */
  YYSYMBOL_multiplicative_expression = 99, /* multiplicative_expression  */
  YYSYMBOL_additive_expression = 100,      /* additive_expression  */
  YYSYMBOL_shift_expression = 101,         /* shift_expression  */
  YYSYMBOL_relational_expression = 102,    /* relational_expression  */
  YYSYMBOL_equality_expression = 103,      /* equality_expression  */
  YYSYMBOL_AND_expression = 104,           /* AND_expression  */
  YYSYMBOL_exclusive_OR_expression = 105,  /* exclusive_OR_expression  */
  YYSYMBOL_inclusive_OR_expression = 106,  /* inclusive_OR_expression  */
  YYSYMBOL_logical_AND_expression = 107,   /* logical_AND_expression  */
  YYSYMBOL_logical_OR_expression = 108,    /* logical_OR_expression  */
  YYSYMBOL_conditional_expression = 109,   /* conditional_expression  */
  YYSYMBOL_M = 110,                        /* M  */
  YYSYMBOL_N = 111,                        /* N  */
  YYSYMBOL_B = 112,                        /* B  */
  YYSYMBOL_C = 113,                        /* C  */
  YYSYMBOL_assignment_expression = 114,    /* assignment_expression  */
  YYSYMBOL_assignment_operator = 115,      /* assignment_operator  */
  YYSYMBOL_expression = 116,               /* expression  */
  YYSYMBOL_constant_expression = 117,      /* constant_expression  */
  YYSYMBOL_declaration = 118,              /* declaration  */
  YYSYMBOL_declaration_specifiers = 119,   /* declaration_specifiers  */
  YYSYMBOL_init_declarator_list = 120,     /* init_declarator_list  */
  YYSYMBOL_init_declarator = 121,          /* init_declarator  */
  YYSYMBOL_storage_class_specifier = 122,  /* storage_class_specifier  */
  YYSYMBOL_type_specifier = 123,           /* type_specifier  */
  YYSYMBOL_S1 = 124,                       /* S1  */
  YYSYMBOL_struct_or_union_specifier = 125, /* struct_or_union_specifier  */
  YYSYMBOL_struct_or_union = 126,          /* struct_or_union  */
  YYSYMBOL_struct_declaration_list = 127,  /* struct_declaration_list  */
  YYSYMBOL_struct_declaration = 128,       /* struct_declaration  */
  YYSYMBOL_specifier_qualifier_list = 129, /* specifier_qualifier_list  */
  YYSYMBOL_specifier_qualifier_list_opt = 130, /* specifier_qualifier_list_opt  */
  YYSYMBOL_struct_declarator_list = 131,   /* struct_declarator_list  */
  YYSYMBOL_struct_declarator = 132,        /* struct_declarator  */
  YYSYMBOL_S2 = 133,                       /* S2  */
  YYSYMBOL_enum_specifier = 134,           /* enum_specifier  */
  YYSYMBOL_enum = 135,                     /* enum  */
  YYSYMBOL_enumerator_list = 136,          /* enumerator_list  */
  YYSYMBOL_enumerator = 137,               /* enumerator  */
  YYSYMBOL_type_qualifier = 138,           /* type_qualifier  */
  YYSYMBOL_declarator = 139,               /* declarator  */
  YYSYMBOL_direct_declarator = 140,        /* direct_declarator  */
  YYSYMBOL_type_qualifier_list_opt = 141,  /* type_qualifier_list_opt  */
  YYSYMBOL_pointer = 142,                  /* pointer  */
  YYSYMBOL_type_qualifier_list = 143,      /* type_qualifier_list  */
  YYSYMBOL_parameter_type_list = 144,      /* parameter_type_list  */
  YYSYMBOL_parameter_list = 145,           /* parameter_list  */
  YYSYMBOL_parameter_declaration = 146,    /* parameter_declaration  */
  YYSYMBOL_identifier_list = 147,          /* identifier_list  */
  YYSYMBOL_type_name = 148,                /* type_name  */
  YYSYMBOL_initializer = 149,              /* initializer  */
  YYSYMBOL_initializer_list = 150,         /* initializer_list  */
  YYSYMBOL_designation_opt = 151,          /* designation_opt  */
  YYSYMBOL_designation = 152,              /* designation  */
  YYSYMBOL_designator_list = 153,          /* designator_list  */
  YYSYMBOL_designator = 154,               /* designator  */
  YYSYMBOL_statement = 155,                /* statement  */
  YYSYMBOL_loop_statement = 156,           /* loop_statement  */
  YYSYMBOL_case_expression = 157,          /* case_expression  */
  YYSYMBOL_labeled_statement = 158,        /* labeled_statement  */
  YYSYMBOL_compound_statement = 159,       /* compound_statement  */
  YYSYMBOL_block_item_list_opt = 160,      /* block_item_list_opt  */
  YYSYMBOL_block_item_list = 161,          /* block_item_list  */
  YYSYMBOL_block_item = 162,               /* block_item  */
  YYSYMBOL_expression_statement = 163,     /* expression_statement  */
  YYSYMBOL_selection_statement = 164,      /* selection_statement  */
  YYSYMBOL_iteration_statement = 165,      /* iteration_statement  */
  YYSYMBOL_F = 166,                        /* F  */
  YYSYMBOL_W = 167,                        /* W  */
  YYSYMBOL_D = 168,                        /* D  */
  YYSYMBOL_X = 169,                        /* X  */
  YYSYMBOL_change_table = 170,             /* change_table  */
  YYSYMBOL_jump_statement = 171,           /* jump_statement  */
  YYSYMBOL_translation_unit = 172,         /* translation_unit  */
  YYSYMBOL_external_declaration = 173,     /* external_declaration  */
  YYSYMBOL_function_definition = 174,      /* function_definition  */
  YYSYMBOL_declaration_list_opt = 175,     /* declaration_list_opt  */
  YYSYMBOL_declaration_list = 176          /* declaration_list  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_int16 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  51
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   1324

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  90
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  87
/* YYNRULES -- Number of rules.  */
#define YYNRULES  242
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  446

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   320


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    79,     2,     2,     2,    81,    74,     2,
      66,    67,    75,    76,    73,    77,    70,    80,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    87,    89,
      82,    88,    83,    86,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    68,     2,    69,    84,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    71,    85,    72,    78,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    79,    79,    88,    92,    97,   100,   103,   106,   112,
     118,   133,   156,   172,   173,   177,   181,   182,   185,   186,
     192,   197,   204,   205,   208,   211,   233,   234,   237,   238,
     239,   240,   241,   242,   245,   246,   252,   263,   272,   281,
     292,   293,   302,   313,   314,   323,   334,   335,   344,   353,
     362,   373,   374,   385,   396,   397,   412,   413,   428,   429,
     444,   445,   456,   457,   468,   469,   488,   490,   492,   494,
     497,   498,   531,   532,   533,   534,   535,   536,   537,   538,
     539,   540,   541,   544,   545,   548,   553,   554,   555,   560,
     561,   562,   563,   564,   565,   568,   569,   572,   573,   591,
     592,   593,   594,   597,   598,   599,   600,   601,   602,   603,
     604,   605,   606,   607,   610,   621,   624,   625,   634,   635,
     639,   640,   644,   647,   648,   651,   652,   656,   657,   661,
     662,   663,   666,   670,   671,   684,   692,   694,   695,   697,
     717,   743,   746,   752,   755,   766,   767,   768,   769,   787,
     803,   804,   805,   806,   807,   808,   822,   823,   838,   839,
     842,   843,   846,   847,   850,   851,   854,   855,   858,   862,
     865,   866,   869,   872,   873,   874,   877,   878,   881,   882,
     885,   888,   889,   892,   893,   897,   898,   899,   901,   902,
     903,   904,   909,   910,   912,   913,   914,   917,   920,   928,
     930,   935,   941,   942,   945,   946,   951,   952,   953,   958,
     959,   962,   965,   967,   972,   976,   980,   984,   988,   992,
     996,  1000,  1006,  1008,  1010,  1012,  1022,  1033,  1041,  1042,
    1043,  1055,  1070,  1071,  1072,  1077,  1078,  1081,  1097,  1103,
    1104,  1107,  1108
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "IDENTIFIER",
  "CONSTANT_INT", "CONSTANT_FLOAT", "CONSTANT_CHAR", "LITERAL", "PTR_OP",
  "INC_OP", "DEC_OP", "LEFT_OP", "RIGHT_OP", "LE_OP", "GE_OP", "EQ_OP",
  "NE_OP", "AND_OP", "OR_OP", "MUL_ASSIGN", "DIV_ASSIGN", "MOD_ASSIGN",
  "ADD_ASSIGN", "SUB_ASSIGN", "LEFT_ASSIGN", "RIGHT_ASSIGN", "AND_ASSIGN",
  "XOR_ASSIGN", "OR_ASSIGN", "TYPE_NAME", "TYPEDEF", "EXTERN", "STATIC",
  "AUTO", "REGISTER", "CHAR", "SHORT", "INT", "LONG", "SIGNED", "UNSIGNED",
  "FLOAT", "DOUBLE", "CONST", "VOLATILE", "VOID", "SIZEOF", "STRUCT",
  "UNION", "ENUM", "CLASS", "ELLIPSIS", "CASE", "DEFAULT", "IF", "ELSE",
  "SWITCH", "WHILE", "DO", "FOR", "GOTO", "CONTINUE", "BREAK", "RETURN",
  "UNTIL", "THEN", "'('", "')'", "'['", "']'", "'.'", "'{'", "'}'", "','",
  "'&'", "'*'", "'+'", "'-'", "'~'", "'!'", "'/'", "'%'", "'<'", "'>'",
  "'^'", "'|'", "'?'", "':'", "'='", "';'", "$accept",
  "primary_expression", "constant", "postfix_expression",
  "argument_expression_list_opt", "argument_expression_list",
  "unary_expression", "unary_operator", "cast_expression",
  "multiplicative_expression", "additive_expression", "shift_expression",
  "relational_expression", "equality_expression", "AND_expression",
  "exclusive_OR_expression", "inclusive_OR_expression",
  "logical_AND_expression", "logical_OR_expression",
  "conditional_expression", "M", "N", "B", "C", "assignment_expression",
  "assignment_operator", "expression", "constant_expression",
  "declaration", "declaration_specifiers", "init_declarator_list",
  "init_declarator", "storage_class_specifier", "type_specifier", "S1",
  "struct_or_union_specifier", "struct_or_union",
  "struct_declaration_list", "struct_declaration",
  "specifier_qualifier_list", "specifier_qualifier_list_opt",
  "struct_declarator_list", "struct_declarator", "S2", "enum_specifier",
  "enum", "enumerator_list", "enumerator", "type_qualifier", "declarator",
  "direct_declarator", "type_qualifier_list_opt", "pointer",
  "type_qualifier_list", "parameter_type_list", "parameter_list",
  "parameter_declaration", "identifier_list", "type_name", "initializer",
  "initializer_list", "designation_opt", "designation", "designator_list",
  "designator", "statement", "loop_statement", "case_expression",
  "labeled_statement", "compound_statement", "block_item_list_opt",
  "block_item_list", "block_item", "expression_statement",
  "selection_statement", "iteration_statement", "F", "W", "D", "X",
  "change_table", "jump_statement", "translation_unit",
  "external_declaration", "function_definition", "declaration_list_opt",
  "declaration_list", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-363)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-241)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    1235,   -30,  -363,  -363,  -363,  -363,  -363,  -363,  -363,  -363,
    -363,  -363,  -363,  -363,  -363,  -363,  -363,  -363,  -363,  -363,
      78,  1275,  1275,  -363,    58,  -363,   120,  1275,  1211,  -363,
    -363,  -363,  -363,  -363,    80,    24,  -363,    90,  -363,   649,
     172,    14,  -363,  -363,    60,   582,   172,    60,    73,   172,
    -363,  -363,   -30,  -363,    43,  -363,    70,    24,    80,  -363,
      29,   993,  -363,    78,  -363,  1192,   154,   902,   172,   582,
     434,  -363,    72,   582,  -363,    99,   124,  -363,  -363,  -363,
    -363,  -363,  -363,   151,  -363,  -363,  -363,  -363,  -363,  1108,
    1108,  1122,   884,   195,  -363,  -363,  -363,  -363,  -363,  -363,
    -363,  -363,   224,   189,  1143,  -363,   -44,   150,   238,     2,
     258,    92,    94,   175,   247,    -9,  -363,  -363,  -363,   200,
    -363,  -363,    -4,  1124,  1031,  -363,   219,   222,   979,  -363,
    -363,  -363,  -363,  1143,   116,  -363,   192,  -363,   213,  1143,
    -363,    73,  -363,   884,  -363,  -363,   884,  -363,  -363,    -3,
    -363,   226,  1143,   292,   239,   993,  -363,    88,  -363,   294,
    -363,  -363,  1143,  1143,   302,  -363,  -363,  -363,  -363,  -363,
    -363,  -363,  -363,  -363,  -363,  -363,  1143,  -363,  -363,  1143,
    1143,  1143,  1143,  1143,  1143,  1143,  1143,  1143,  1143,  1143,
    1143,  1143,  1143,  1143,  1143,  -363,  -363,   231,   375,  -363,
     305,  -363,    80,   266,   262,  -363,   270,  1031,  -363,  -363,
    1143,  -363,   273,   274,  -363,  -363,    72,  -363,  1143,   582,
    -363,  -363,   275,   280,   281,  -363,  1143,  1014,   282,  -363,
    -363,   210,  -363,  -363,  -363,  -363,   283,   276,  -363,   -46,
    -363,  -363,  -363,  -363,  -363,   -44,   -44,   150,   150,   238,
     238,   238,   238,     2,     2,   258,    92,    94,  1143,  1143,
    -363,    53,   265,  1143,   267,   289,   290,  -363,  -363,  -363,
     354,  -363,  -363,   252,  -363,  -363,   148,  -363,  -363,  -363,
    -363,   286,   291,  -363,  -363,  -363,  -363,  -363,  -363,  -363,
    -363,  1254,  -363,   293,   295,  -363,  -363,  -363,  -363,   516,
      73,   296,   296,  -363,   195,  -363,  -363,  -363,   993,  -363,
    1143,  -363,   175,   247,  1143,  -363,  -363,  -363,  -363,   278,
     586,  1143,  1143,   300,   303,   311,   272,   297,   298,  -363,
     156,  -363,  -363,  -363,   456,  -363,  -363,  -363,  -363,  -363,
     241,   243,  -363,  -363,   315,   586,  -363,   301,  -363,    97,
     134,  -363,  -363,  -363,  -363,  -363,  -363,  -363,  -363,   375,
    -363,  -363,  -363,   215,   284,  -363,   586,  -363,  -363,   586,
    -363,  -363,  -363,  -363,   317,  -363,  -363,  -363,   586,  -363,
    -363,  -363,   807,   537,  -363,  1143,  -363,  1143,   375,  -363,
    -363,  -363,  -363,  -363,  -363,  -363,  -363,  -363,   336,   168,
     320,   337,   720,   720,  -363,   322,  -363,   329,  -363,  -363,
     586,  -363,   807,   341,  1143,  1143,  1143,  -363,   375,  -363,
     333,   180,   315,   315,   328,  1143,   312,   335,   338,  -363,
     181,  -363,  -363,  -363,   314,   696,   773,  -363,   375,  -363,
     375,  -363,   332,   347,  -363,  -363
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,   234,    99,   100,   101,   102,   104,   105,   106,   107,
     110,   111,   108,   109,   141,   103,   118,   119,   136,   236,
       0,    90,    92,   112,     0,   113,     0,    94,     0,   232,
     235,   238,    88,   144,     0,   159,    87,     0,    96,     0,
     143,     0,    89,    91,   117,     0,   114,   135,     0,   114,
      93,     1,     0,   233,     0,   162,   160,   158,     0,    86,
       0,     0,   241,     0,   226,     0,   226,     0,   142,   126,
       0,   120,     0,   126,   226,   139,     0,   137,   132,   145,
     161,   163,    95,    97,     2,     6,     7,     8,     4,     0,
       0,     0,     0,   179,    28,    29,    30,    31,    32,    33,
       9,     3,    22,    34,     0,    36,    40,    43,    46,    51,
      54,    56,    58,    60,    62,    64,    70,   173,    98,     0,
     242,   170,     0,     0,     0,   149,    29,     0,     0,   125,
     123,   116,   121,     0,     0,   127,   129,   124,     0,     0,
     133,     0,   226,     0,    23,    24,     0,    26,    83,     0,
     172,     0,     0,     0,     0,     0,   178,     0,   181,     0,
      14,    15,    19,     0,     0,    73,    74,    75,    76,    77,
      78,    79,    80,    81,    82,    72,     0,    34,    25,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    66,    66,     0,     0,   156,
       0,   157,   169,     0,   164,   166,     0,     0,   154,   148,
       0,   147,    29,     0,    85,   130,     0,   122,     0,     0,
     140,   138,     0,     0,     0,     5,     0,     0,     0,   184,
     174,   179,   176,   180,   182,    13,     0,    18,    20,     0,
      12,    71,    37,    38,    39,    41,    42,    44,    45,    49,
      50,    47,    48,    52,    53,    55,    57,    59,     0,     0,
      66,     0,     2,     0,     0,     0,     0,   223,   224,   222,
       0,    69,    68,     0,   225,   210,     0,   206,   207,   185,
     186,     0,    66,   204,   187,   188,   189,   190,   171,   168,
     155,     0,   151,     0,     0,   153,   146,   128,   131,     0,
       0,     0,    27,    84,   179,    35,   183,   175,     0,    11,
       0,    10,    61,    63,     0,   208,    88,    66,   197,     0,
       0,     0,     0,     0,   225,     0,     0,     0,     0,   231,
       0,   226,   209,   237,     0,   165,   167,   150,   152,   115,
       0,     0,   177,    21,    67,     0,    66,     0,   200,     0,
       0,   225,   225,   226,   225,   227,   228,   229,   230,     0,
     205,   134,    16,   179,     0,   198,     0,   191,    66,     0,
     226,   226,    66,   226,     0,    17,    66,   199,     0,   213,
      66,    66,     0,     0,   201,     0,    67,     0,     0,    66,
     192,   193,   194,   195,   196,    66,    66,    65,   211,     0,
       0,     0,     0,     0,    66,    66,    66,     0,    66,    66,
       0,    66,     0,     0,     0,     0,     0,   212,     0,   214,
       0,     0,    67,    67,     0,     0,     0,     0,     0,   215,
       0,   216,    66,    66,     0,     0,     0,   217,     0,   218,
       0,   219,     0,     0,   220,   221
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -363,  -363,  -363,  -363,  -363,  -363,   -86,  -363,   -92,   137,
     153,   114,   131,   233,   237,   232,   182,   183,  -363,  -109,
     -36,  -296,  -363,  -363,   -42,  -363,   -91,  -101,     0,    13,
    -363,   381,  -363,   -24,   394,  -363,  -363,   225,   -63,    79,
     372,  -363,   240,  -363,  -363,  -363,   155,   307,   -13,   -14,
     159,  -363,   402,   -53,  -363,  -363,   176,  -363,  -117,  -147,
     164,  -220,  -363,  -363,   321,  -229,  -362,  -363,  -261,  -363,
    -326,  -363,   146,  -184,  -243,  -232,  -363,  -363,  -363,   -82,
     -64,  -192,  -363,   457,  -363,  -363,  -363
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,   100,   101,   102,   236,   237,   103,   104,   105,   106,
     107,   108,   109,   110,   111,   112,   113,   114,   115,   116,
     258,   197,   328,   327,   148,   176,   276,   215,   277,    63,
      37,    38,    21,    22,    74,    23,    24,    70,    71,    72,
     130,   134,   135,   142,    25,    26,    76,    77,    27,    83,
      40,    56,    41,    57,   203,   204,   205,   122,   151,   118,
     154,   155,   156,   157,   158,   278,   389,   319,   279,   280,
     281,   282,   283,   284,   285,   286,   325,   323,   324,   331,
     119,   287,    28,    29,    30,    64,    65
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      19,   149,   123,   144,   145,   147,    39,   132,   232,   196,
     138,   308,   178,    20,   128,   186,   187,    33,   177,   117,
      54,    69,    55,   311,   214,   127,   223,   226,    19,   224,
     214,   179,    73,   374,    42,    43,   180,   181,   220,    62,
      50,    20,    31,   214,    81,    69,    69,   177,   364,    69,
     419,   228,   149,   177,    55,   149,    73,    73,   136,    32,
      73,    44,   400,   199,   225,   120,   177,    14,    69,   200,
     226,   207,   239,   439,   441,    33,    75,   -67,   222,    73,
      34,    33,   206,    33,   188,   189,   213,   242,   243,   244,
     398,   348,   424,   177,   177,   177,   177,   177,   177,   177,
     177,   177,   177,   177,   177,   177,   177,   177,   177,   214,
      79,    55,   442,   117,   443,    81,   365,   298,    32,    69,
     238,   390,    69,    47,    34,   315,   427,   428,  -144,    45,
      73,  -144,   177,    73,   241,   305,   202,   377,    34,   392,
     379,   177,   316,   308,    34,    35,    34,    35,   129,   386,
     393,   390,   129,    35,   214,    35,   152,   121,   153,   133,
     259,   342,   318,    58,   368,   293,   192,    36,   294,   392,
     226,   150,   177,   177,   390,   390,   233,   177,   193,    59,
     393,   417,   330,    46,   303,    49,    34,   139,   289,   216,
     394,    48,   392,   392,    81,    69,   140,   141,   391,   396,
      68,   369,   136,   393,   393,   217,    73,   226,   165,   166,
     167,   168,   169,   170,   171,   172,   173,   174,   408,   409,
     394,   226,   150,   344,   314,   150,   182,   183,   391,   226,
     349,   350,   159,   160,   161,   405,   132,   332,    66,    61,
      67,   226,   353,   394,   394,   358,   334,   426,   434,   184,
     185,   391,   391,   226,   226,    84,    85,    86,    87,    88,
     194,    89,    90,   152,   195,   153,   117,   359,   343,   370,
     371,   198,   373,   190,   191,    69,   397,   175,   152,   218,
     153,   345,   307,   152,   219,   153,    73,   375,   208,   372,
     162,   209,   163,   227,   164,   229,   399,   235,    91,   177,
     249,   250,   251,   252,   202,   240,   380,   381,   288,   383,
     366,   230,   231,   361,   141,   362,   363,   260,    92,   245,
     246,   253,   254,   421,   422,   423,    94,    95,    96,    97,
      98,    99,   378,   290,   430,   291,   382,   247,   248,   292,
     385,   329,   295,   296,   387,   388,   300,   301,   302,   310,
     309,   306,   317,   401,   320,   321,   322,   326,   333,   402,
     403,   355,   337,  -202,   338,   346,   351,   304,   410,   412,
     413,   376,   415,   416,   352,   418,   261,   354,   262,    85,
      86,    87,    88,   395,    89,    90,   356,   357,   226,   384,
     367,   404,   406,   411,   407,   414,   435,   436,   420,   425,
     429,   431,   432,   437,   444,   433,     2,     3,     4,     5,
       6,     7,     8,     9,    10,    11,    12,    13,    14,   445,
      15,    91,    16,    17,    18,   255,   257,   263,   264,   265,
     256,   266,   267,   268,   269,   270,   271,   272,   273,    82,
     312,    92,   313,    78,   299,   137,   274,  -203,   221,    94,
      95,    96,    97,    98,    99,   340,   297,   261,    80,   262,
      85,    86,    87,    88,   275,    89,    90,   336,   341,     6,
       7,     8,     9,    10,    11,    12,    13,    14,   234,    15,
     360,    16,    17,    18,     0,    53,     0,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
       0,    15,    91,    16,    17,    18,   131,     0,   263,   264,
     265,     0,   266,   267,   268,   269,   270,   271,   272,   273,
       0,     0,    92,     0,     0,     0,     0,   274,     0,     0,
      94,    95,    96,    97,    98,    99,     0,     0,    60,     0,
      84,    85,    86,    87,    88,   275,    89,    90,     0,     0,
       0,     6,     7,     8,     9,    10,    11,    12,    13,    14,
       0,    15,     0,    16,    17,    18,     0,     0,     2,     3,
       4,     5,     6,     7,     8,     9,    10,    11,    12,    13,
      14,     0,    15,    91,    16,    17,    18,   347,   339,   262,
      85,    86,    87,    88,     0,    89,    90,     0,     0,     0,
       0,     0,     0,    92,     0,     0,     0,     0,     0,     0,
       0,    94,    95,    96,    97,    98,    99,     6,     7,     8,
       9,    10,    11,    12,    13,    14,   275,    15,     0,    16,
      17,    18,    91,     0,     0,     0,     0,     0,   263,   264,
     265,     0,   266,   267,   268,   269,   270,   271,   272,   273,
      60,     0,    92,     0,     0,     0,     0,   274,     0,     0,
      94,    95,    96,    97,    98,    99,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   275,     0,     0,     0,     0,
       2,     3,     4,     5,     6,     7,     8,     9,    10,    11,
      12,    13,    14,     0,    15,     0,    16,    17,    18,   262,
      85,    86,    87,    88,     0,    89,    90,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    -240,     0,   -97,    84,    85,    86,    87,    88,     0,    89,
      90,     0,     0,     0,     0,     0,     0,    61,   -97,     0,
       0,     0,    91,     0,     0,     0,     0,     0,   263,   264,
     265,     0,   266,   267,   268,   269,   270,   271,   272,   273,
       0,     0,    92,     0,     0,     0,    91,   438,     0,     0,
      94,    95,    96,    97,    98,    99,   262,    85,    86,    87,
      88,     0,    89,    90,     0,   275,    92,     0,     0,     0,
       0,     0,     0,     0,    94,    95,    96,    97,    98,    99,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   275,
     262,    85,    86,    87,    88,     0,    89,    90,     0,    91,
       0,     0,     0,     0,     0,   263,   264,   265,     0,   266,
     267,   268,   269,   270,   271,   272,   273,     0,     0,    92,
       0,     0,     0,     0,   440,     0,     0,    94,    95,    96,
      97,    98,    99,    91,     0,     0,     0,     0,     0,   263,
     264,   265,   275,   266,   267,   268,   269,   270,   271,   272,
     273,     0,     0,    92,     0,     0,     0,     0,     0,     0,
       0,    94,    95,    96,    97,    98,    99,    84,    85,    86,
      87,    88,     0,    89,    90,     0,   275,     0,     0,     0,
       0,     0,     0,     0,     0,    84,    85,    86,    87,    88,
       0,    89,    90,     0,     0,     0,     0,     0,     0,     6,
       7,     8,     9,    10,    11,    12,    13,    14,     0,    15,
      91,    16,    17,    18,   124,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    14,     0,     0,    91,     0,
      92,     0,     0,     0,     0,     0,     0,     0,    94,    95,
      96,    97,    98,    99,     0,     0,     0,     0,    92,     0,
       0,   125,     0,     0,     0,     0,    94,   126,    96,    97,
      98,    99,    84,    85,    86,    87,    88,     0,    89,    90,
       0,     0,     0,     0,     0,     0,    84,    85,    86,    87,
      88,     0,    89,    90,     0,     0,     0,     0,     0,     0,
       0,   210,     0,     0,     0,     0,     0,    84,    85,    86,
      87,    88,    14,    89,    90,    91,     0,     0,     0,     0,
       0,     0,     0,     0,    84,    85,    86,    87,    88,    91,
      89,    90,     0,     0,     0,    92,     0,     0,   211,     0,
       0,     0,     0,    94,   212,    96,    97,    98,    99,    92,
      91,     0,     0,     0,    93,     0,     0,    94,    95,    96,
      97,    98,    99,     0,    14,     0,     0,    91,     0,     0,
      92,     0,     0,     0,     0,   304,     0,     0,    94,    95,
      96,    97,    98,    99,     0,     0,     0,    92,     0,     0,
       0,     0,     0,     0,     0,    94,    95,    96,    97,    98,
      99,    84,    85,    86,    87,    88,     0,    89,    90,     0,
       0,     0,     0,     0,     0,    84,    85,    86,    87,    88,
       0,    89,    90,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    84,    85,    86,    87,
      88,     0,    89,    90,    91,     2,     3,     4,     5,     6,
       7,     8,     9,    10,    11,    12,    13,    14,    91,    15,
       0,    16,    17,    18,   143,     0,     0,     0,     0,     0,
       0,     0,    94,    95,    96,    97,    98,    99,   146,    91,
       0,   201,     0,    60,     0,     0,    94,    95,    96,    97,
      98,    99,     0,     0,     0,     0,     0,     0,     0,    92,
       0,    51,    52,     0,     0,     0,     0,    94,    95,    96,
      97,    98,    99,     2,     3,     4,     5,     6,     7,     8,
       9,    10,    11,    12,    13,    14,     1,    15,     0,    16,
      17,    18,     2,     3,     4,     5,     6,     7,     8,     9,
      10,    11,    12,    13,    14,     0,    15,     0,    16,    17,
      18,     0,     0,  -239,     0,     0,     2,     3,     4,     5,
       6,     7,     8,     9,    10,    11,    12,    13,    14,     0,
      15,     0,    16,    17,    18,     2,     3,     4,     5,     6,
       7,     8,     9,    10,    11,    12,    13,    14,     0,    15,
       0,    16,    17,    18,     0,   335,     2,     3,     4,     5,
       6,     7,     8,     9,    10,    11,    12,    13,    14,     0,
      15,     0,    16,    17,    18
};

static const yytype_int16 yycheck[] =
{
       0,    92,    66,    89,    90,    91,    20,    70,   155,    18,
      74,   231,   104,     0,    67,    13,    14,     3,   104,    61,
      34,    45,    35,    69,   133,    67,   143,    73,    28,   146,
     139,    75,    45,   359,    21,    22,    80,    81,   139,    39,
      27,    28,    72,   152,    57,    69,    70,   133,   344,    73,
     412,   152,   143,   139,    67,   146,    69,    70,    72,    89,
      73,     3,   388,    67,    67,    65,   152,    43,    92,    73,
      73,   124,   163,   435,   436,     3,     3,    86,   142,    92,
      66,     3,   124,     3,    82,    83,   128,   179,   180,   181,
     386,   320,   418,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   218,
      67,   124,   438,   155,   440,   128,   345,   218,    89,   143,
     162,   382,   146,     3,    66,    72,   422,   423,    68,    71,
     143,    71,   218,   146,   176,   227,   123,   366,    66,   382,
     369,   227,    89,   363,    66,    75,    66,    75,    69,   378,
     382,   412,    73,    75,   263,    75,    68,     3,    70,    87,
     196,   308,   263,    73,    67,   207,    74,    89,   210,   412,
      73,    92,   258,   259,   435,   436,    88,   263,    84,    89,
     412,   410,   273,    24,   226,    26,    66,    88,   202,    73,
     382,    71,   435,   436,   207,   219,    72,    73,   382,   383,
      41,    67,   216,   435,   436,    89,   219,    73,    19,    20,
      21,    22,    23,    24,    25,    26,    27,    28,   402,   403,
     412,    73,   143,   314,   260,   146,    76,    77,   412,    73,
     321,   322,     8,     9,    10,    67,   299,    89,    66,    88,
      68,    73,   324,   435,   436,    89,   282,    67,    67,    11,
      12,   435,   436,    73,    73,     3,     4,     5,     6,     7,
      85,     9,    10,    68,    17,    70,   308,   331,   310,   351,
     352,    71,   354,    15,    16,   299,   385,    88,    68,    87,
      70,   317,    72,    68,    71,    70,   299,    72,    69,   353,
      66,    69,    68,    67,    70,     3,   387,     3,    46,   385,
     186,   187,   188,   189,   291,     3,   370,   371,     3,   373,
     346,    72,    73,    72,    73,    72,    73,    86,    66,   182,
     183,   190,   191,   414,   415,   416,    74,    75,    76,    77,
      78,    79,   368,    67,   425,    73,   372,   184,   185,    69,
     376,    89,    69,    69,   380,   381,    71,    67,    67,    73,
      67,    69,    87,   389,    87,    66,    66,     3,    72,   395,
     396,    89,    69,    72,    69,    87,    66,    71,   404,   405,
     406,    87,   408,   409,    71,   411,     1,    66,     3,     4,
       5,     6,     7,   383,     9,    10,    89,    89,    73,    72,
      89,    55,    72,    71,    57,    66,   432,   433,    57,    66,
      72,    89,    67,    89,    72,    67,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    72,
      45,    46,    47,    48,    49,   192,   194,    52,    53,    54,
     193,    56,    57,    58,    59,    60,    61,    62,    63,    58,
     258,    66,   259,    49,   219,    73,    71,    72,   141,    74,
      75,    76,    77,    78,    79,   300,   216,     1,    56,     3,
       4,     5,     6,     7,    89,     9,    10,   291,   304,    35,
      36,    37,    38,    39,    40,    41,    42,    43,   157,    45,
     334,    47,    48,    49,    -1,    28,    -1,    31,    32,    33,
      34,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      -1,    45,    46,    47,    48,    49,    72,    -1,    52,    53,
      54,    -1,    56,    57,    58,    59,    60,    61,    62,    63,
      -1,    -1,    66,    -1,    -1,    -1,    -1,    71,    -1,    -1,
      74,    75,    76,    77,    78,    79,    -1,    -1,     1,    -1,
       3,     4,     5,     6,     7,    89,     9,    10,    -1,    -1,
      -1,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      -1,    45,    -1,    47,    48,    49,    -1,    -1,    31,    32,
      33,    34,    35,    36,    37,    38,    39,    40,    41,    42,
      43,    -1,    45,    46,    47,    48,    49,     1,    72,     3,
       4,     5,     6,     7,    -1,     9,    10,    -1,    -1,    -1,
      -1,    -1,    -1,    66,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    74,    75,    76,    77,    78,    79,    35,    36,    37,
      38,    39,    40,    41,    42,    43,    89,    45,    -1,    47,
      48,    49,    46,    -1,    -1,    -1,    -1,    -1,    52,    53,
      54,    -1,    56,    57,    58,    59,    60,    61,    62,    63,
       1,    -1,    66,    -1,    -1,    -1,    -1,    71,    -1,    -1,
      74,    75,    76,    77,    78,    79,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,
      31,    32,    33,    34,    35,    36,    37,    38,    39,    40,
      41,    42,    43,    -1,    45,    -1,    47,    48,    49,     3,
       4,     5,     6,     7,    -1,     9,    10,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      71,    -1,    73,     3,     4,     5,     6,     7,    -1,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    88,    89,    -1,
      -1,    -1,    46,    -1,    -1,    -1,    -1,    -1,    52,    53,
      54,    -1,    56,    57,    58,    59,    60,    61,    62,    63,
      -1,    -1,    66,    -1,    -1,    -1,    46,    71,    -1,    -1,
      74,    75,    76,    77,    78,    79,     3,     4,     5,     6,
       7,    -1,     9,    10,    -1,    89,    66,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    74,    75,    76,    77,    78,    79,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    89,
       3,     4,     5,     6,     7,    -1,     9,    10,    -1,    46,
      -1,    -1,    -1,    -1,    -1,    52,    53,    54,    -1,    56,
      57,    58,    59,    60,    61,    62,    63,    -1,    -1,    66,
      -1,    -1,    -1,    -1,    71,    -1,    -1,    74,    75,    76,
      77,    78,    79,    46,    -1,    -1,    -1,    -1,    -1,    52,
      53,    54,    89,    56,    57,    58,    59,    60,    61,    62,
      63,    -1,    -1,    66,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    74,    75,    76,    77,    78,    79,     3,     4,     5,
       6,     7,    -1,     9,    10,    -1,    89,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,     3,     4,     5,     6,     7,
      -1,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    35,
      36,    37,    38,    39,    40,    41,    42,    43,    -1,    45,
      46,    47,    48,    49,    32,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    43,    -1,    -1,    46,    -1,
      66,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    74,    75,
      76,    77,    78,    79,    -1,    -1,    -1,    -1,    66,    -1,
      -1,    69,    -1,    -1,    -1,    -1,    74,    75,    76,    77,
      78,    79,     3,     4,     5,     6,     7,    -1,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,     3,     4,     5,     6,
       7,    -1,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    32,    -1,    -1,    -1,    -1,    -1,     3,     4,     5,
       6,     7,    43,     9,    10,    46,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,     3,     4,     5,     6,     7,    46,
       9,    10,    -1,    -1,    -1,    66,    -1,    -1,    69,    -1,
      -1,    -1,    -1,    74,    75,    76,    77,    78,    79,    66,
      46,    -1,    -1,    -1,    71,    -1,    -1,    74,    75,    76,
      77,    78,    79,    -1,    43,    -1,    -1,    46,    -1,    -1,
      66,    -1,    -1,    -1,    -1,    71,    -1,    -1,    74,    75,
      76,    77,    78,    79,    -1,    -1,    -1,    66,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    74,    75,    76,    77,    78,
      79,     3,     4,     5,     6,     7,    -1,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,     3,     4,     5,     6,     7,
      -1,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,     3,     4,     5,     6,
       7,    -1,     9,    10,    46,    31,    32,    33,    34,    35,
      36,    37,    38,    39,    40,    41,    42,    43,    46,    45,
      -1,    47,    48,    49,    66,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    74,    75,    76,    77,    78,    79,    66,    46,
      -1,    67,    -1,     1,    -1,    -1,    74,    75,    76,    77,
      78,    79,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    66,
      -1,     0,     1,    -1,    -1,    -1,    -1,    74,    75,    76,
      77,    78,    79,    31,    32,    33,    34,    35,    36,    37,
      38,    39,    40,    41,    42,    43,     1,    45,    -1,    47,
      48,    49,    31,    32,    33,    34,    35,    36,    37,    38,
      39,    40,    41,    42,    43,    -1,    45,    -1,    47,    48,
      49,    -1,    -1,    71,    -1,    -1,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    -1,
      45,    -1,    47,    48,    49,    31,    32,    33,    34,    35,
      36,    37,    38,    39,    40,    41,    42,    43,    -1,    45,
      -1,    47,    48,    49,    -1,    51,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    -1,
      45,    -1,    47,    48,    49
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,    31,    32,    33,    34,    35,    36,    37,    38,
      39,    40,    41,    42,    43,    45,    47,    48,    49,   118,
     119,   122,   123,   125,   126,   134,   135,   138,   172,   173,
     174,    72,    89,     3,    66,    75,    89,   120,   121,   139,
     140,   142,   119,   119,     3,    71,   140,     3,    71,   140,
     119,     0,     1,   173,   139,   138,   141,   143,    73,    89,
       1,    88,   118,   119,   175,   176,    66,    68,   140,   123,
     127,   128,   129,   138,   124,     3,   136,   137,   124,    67,
     142,   138,   121,   139,     3,     4,     5,     6,     7,     9,
      10,    46,    66,    71,    74,    75,    76,    77,    78,    79,
      91,    92,    93,    96,    97,    98,    99,   100,   101,   102,
     103,   104,   105,   106,   107,   108,   109,   114,   149,   170,
     118,     3,   147,   170,    32,    69,    75,   114,   143,   129,
     130,    72,   128,    87,   131,   132,   139,   130,   170,    88,
      72,    73,   133,    66,    96,    96,    66,    96,   114,   116,
     129,   148,    68,    70,   150,   151,   152,   153,   154,     8,
       9,    10,    66,    68,    70,    19,    20,    21,    22,    23,
      24,    25,    26,    27,    28,    88,   115,    96,    98,    75,
      80,    81,    76,    77,    11,    12,    13,    14,    82,    83,
      15,    16,    74,    84,    85,    17,    18,   111,    71,    67,
      73,    67,   119,   144,   145,   146,   114,   143,    69,    69,
      32,    69,    75,   114,   109,   117,    73,    89,    87,    71,
     117,   137,   170,   148,   148,    67,    73,    67,   117,     3,
      72,    73,   149,    88,   154,     3,    94,    95,   114,   116,
       3,   114,    98,    98,    98,    99,    99,   100,   100,   101,
     101,   101,   101,   102,   102,   103,   104,   105,   110,   110,
      86,     1,     3,    52,    53,    54,    56,    57,    58,    59,
      60,    61,    62,    63,    71,    89,   116,   118,   155,   158,
     159,   160,   161,   162,   163,   164,   165,   171,     3,   139,
      67,    73,    69,   114,   114,    69,    69,   132,   117,   127,
      71,    67,    67,   114,    71,    98,    69,    72,   151,    67,
      73,    69,   106,   107,   110,    72,    89,    87,   117,   157,
      87,    66,    66,   167,   168,   166,     3,   113,   112,    89,
     116,   169,    89,    72,   110,    51,   146,    69,    69,    72,
     136,   150,   149,   114,   116,   110,    87,     1,   155,   116,
     116,    66,    71,   169,    66,    89,    89,    89,    89,   170,
     162,    72,    72,    73,   111,   155,   110,    89,    67,    67,
     169,   169,   170,   169,   160,    72,    87,   155,   110,   155,
     170,   170,   110,   170,    72,   110,   155,   110,   110,   156,
     158,   163,   164,   165,   171,   118,   163,   109,   111,   116,
     160,   110,   110,   110,    55,    67,    72,    57,   163,   163,
     110,    71,   110,   110,    66,   110,   110,   155,   110,   156,
      57,   116,   116,   116,   160,    66,    67,   111,   111,    72,
     116,    89,    67,    67,    67,   110,   110,    89,    71,   156,
      71,   156,   160,   160,    72,    72
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,    90,    91,    91,    91,    91,    92,    92,    92,    93,
      93,    93,    93,    93,    93,    93,    93,    93,    94,    94,
      95,    95,    96,    96,    96,    96,    96,    96,    97,    97,
      97,    97,    97,    97,    98,    98,    99,    99,    99,    99,
     100,   100,   100,   101,   101,   101,   102,   102,   102,   102,
     102,   103,   103,   103,   104,   104,   105,   105,   106,   106,
     107,   107,   108,   108,   109,   109,   110,   111,   112,   113,
     114,   114,   115,   115,   115,   115,   115,   115,   115,   115,
     115,   115,   115,   116,   116,   117,   118,   118,   118,   119,
     119,   119,   119,   119,   119,   120,   120,   121,   121,   122,
     122,   122,   122,   123,   123,   123,   123,   123,   123,   123,
     123,   123,   123,   123,   124,   125,   125,   125,   126,   126,
     127,   127,   128,   129,   129,   130,   130,   131,   131,   132,
     132,   132,   133,   134,   134,   134,   135,   136,   136,   137,
     137,   138,   139,   139,   140,   140,   140,   140,   140,   140,
     140,   140,   140,   140,   140,   140,   140,   140,   141,   141,
     142,   142,   143,   143,   144,   144,   145,   145,   146,   146,
     147,   147,   148,   149,   149,   149,   150,   150,   151,   151,
     152,   153,   153,   154,   154,   155,   155,   155,   155,   155,
     155,   155,   156,   156,   156,   156,   156,   157,   158,   158,
     158,   159,   160,   160,   161,   161,   162,   162,   162,   163,
     163,   164,   164,   164,   165,   165,   165,   165,   165,   165,
     165,   165,   166,   167,   168,   169,   170,   171,   171,   171,
     171,   171,   172,   172,   172,   173,   173,   174,   174,   175,
     175,   176,   176
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     1,     1,     3,     1,     1,     1,     1,
       4,     4,     3,     3,     2,     2,     6,     7,     1,     0,
       1,     3,     1,     2,     2,     2,     2,     4,     1,     1,
       1,     1,     1,     1,     1,     4,     1,     3,     3,     3,
       1,     3,     3,     1,     3,     3,     1,     3,     3,     3,
       3,     1,     3,     3,     1,     3,     1,     3,     1,     3,
       1,     4,     1,     4,     1,     9,     0,     0,     0,     0,
       1,     3,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     3,     1,     3,     2,     2,     2,
       1,     2,     1,     2,     1,     3,     1,     1,     3,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     0,     7,     4,     2,     1,     1,
       1,     2,     3,     2,     2,     1,     0,     1,     3,     1,
       2,     3,     0,     4,     8,     2,     1,     1,     3,     1,
       3,     1,     2,     1,     1,     3,     5,     4,     4,     3,
       6,     5,     6,     5,     4,     5,     4,     4,     1,     0,
       2,     3,     1,     2,     1,     3,     1,     3,     2,     1,
       1,     3,     1,     1,     3,     4,     2,     4,     1,     0,
       2,     1,     2,     3,     2,     1,     1,     1,     1,     1,
       1,     2,     1,     1,     1,     1,     1,     1,     4,     5,
       3,     5,     1,     0,     1,     3,     1,     1,     2,     2,
       1,     7,    10,     5,    10,    12,    12,    14,    14,    14,
      16,    16,     0,     0,     0,     0,     0,     3,     3,     3,
       3,     2,     1,     2,     1,     1,     1,     7,     2,     1,
       0,     1,     2
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* primary_expression: IDENTIFIER  */
#line 79 "./src/parser.y"
                                    {
                        if(!currentSymbolTable->lookupFordeclaration((yyvsp[0].symb)->name) && ((yyvsp[0].symb)->name)!="printf" && ((yyvsp[0].symb)->name)!="scanf"){
                            yyerror("Variable not declared : " + (yyvsp[0].symb)->name);
                        }
                        (yyvsp[0].symb) = currentSymbolTable->lookup((yyvsp[0].symb)->name);
                        (yyval.expr) = new E(); 
                        (yyval.expr)->addr = (yyvsp[0].symb);      
                        (yyval.expr)->exprType = "not_bool";   
                    }
#line 1786 "./bin/y.tab.cpp"
    break;

  case 3: /* primary_expression: constant  */
#line 88 "./src/parser.y"
                                    {
                        (yyval.expr) = new E();  
                        (yyval.expr)->addr = (yyvsp[0].symb);      
                    }
#line 1795 "./bin/y.tab.cpp"
    break;

  case 4: /* primary_expression: LITERAL  */
#line 92 "./src/parser.y"
                                    {
                        (yyval.expr) = new E();  
                        (yyval.expr)->addr = symbolTable::gentemp(new typeSymbol("ptr"), (yyvsp[0].sValue));
                        (yyval.expr)->addr->type->arrType = new typeSymbol("char");
                    }
#line 1805 "./bin/y.tab.cpp"
    break;

  case 5: /* primary_expression: '(' expression ')'  */
#line 97 "./src/parser.y"
                                         { (yyval.expr) = (yyvsp[-1].expr); }
#line 1811 "./bin/y.tab.cpp"
    break;

  case 6: /* constant: CONSTANT_INT  */
#line 100 "./src/parser.y"
                                    {
                        (yyval.symb) = symbolTable::gentemp(new typeSymbol("int"), convIntToStr((yyvsp[0].iValue))); 
                    }
#line 1819 "./bin/y.tab.cpp"
    break;

  case 7: /* constant: CONSTANT_FLOAT  */
#line 103 "./src/parser.y"
                                    {
                        (yyval.symb) = symbolTable::gentemp(new typeSymbol("float"), string((yyvsp[0].sValue)));  
                    }
#line 1827 "./bin/y.tab.cpp"
    break;

  case 8: /* constant: CONSTANT_CHAR  */
#line 106 "./src/parser.y"
                                    {
                        (yyval.symb) = symbolTable::gentemp(new typeSymbol("char"), string((yyvsp[0].sValue)));   
                        emit("=", (yyval.symb)->name, string((yyvsp[0].sValue)));
                    }
#line 1836 "./bin/y.tab.cpp"
    break;

  case 9: /* postfix_expression: primary_expression  */
#line 112 "./src/parser.y"
                                         {
                        (yyval.arr) = new A();   
                        (yyval.arr)->location = (yyvsp[0].expr)->addr;   
                        (yyval.arr)->type = (yyvsp[0].expr)->addr->type;  
                        (yyval.arr)->addr = (yyval.arr)->location;
                    }
#line 1847 "./bin/y.tab.cpp"
    break;

  case 10: /* postfix_expression: postfix_expression '[' expression ']'  */
#line 118 "./src/parser.y"
                                                            {
                        (yyval.arr) = new A();   
                        (yyval.arr)->type = (yyvsp[-3].arr)->type->arrType;   
                        (yyval.arr)->location = (yyvsp[-3].arr)->location;  
                        (yyval.arr)->addr = symbolTable::gentemp(new typeSymbol("int")); 
                        (yyval.arr)->arrType = "arr"; 

                        if ((yyvsp[-3].arr)->arrType == "arr") { 
                            symbol* temp = symbolTable::gentemp(new typeSymbol("int")); 
                            
                        }
                        else {
                            int sz = sizeOfType((yyval.arr)->type);  
                        }
                    }
#line 1867 "./bin/y.tab.cpp"
    break;

  case 11: /* postfix_expression: postfix_expression '(' argument_expression_list_opt ')'  */
#line 133 "./src/parser.y"
                                                                              {
                        (yyval.arr) = new A();   
                        (yyval.arr)->location = symbolTable::gentemp((yyvsp[-3].arr)->type);
                        vector<symbol*> *args = (yyvsp[-1].params);
                        if((yyvsp[-3].arr)->location->name!="printf" && (yyvsp[-3].arr)->location->name!="scanf"){
                        symbol* functionSymbol = globalSymbolTable->lookup((yyvsp[-3].arr)->location->name);
                        
                        if (args->size() != functionSymbol->getArgumentCount() ) {
                            yyerror("Function " + (yyvsp[-3].arr)->location->name + 
                                    " called with wrong number of arguments");
                        }
                        for (size_t i = 0; i < min(args->size(), functionSymbol->arguments.size()); i++) {
                                symbol* provided = (*args)[i];
                                symbol* expected = functionSymbol->arguments[i];
                                
                                if (!checkType(provided->type, expected->type)) {
                                    yyerror("Type mismatch in argument " + to_string(i+1) + 
                                            " of function " + (yyvsp[-3].arr)->location->name);
                                }
                        }
                        }
                        
                    }
#line 1895 "./bin/y.tab.cpp"
    break;

  case 12: /* postfix_expression: postfix_expression '.' IDENTIFIER  */
#line 156 "./src/parser.y"
                                                        {
                        if(!((yyvsp[-2].arr)->addr->type->base.substr(0,6)!="struct") || !((yyvsp[-2].arr)->addr->type->base.substr(0,5)!="union")){
                        symbolTable* structUnionTable = globalSymbolTable->lookup((yyvsp[-2].arr)->addr->type->base)->nestedTable;  
                        if(!structUnionTable->lookupFordeclaration((yyvsp[0].symb)->name)){
                            yyerror((yyvsp[0].symb)->name+ " is not a member of " + (yyvsp[-2].arr)->addr->type->base);
                        }
                        else{
                        (yyvsp[-2].arr)->addr = currentSymbolTable->lookup((yyvsp[-2].arr)->addr->name+"."+(yyvsp[0].symb)->name);
                        (yyvsp[-2].arr)->addr->type = structUnionTable->lookup((yyvsp[0].symb)->name)->type;
                        (yyval.arr) = new A();   
                        (yyval.arr)->location = (yyvsp[-2].arr)->addr;  
                        (yyval.arr)->type = (yyvsp[-2].arr)->addr->type;  
                        (yyval.arr)->addr = (yyval.arr)->location;   
                        }
                        }
                    }
#line 1916 "./bin/y.tab.cpp"
    break;

  case 13: /* postfix_expression: postfix_expression PTR_OP IDENTIFIER  */
#line 172 "./src/parser.y"
                                                           {}
#line 1922 "./bin/y.tab.cpp"
    break;

  case 14: /* postfix_expression: postfix_expression INC_OP  */
#line 173 "./src/parser.y"
                                                {
                        (yyval.arr) = new A();   
                        (yyval.arr)->location = symbolTable::gentemp((yyvsp[-1].arr)->location->type);    
                    }
#line 1931 "./bin/y.tab.cpp"
    break;

  case 15: /* postfix_expression: postfix_expression DEC_OP  */
#line 177 "./src/parser.y"
                                                {
                        (yyval.arr) = new A();   
                        (yyval.arr)->location = symbolTable::gentemp((yyvsp[-1].arr)->location->type);   
                    }
#line 1940 "./bin/y.tab.cpp"
    break;

  case 16: /* postfix_expression: '(' type_name ')' '{' initializer_list '}'  */
#line 181 "./src/parser.y"
                                                                 {}
#line 1946 "./bin/y.tab.cpp"
    break;

  case 17: /* postfix_expression: '(' type_name ')' '{' initializer_list ',' '}'  */
#line 182 "./src/parser.y"
                                                                     {}
#line 1952 "./bin/y.tab.cpp"
    break;

  case 18: /* argument_expression_list_opt: argument_expression_list  */
#line 185 "./src/parser.y"
                                                        {(yyval.params) = (yyvsp[0].params);}
#line 1958 "./bin/y.tab.cpp"
    break;

  case 19: /* argument_expression_list_opt: %empty  */
#line 186 "./src/parser.y"
                                     {
                                (yyval.params) = new vector<symbol*>();
                            }
#line 1966 "./bin/y.tab.cpp"
    break;

  case 20: /* argument_expression_list: assignment_expression  */
#line 192 "./src/parser.y"
                                                    {
        
                                (yyval.params) = new vector<symbol*>();
                                (yyval.params)->push_back((yyvsp[0].expr)->addr);  
                            }
#line 1976 "./bin/y.tab.cpp"
    break;

  case 21: /* argument_expression_list: argument_expression_list ',' assignment_expression  */
#line 197 "./src/parser.y"
                                                                                 {
                                (yyvsp[-2].params)->push_back((yyvsp[0].expr)->addr);  
                                (yyval.params) = (yyvsp[-2].params);
                            }
#line 1985 "./bin/y.tab.cpp"
    break;

  case 22: /* unary_expression: postfix_expression  */
#line 204 "./src/parser.y"
                                         { (yyval.arr) = (yyvsp[0].arr); }
#line 1991 "./bin/y.tab.cpp"
    break;

  case 23: /* unary_expression: INC_OP unary_expression  */
#line 205 "./src/parser.y"
                                              {
                        (yyval.arr) = (yyvsp[0].arr);    
                    }
#line 1999 "./bin/y.tab.cpp"
    break;

  case 24: /* unary_expression: DEC_OP unary_expression  */
#line 208 "./src/parser.y"
                                              {
                        (yyval.arr) = (yyvsp[0].arr);
                    }
#line 2007 "./bin/y.tab.cpp"
    break;

  case 25: /* unary_expression: unary_operator cast_expression  */
#line 211 "./src/parser.y"
                                                     {
                        (yyval.arr) = new A();
                        if ((yyvsp[-1].unary_op) == '&') {
                            (yyval.arr)->location = symbolTable::gentemp(new typeSymbol("ptr")); 
                            (yyval.arr)->location->type->arrType = (yyvsp[0].arr)->location->type;
                        }
                        else if ((yyvsp[-1].unary_op) == '*') {
                            (yyval.arr)->arrType = "ptr";
                            (yyval.arr)->addr = symbolTable::gentemp((yyvsp[0].arr)->location->type->arrType); 
                            (yyval.arr)->location = (yyvsp[0].arr)->location;   
                        }
                        else if ((yyvsp[-1].unary_op) == '+') (yyval.arr) = (yyvsp[0].arr);
                        else if ((yyvsp[-1].unary_op) == '-') {
                            (yyval.arr)->location = symbolTable::gentemp(new typeSymbol((yyvsp[0].arr)->location->type->base)); 
                        }
                        else if ((yyvsp[-1].unary_op) == '~')  {
                            (yyval.arr)->location = symbolTable::gentemp(new typeSymbol((yyvsp[0].arr)->location->type->base)); 
                        }
                        else if ((yyvsp[-1].unary_op) == '!') {
                            (yyval.arr)->location = symbolTable::gentemp(new typeSymbol((yyvsp[0].arr)->location->type->base)); 
                        }
                    }
#line 2034 "./bin/y.tab.cpp"
    break;

  case 26: /* unary_expression: SIZEOF unary_expression  */
#line 233 "./src/parser.y"
                                              {}
#line 2040 "./bin/y.tab.cpp"
    break;

  case 27: /* unary_expression: SIZEOF '(' type_name ')'  */
#line 234 "./src/parser.y"
                                               {}
#line 2046 "./bin/y.tab.cpp"
    break;

  case 28: /* unary_operator: '&'  */
#line 237 "./src/parser.y"
                          {(yyval.unary_op) = '&';}
#line 2052 "./bin/y.tab.cpp"
    break;

  case 29: /* unary_operator: '*'  */
#line 238 "./src/parser.y"
                           {(yyval.unary_op) = '*';}
#line 2058 "./bin/y.tab.cpp"
    break;

  case 30: /* unary_operator: '+'  */
#line 239 "./src/parser.y"
                               {(yyval.unary_op) = '+';}
#line 2064 "./bin/y.tab.cpp"
    break;

  case 31: /* unary_operator: '-'  */
#line 240 "./src/parser.y"
                              {(yyval.unary_op) = '-';}
#line 2070 "./bin/y.tab.cpp"
    break;

  case 32: /* unary_operator: '~'  */
#line 241 "./src/parser.y"
                              {(yyval.unary_op) = '~';}
#line 2076 "./bin/y.tab.cpp"
    break;

  case 33: /* unary_operator: '!'  */
#line 242 "./src/parser.y"
                          {(yyval.unary_op) = '!';}
#line 2082 "./bin/y.tab.cpp"
    break;

  case 34: /* cast_expression: unary_expression  */
#line 245 "./src/parser.y"
                                       {(yyval.arr) =  (yyvsp[0].arr);}
#line 2088 "./bin/y.tab.cpp"
    break;

  case 35: /* cast_expression: '(' type_name ')' cast_expression  */
#line 246 "./src/parser.y"
                                                        {
                        (yyval.arr) = new A();
                        (yyval.arr)->location = convType((yyvsp[0].arr)->location, data_type);
                    }
#line 2097 "./bin/y.tab.cpp"
    break;

  case 36: /* multiplicative_expression: cast_expression  */
#line 252 "./src/parser.y"
                                            {
                            (yyval.expr) = new E(); 
                            if ((yyvsp[0].arr)->arrType == "arr") {
                                (yyval.expr)->addr = symbolTable::gentemp((yyvsp[0].arr)->addr->type); 
                            }
                            else if((yyvsp[0].arr)->arrType == "ptr") {
                                (yyval.expr)->addr = (yyvsp[0].arr)->addr; 
                                
                            }
                            else {(yyval.expr)->addr = (yyvsp[0].arr)->location;} 
                          }
#line 2113 "./bin/y.tab.cpp"
    break;

  case 37: /* multiplicative_expression: multiplicative_expression '*' cast_expression  */
#line 263 "./src/parser.y"
                                                                          {
                            if (checkType((yyvsp[-2].expr)->addr, (yyvsp[0].arr)->location)) {
                                (yyval.expr) = new E();
                                (yyval.expr)->addr = symbolTable::gentemp(new typeSymbol((yyvsp[-2].expr)->addr->type->base)); 
                            }
                            else {
                                yyerror("Type mismatch");
                            }
                          }
#line 2127 "./bin/y.tab.cpp"
    break;

  case 38: /* multiplicative_expression: multiplicative_expression '/' cast_expression  */
#line 272 "./src/parser.y"
                                                                          {
                            if (checkType((yyvsp[-2].expr)->addr, (yyvsp[0].arr)->location)) {
                                (yyval.expr) = new E();
                                (yyval.expr)->addr = symbolTable::gentemp(new typeSymbol((yyvsp[-2].expr)->addr->type->base)); 
                            }
                            else {
                                yyerror("Type mismatch");
                            }
                          }
#line 2141 "./bin/y.tab.cpp"
    break;

  case 39: /* multiplicative_expression: multiplicative_expression '%' cast_expression  */
#line 281 "./src/parser.y"
                                                                          {
                            if ((yyvsp[-2].expr)->addr->type->base=="int" && (yyvsp[0].arr)->location->type->base=="int") {
                                (yyval.expr) = new E();
                                (yyval.expr)->addr = symbolTable::gentemp(new typeSymbol((yyvsp[-2].expr)->addr->type->base)); 
                            }
                            else {
                                yyerror("Type must be of integral type");
                            }
                          }
#line 2155 "./bin/y.tab.cpp"
    break;

  case 40: /* additive_expression: multiplicative_expression  */
#line 292 "./src/parser.y"
                                                { (yyval.expr) = (yyvsp[0].expr); }
#line 2161 "./bin/y.tab.cpp"
    break;

  case 41: /* additive_expression: additive_expression '+' multiplicative_expression  */
#line 293 "./src/parser.y"
                                                                        {
                        if (checkType((yyvsp[-2].expr)->addr, (yyvsp[0].expr)->addr)) {
                            (yyval.expr) = new E();
                            (yyval.expr)->addr = symbolTable::gentemp(new typeSymbol((yyvsp[-2].expr)->addr->type->base)); 
                        }
                        else {
                            yyerror("Type mismatch");
                        }
                    }
#line 2175 "./bin/y.tab.cpp"
    break;

  case 42: /* additive_expression: additive_expression '-' multiplicative_expression  */
#line 302 "./src/parser.y"
                                                                        {
                        if (checkType((yyvsp[-2].expr)->addr, (yyvsp[0].expr)->addr)) {
                            (yyval.expr) = new E();
                            (yyval.expr)->addr = symbolTable::gentemp(new typeSymbol((yyvsp[-2].expr)->addr->type->base)); 
                        }
                        else {
                            yyerror("Type mismatch");
                        }
                    }
#line 2189 "./bin/y.tab.cpp"
    break;

  case 43: /* shift_expression: additive_expression  */
#line 313 "./src/parser.y"
                                          {(yyval.expr) = (yyvsp[0].expr);}
#line 2195 "./bin/y.tab.cpp"
    break;

  case 44: /* shift_expression: shift_expression LEFT_OP additive_expression  */
#line 314 "./src/parser.y"
                                                                   {
                        if ((yyvsp[0].expr)->addr->type->base == "int") {
                            (yyval.expr) = new E();
                            (yyval.expr)->addr = symbolTable::gentemp(new typeSymbol("int")); 
                        }
                        else {
                            yyerror("Type mismatch");
                        }
                    }
#line 2209 "./bin/y.tab.cpp"
    break;

  case 45: /* shift_expression: shift_expression RIGHT_OP additive_expression  */
#line 323 "./src/parser.y"
                                                                    {
                        if ((yyvsp[0].expr)->addr->type->base == "int") {
                            (yyval.expr) = new E();
                            (yyval.expr)->addr = symbolTable::gentemp(new typeSymbol("int"));
                        }
                        else {
                            yyerror("Type mismatch");
                        }
                    }
#line 2223 "./bin/y.tab.cpp"
    break;

  case 46: /* relational_expression: shift_expression  */
#line 334 "./src/parser.y"
                                           { (yyval.expr) = (yyvsp[0].expr); }
#line 2229 "./bin/y.tab.cpp"
    break;

  case 47: /* relational_expression: relational_expression '<' shift_expression  */
#line 335 "./src/parser.y"
                                                                     {
                            if (checkType((yyvsp[-2].expr)->addr, (yyvsp[0].expr)->addr)) {
                                (yyval.expr) = new E();
                                (yyval.expr)->exprType = "bool";   
                            }
                            else {
                                yyerror("Type mismatch");
                            }
                        }
#line 2243 "./bin/y.tab.cpp"
    break;

  case 48: /* relational_expression: relational_expression '>' shift_expression  */
#line 344 "./src/parser.y"
                                                                     {
                            if (checkType((yyvsp[-2].expr)->addr, (yyvsp[0].expr)->addr)) {
                                (yyval.expr) = new E();
                                (yyval.expr)->exprType = "bool";   
                            }
                            else {
                                yyerror("Type mismatch");
                            }
                        }
#line 2257 "./bin/y.tab.cpp"
    break;

  case 49: /* relational_expression: relational_expression LE_OP shift_expression  */
#line 353 "./src/parser.y"
                                                                       {
                            if (checkType((yyvsp[-2].expr)->addr, (yyvsp[0].expr)->addr)) {
                                (yyval.expr) = new E();
                                (yyval.expr)->exprType = "bool";    
                            }
                            else {
                                yyerror("Type mismatch");
                            }
                        }
#line 2271 "./bin/y.tab.cpp"
    break;

  case 50: /* relational_expression: relational_expression GE_OP shift_expression  */
#line 362 "./src/parser.y"
                                                                       {
                            if (checkType((yyvsp[-2].expr)->addr, (yyvsp[0].expr)->addr)) {
                                (yyval.expr) = new E();
                                (yyval.expr)->exprType = "bool";  
                            }
                            else {
                                yyerror("Type mismatch");
                            }
                        }
#line 2285 "./bin/y.tab.cpp"
    break;

  case 51: /* equality_expression: relational_expression  */
#line 373 "./src/parser.y"
                                            {(yyval.expr) = (yyvsp[0].expr);}
#line 2291 "./bin/y.tab.cpp"
    break;

  case 52: /* equality_expression: equality_expression EQ_OP relational_expression  */
#line 374 "./src/parser.y"
                                                                      {
                        if (checkType((yyvsp[-2].expr)->addr, (yyvsp[0].expr)->addr)) {
                            convBoolToInt((yyvsp[-2].expr));
                            convBoolToInt((yyvsp[0].expr));
                            (yyval.expr) = new E();
                            (yyval.expr)->exprType = "bool";   
                        }
                        else {
                            yyerror("Type mismatch");
                        }
                    }
#line 2307 "./bin/y.tab.cpp"
    break;

  case 53: /* equality_expression: equality_expression NE_OP relational_expression  */
#line 385 "./src/parser.y"
                                                                      {
                        if (checkType((yyvsp[-2].expr)->addr, (yyvsp[0].expr)->addr)) {
                            (yyval.expr) = new E();
                            (yyval.expr)->exprType = "bool";   
                        }
                        else {
                            yyerror("Type mismatch");
                        }
                    }
#line 2321 "./bin/y.tab.cpp"
    break;

  case 54: /* AND_expression: equality_expression  */
#line 396 "./src/parser.y"
                                          {(yyval.expr) = (yyvsp[0].expr);}
#line 2327 "./bin/y.tab.cpp"
    break;

  case 55: /* AND_expression: AND_expression '&' equality_expression  */
#line 397 "./src/parser.y"
                                                             {
                        if ((yyvsp[-2].expr)->addr->type->base=="int" && (yyvsp[0].expr)->addr->type->base=="int") {
                            convBoolToInt((yyvsp[-2].expr));
                            convBoolToInt((yyvsp[0].expr));
                            (yyval.expr) = new E();
                            (yyval.expr)->exprType = "not_bool"; 
                            (yyval.expr)->addr = symbolTable::gentemp(new typeSymbol("int")); 
                            emit("&", (yyval.expr)->addr->name, (yyvsp[-2].expr)->addr->name, (yyvsp[0].expr)->addr->name); 
                        }
                        else {
                            yyerror("Type must be of integral type");
                        }
                    }
#line 2345 "./bin/y.tab.cpp"
    break;

  case 56: /* exclusive_OR_expression: AND_expression  */
#line 412 "./src/parser.y"
                                         {(yyval.expr) = (yyvsp[0].expr);}
#line 2351 "./bin/y.tab.cpp"
    break;

  case 57: /* exclusive_OR_expression: exclusive_OR_expression '^' AND_expression  */
#line 413 "./src/parser.y"
                                                                     {
                            if ((yyvsp[-2].expr)->addr->type->base=="int" && (yyvsp[0].expr)->addr->type->base=="int") {
                                convBoolToInt((yyvsp[-2].expr));
                                convBoolToInt((yyvsp[0].expr));
                                (yyval.expr) = new E();
                                (yyval.expr)->exprType = "not_bool"; 
                                (yyval.expr)->addr = symbolTable::gentemp(new typeSymbol("int"));
                                emit("^", (yyval.expr)->addr->name, (yyvsp[-2].expr)->addr->name, (yyvsp[0].expr)->addr->name); 
                            }
                            else {
                                yyerror("Type must be of integral type");
                            }
                        }
#line 2369 "./bin/y.tab.cpp"
    break;

  case 58: /* inclusive_OR_expression: exclusive_OR_expression  */
#line 428 "./src/parser.y"
                                                  {(yyval.expr) = (yyvsp[0].expr);}
#line 2375 "./bin/y.tab.cpp"
    break;

  case 59: /* inclusive_OR_expression: inclusive_OR_expression '|' exclusive_OR_expression  */
#line 429 "./src/parser.y"
                                                                              {
                            if ((yyvsp[-2].expr)->addr->type->base=="int" && (yyvsp[0].expr)->addr->type->base=="int") {
                                convBoolToInt((yyvsp[-2].expr));
                                convBoolToInt((yyvsp[0].expr));
                                (yyval.expr) = new E();
                                (yyval.expr)->exprType = "not_bool"; 
                                (yyval.expr)->addr = symbolTable::gentemp(new typeSymbol("int")); 
                                emit("|", (yyval.expr)->addr->name, (yyvsp[-2].expr)->addr->name, (yyvsp[0].expr)->addr->name); 
                            }
                            else {
                                yyerror("Type must be of integral type");
                            }
                        }
#line 2393 "./bin/y.tab.cpp"
    break;

  case 60: /* logical_AND_expression: inclusive_OR_expression  */
#line 444 "./src/parser.y"
                                                  {(yyval.expr) = (yyvsp[0].expr);}
#line 2399 "./bin/y.tab.cpp"
    break;

  case 61: /* logical_AND_expression: logical_AND_expression AND_OP M inclusive_OR_expression  */
#line 445 "./src/parser.y"
                                                                                  {    
                            convIntToBool((yyvsp[-3].expr));
                            convIntToBool((yyvsp[0].expr));
                            (yyval.expr) = new E();
                            (yyval.expr)->exprType = "bool";   
                            backpatch((yyvsp[-3].expr)->trueList, (yyvsp[-1].instr_ind));
                            (yyval.expr)->trueList = (yyvsp[0].expr)->trueList; 
                            (yyval.expr)->falseList = merge((yyvsp[-3].expr)->falseList, (yyvsp[0].expr)->falseList); 
                        }
#line 2413 "./bin/y.tab.cpp"
    break;

  case 62: /* logical_OR_expression: logical_AND_expression  */
#line 456 "./src/parser.y"
                                                 {(yyval.expr) = (yyvsp[0].expr);}
#line 2419 "./bin/y.tab.cpp"
    break;

  case 63: /* logical_OR_expression: logical_OR_expression OR_OP M logical_AND_expression  */
#line 457 "./src/parser.y"
                                                                               {   
                            convIntToBool((yyvsp[-3].expr));
                            convIntToBool((yyvsp[0].expr));
                            (yyval.expr) = new E();
                            (yyval.expr)->exprType = "bool";   
                            backpatch((yyvsp[-3].expr)->falseList, (yyvsp[-1].instr_ind)); 
                            (yyval.expr)->falseList = (yyvsp[0].expr)->falseList; 
                            (yyval.expr)->trueList = merge((yyvsp[-3].expr)->trueList, (yyvsp[0].expr)->trueList); 
                        }
#line 2433 "./bin/y.tab.cpp"
    break;

  case 64: /* conditional_expression: logical_OR_expression  */
#line 468 "./src/parser.y"
                                                {(yyval.expr) = (yyvsp[0].expr);}
#line 2439 "./bin/y.tab.cpp"
    break;

  case 65: /* conditional_expression: logical_OR_expression N '?' M expression N ':' M conditional_expression  */
#line 469 "./src/parser.y"
                                                                                                  {  
                            (yyval.expr)->addr = symbolTable::gentemp((yyvsp[-4].expr)->addr->type); 
                            (yyval.expr)->addr->update((yyvsp[-4].expr)->addr->type);
                            emit("=", (yyval.expr)->addr->name, (yyvsp[0].expr)->addr->name); 
                            list <int> templist1 = makelist(nextinstr());
                            emit("goto", "");   
                            backpatch((yyvsp[-3].statem)->nextList, nextinstr());  
                            emit("=", (yyval.expr)->addr->name, (yyvsp[-4].expr)->addr->name); 
                            list <int> templist2 = makelist(nextinstr());
                            templist1 = merge(templist1, templist2);
                            emit("goto", "");   
                            backpatch((yyvsp[-7].statem)->nextList, nextinstr());   
                            convIntToBool((yyvsp[-8].expr));
                            backpatch((yyvsp[-8].expr)->trueList, (yyvsp[-5].instr_ind)); 
                            backpatch((yyvsp[-8].expr)->falseList, (yyvsp[-1].instr_ind)); 
                            backpatch(templist1, nextinstr());
                        }
#line 2461 "./bin/y.tab.cpp"
    break;

  case 66: /* M: %empty  */
#line 488 "./src/parser.y"
          { (yyval.instr_ind) = nextinstr(); }
#line 2467 "./bin/y.tab.cpp"
    break;

  case 67: /* N: %empty  */
#line 490 "./src/parser.y"
          { (yyval.statem) = new S(); (yyval.statem)->nextList = makelist(nextinstr()); emit("goto", ""); }
#line 2473 "./bin/y.tab.cpp"
    break;

  case 68: /* B: %empty  */
#line 492 "./src/parser.y"
          { (yyval.statem) = new S(); (yyval.statem)->breakList = makelist(nextinstr()); emit("goto", ""); }
#line 2479 "./bin/y.tab.cpp"
    break;

  case 69: /* C: %empty  */
#line 494 "./src/parser.y"
          { (yyval.statem) = new S(); (yyval.statem)->continueList = makelist(nextinstr()); emit("goto", ""); }
#line 2485 "./bin/y.tab.cpp"
    break;

  case 70: /* assignment_expression: conditional_expression  */
#line 497 "./src/parser.y"
                                                 {(yyval.expr) = (yyvsp[0].expr);}
#line 2491 "./bin/y.tab.cpp"
    break;

  case 71: /* assignment_expression: unary_expression assignment_operator assignment_expression  */
#line 498 "./src/parser.y"
                                                                                     {
                        
                            if ((yyvsp[-2].arr)->arrType == "arr") { 
                                if(checkType((yyvsp[0].expr)->addr->type,(yyvsp[-2].arr)->addr->type)) 
                                else{
                                    yyerror("Type mismatch");
                                }
                            }
                            else if ((yyvsp[-2].arr)->arrType == "ptr"){
                                if(checkType((yyvsp[0].expr)->addr->type,(yyvsp[-2].arr)->addr->type))  
                                else{
                                    yyerror("Type mismatch");
                                }
                                 
                            }
                            else {
                                if((yyvsp[-2].arr)->addr->type->base.substr(0,4)=="enum" && globalSymbolTable->lookupFordeclaration((yyvsp[0].expr)->addr->name)){
                        
                        symbolTable* enumTable = globalSymbolTable->lookup((yyvsp[-2].arr)->addr->type->base)->nestedTable;
                        if(!enumTable->lookupFordeclarationOnlyInTable((yyvsp[0].expr)->addr->name)){
                                yyerror("Type Mismatch");
                            }
                        }
                        else{
                        if(!checkType((yyvsp[0].expr)->addr->type,(yyvsp[-2].arr)->addr->type)){
                            yyerror("Type mismatch");
                        }}
        
                        }
                        (yyval.expr) = (yyvsp[0].expr);
                        }
#line 2527 "./bin/y.tab.cpp"
    break;

  case 72: /* assignment_operator: '='  */
#line 531 "./src/parser.y"
                              {}
#line 2533 "./bin/y.tab.cpp"
    break;

  case 73: /* assignment_operator: MUL_ASSIGN  */
#line 532 "./src/parser.y"
                                     {}
#line 2539 "./bin/y.tab.cpp"
    break;

  case 74: /* assignment_operator: DIV_ASSIGN  */
#line 533 "./src/parser.y"
                                     {}
#line 2545 "./bin/y.tab.cpp"
    break;

  case 75: /* assignment_operator: MOD_ASSIGN  */
#line 534 "./src/parser.y"
                                     {}
#line 2551 "./bin/y.tab.cpp"
    break;

  case 76: /* assignment_operator: ADD_ASSIGN  */
#line 535 "./src/parser.y"
                                     {}
#line 2557 "./bin/y.tab.cpp"
    break;

  case 77: /* assignment_operator: SUB_ASSIGN  */
#line 536 "./src/parser.y"
                                     {}
#line 2563 "./bin/y.tab.cpp"
    break;

  case 78: /* assignment_operator: LEFT_ASSIGN  */
#line 537 "./src/parser.y"
                                      {}
#line 2569 "./bin/y.tab.cpp"
    break;

  case 79: /* assignment_operator: RIGHT_ASSIGN  */
#line 538 "./src/parser.y"
                                       {}
#line 2575 "./bin/y.tab.cpp"
    break;

  case 80: /* assignment_operator: AND_ASSIGN  */
#line 539 "./src/parser.y"
                                     {}
#line 2581 "./bin/y.tab.cpp"
    break;

  case 81: /* assignment_operator: XOR_ASSIGN  */
#line 540 "./src/parser.y"
                                     {}
#line 2587 "./bin/y.tab.cpp"
    break;

  case 82: /* assignment_operator: OR_ASSIGN  */
#line 541 "./src/parser.y"
                                    {}
#line 2593 "./bin/y.tab.cpp"
    break;

  case 83: /* expression: assignment_expression  */
#line 544 "./src/parser.y"
                                    {(yyval.expr) = (yyvsp[0].expr);}
#line 2599 "./bin/y.tab.cpp"
    break;

  case 84: /* expression: expression ',' assignment_expression  */
#line 545 "./src/parser.y"
                                                   {}
#line 2605 "./bin/y.tab.cpp"
    break;

  case 85: /* constant_expression: conditional_expression  */
#line 548 "./src/parser.y"
                                             {(yyval.expr) = (yyvsp[0].expr);}
#line 2611 "./bin/y.tab.cpp"
    break;

  case 86: /* declaration: declaration_specifiers init_declarator_list ';'  */
#line 553 "./src/parser.y"
                                                              {}
#line 2617 "./bin/y.tab.cpp"
    break;

  case 87: /* declaration: declaration_specifiers ';'  */
#line 554 "./src/parser.y"
                                         {}
#line 2623 "./bin/y.tab.cpp"
    break;

  case 88: /* declaration: error ';'  */
#line 555 "./src/parser.y"
                        {
                yyclearin;  
            }
#line 2631 "./bin/y.tab.cpp"
    break;

  case 89: /* declaration_specifiers: storage_class_specifier declaration_specifiers  */
#line 560 "./src/parser.y"
                                                                         {}
#line 2637 "./bin/y.tab.cpp"
    break;

  case 90: /* declaration_specifiers: storage_class_specifier  */
#line 561 "./src/parser.y"
                                                  {}
#line 2643 "./bin/y.tab.cpp"
    break;

  case 91: /* declaration_specifiers: type_specifier declaration_specifiers  */
#line 562 "./src/parser.y"
                                                                {}
#line 2649 "./bin/y.tab.cpp"
    break;

  case 92: /* declaration_specifiers: type_specifier  */
#line 563 "./src/parser.y"
                                         {}
#line 2655 "./bin/y.tab.cpp"
    break;

  case 93: /* declaration_specifiers: type_qualifier declaration_specifiers  */
#line 564 "./src/parser.y"
                                                                {}
#line 2661 "./bin/y.tab.cpp"
    break;

  case 94: /* declaration_specifiers: type_qualifier  */
#line 565 "./src/parser.y"
                                         {}
#line 2667 "./bin/y.tab.cpp"
    break;

  case 95: /* init_declarator_list: init_declarator_list ',' init_declarator  */
#line 568 "./src/parser.y"
                                                               {}
#line 2673 "./bin/y.tab.cpp"
    break;

  case 96: /* init_declarator_list: init_declarator  */
#line 569 "./src/parser.y"
                                      {}
#line 2679 "./bin/y.tab.cpp"
    break;

  case 97: /* init_declarator: declarator  */
#line 572 "./src/parser.y"
                             {(yyval.symb) = (yyvsp[0].symb);}
#line 2685 "./bin/y.tab.cpp"
    break;

  case 98: /* init_declarator: declarator '=' initializer  */
#line 573 "./src/parser.y"
                                             {
                    if((yyvsp[-2].symb)->type->base.substr(0,4)=="enum" && globalSymbolTable->lookupFordeclaration((yyvsp[0].symb)->name)){
                        
                        symbolTable* enumTable = globalSymbolTable->lookup((yyvsp[-2].symb)->type->base)->nestedTable;
                        if(!enumTable->lookupFordeclarationOnlyInTable((yyvsp[0].symb)->name)){
                            yyerror("Type Mismatch");
                        }
                    }
                    else{
                    if(!checkType((yyvsp[-2].symb),(yyvsp[0].symb))){
                        yyerror("Type mismatch");
                    }}
                    if ((yyvsp[0].symb)->initValue != "") (yyvsp[-2].symb)->initValue = (yyvsp[0].symb)->initValue;
                    emit("=", (yyvsp[-2].symb)->name, (yyvsp[0].symb)->name);
                    
                }
#line 2706 "./bin/y.tab.cpp"
    break;

  case 99: /* storage_class_specifier: EXTERN  */
#line 591 "./src/parser.y"
                                 {}
#line 2712 "./bin/y.tab.cpp"
    break;

  case 100: /* storage_class_specifier: STATIC  */
#line 592 "./src/parser.y"
                                 {}
#line 2718 "./bin/y.tab.cpp"
    break;

  case 101: /* storage_class_specifier: AUTO  */
#line 593 "./src/parser.y"
                               {}
#line 2724 "./bin/y.tab.cpp"
    break;

  case 102: /* storage_class_specifier: REGISTER  */
#line 594 "./src/parser.y"
                                   {}
#line 2730 "./bin/y.tab.cpp"
    break;

  case 103: /* type_specifier: VOID  */
#line 597 "./src/parser.y"
                       {data_type = "void";}
#line 2736 "./bin/y.tab.cpp"
    break;

  case 104: /* type_specifier: CHAR  */
#line 598 "./src/parser.y"
                       {data_type = "char";}
#line 2742 "./bin/y.tab.cpp"
    break;

  case 105: /* type_specifier: SHORT  */
#line 599 "./src/parser.y"
                        {}
#line 2748 "./bin/y.tab.cpp"
    break;

  case 106: /* type_specifier: INT  */
#line 600 "./src/parser.y"
                      {data_type = "int";}
#line 2754 "./bin/y.tab.cpp"
    break;

  case 107: /* type_specifier: LONG  */
#line 601 "./src/parser.y"
                       {}
#line 2760 "./bin/y.tab.cpp"
    break;

  case 108: /* type_specifier: FLOAT  */
#line 602 "./src/parser.y"
                        {data_type = "float";}
#line 2766 "./bin/y.tab.cpp"
    break;

  case 109: /* type_specifier: DOUBLE  */
#line 603 "./src/parser.y"
                         {}
#line 2772 "./bin/y.tab.cpp"
    break;

  case 110: /* type_specifier: SIGNED  */
#line 604 "./src/parser.y"
                         {}
#line 2778 "./bin/y.tab.cpp"
    break;

  case 111: /* type_specifier: UNSIGNED  */
#line 605 "./src/parser.y"
                           {}
#line 2784 "./bin/y.tab.cpp"
    break;

  case 112: /* type_specifier: struct_or_union_specifier  */
#line 606 "./src/parser.y"
                                            {}
#line 2790 "./bin/y.tab.cpp"
    break;

  case 113: /* type_specifier: enum_specifier  */
#line 607 "./src/parser.y"
                                 {}
#line 2796 "./bin/y.tab.cpp"
    break;

  case 114: /* S1: %empty  */
#line 610 "./src/parser.y"
              {
    string newSymbolTableName = currentSymbolTable->name + "." + data_type + "$" + currentSymbol->name;
        symbol* symbolFound = currentSymbolTable->lookup(currentSymbol->name);
        symbolFound->nestedTable = new symbolTable(newSymbolTableName);
        symbolFound->name = data_type+"("+symbolFound->name+")";
        symbolFound->nestedTable->parent = currentSymbolTable;
        symbolFound->type = new typeSymbol(data_type);
        currentSymbol = symbolFound;
}
#line 2810 "./bin/y.tab.cpp"
    break;

  case 115: /* struct_or_union_specifier: struct_or_union direct_declarator S1 change_table '{' struct_declaration_list '}'  */
#line 621 "./src/parser.y"
                                                                                            {
        switchTable(globalSymbolTable);
    }
#line 2818 "./bin/y.tab.cpp"
    break;

  case 117: /* struct_or_union_specifier: struct_or_union IDENTIFIER  */
#line 625 "./src/parser.y"
                                     {
        if(!globalSymbolTable->lookupFordeclaration(data_type+"("+(yyvsp[0].symb)->name+")")){
            yyerror("struct/union not declared : " + (yyvsp[0].symb)->name);
        }
        data_type = data_type+"(" + (yyvsp[0].symb)->name + ")";        
    }
#line 2829 "./bin/y.tab.cpp"
    break;

  case 118: /* struct_or_union: STRUCT  */
#line 634 "./src/parser.y"
                 {data_type = "struct";}
#line 2835 "./bin/y.tab.cpp"
    break;

  case 119: /* struct_or_union: UNION  */
#line 635 "./src/parser.y"
                 {data_type = "union";}
#line 2841 "./bin/y.tab.cpp"
    break;

  case 123: /* specifier_qualifier_list: type_specifier specifier_qualifier_list_opt  */
#line 647 "./src/parser.y"
                                                                          {}
#line 2847 "./bin/y.tab.cpp"
    break;

  case 124: /* specifier_qualifier_list: type_qualifier specifier_qualifier_list_opt  */
#line 648 "./src/parser.y"
                                                                          {}
#line 2853 "./bin/y.tab.cpp"
    break;

  case 125: /* specifier_qualifier_list_opt: specifier_qualifier_list  */
#line 651 "./src/parser.y"
                                                           {}
#line 2859 "./bin/y.tab.cpp"
    break;

  case 126: /* specifier_qualifier_list_opt: %empty  */
#line 652 "./src/parser.y"
                                         {}
#line 2865 "./bin/y.tab.cpp"
    break;

  case 132: /* S2: %empty  */
#line 666 "./src/parser.y"
             {
    data_type = "int";
}
#line 2873 "./bin/y.tab.cpp"
    break;

  case 134: /* enum_specifier: enum direct_declarator S1 S2 change_table '{' enumerator_list '}'  */
#line 671 "./src/parser.y"
                                                                            {
        for(list<symbol>::iterator it = currentSymbolTable->table.begin(); it != currentSymbolTable->table.end();){
            if((*it).name.substr(0,3)=="aux"){
                it = currentSymbolTable->table.erase(it);
            }
            else{
                it++;
            }
        }
        switchTable(globalSymbolTable);
        enumLastVal = 0;

    }
#line 2891 "./bin/y.tab.cpp"
    break;

  case 135: /* enum_specifier: enum IDENTIFIER  */
#line 684 "./src/parser.y"
                          {
        if(!globalSymbolTable->lookupFordeclaration(data_type+"("+(yyvsp[0].symb)->name+")")){
            yyerror("struct/union not declared : " + (yyvsp[0].symb)->name);
        }
        data_type = data_type+"(" + (yyvsp[0].symb)->name + ")"; 
    }
#line 2902 "./bin/y.tab.cpp"
    break;

  case 136: /* enum: ENUM  */
#line 692 "./src/parser.y"
           {data_type = "enum";}
#line 2908 "./bin/y.tab.cpp"
    break;

  case 137: /* enumerator_list: enumerator  */
#line 694 "./src/parser.y"
                             {}
#line 2914 "./bin/y.tab.cpp"
    break;

  case 138: /* enumerator_list: enumerator_list ',' enumerator  */
#line 695 "./src/parser.y"
                                                 {}
#line 2920 "./bin/y.tab.cpp"
    break;

  case 139: /* enumerator: IDENTIFIER  */
#line 697 "./src/parser.y"
                         {
    if(currentSymbolTable->lookupForRedeclaration((yyvsp[0].symb)->name)){
                            yyerror("Redeclaration of variable " + (yyvsp[0].symb)->name);
                        }
                        else{
                            (yyvsp[0].symb) = currentSymbolTable->lookup((yyvsp[0].symb)->name);
                        }
                        (yyvsp[0].symb)->update(new typeSymbol(data_type));
                        (yyvsp[0].symb)->initValue = to_string(enumLastVal);
                        enumLastVal++;
                        currentSymbol = (yyvsp[0].symb);
                        if(globalSymbolTable->lookupForRedeclaration((yyvsp[0].symb)->name)){
                            yyerror("Redeclaration of variable " + (yyvsp[0].symb)->name);
                        }
                        else{
                            symbol* temp = globalSymbolTable->globalLookup((yyvsp[0].symb)->name);
                            temp->initValue = (yyvsp[0].symb)->initValue;
                            
                        }
}
#line 2945 "./bin/y.tab.cpp"
    break;

  case 140: /* enumerator: IDENTIFIER '=' constant_expression  */
#line 717 "./src/parser.y"
                                                 {
                if((yyvsp[0].expr)->addr->type->base != "int"){
                    yyerror("Enum member should be assigned to only INT");
                }
                if(currentSymbolTable->lookupForRedeclaration((yyvsp[-2].symb)->name)){
                            yyerror("Redeclaration of variable " + (yyvsp[-2].symb)->name);
                        }
                        else{
                            (yyvsp[-2].symb) = currentSymbolTable->lookup((yyvsp[-2].symb)->name);
                        }
                        (yyvsp[-2].symb)->update(new typeSymbol(data_type));
                        (yyvsp[-2].symb)->initValue = (yyvsp[0].expr)->addr->initValue;
                        enumLastVal = atoi((yyvsp[-2].symb)->initValue.c_str());
                        enumLastVal++;
                        currentSymbol = (yyvsp[-2].symb);
                        if(globalSymbolTable->lookupForRedeclaration((yyvsp[-2].symb)->name)){
                            yyerror("Redeclaration of variable " + (yyvsp[-2].symb)->name);
                        }
                        else{
                            symbol* temp = globalSymbolTable->globalLookup((yyvsp[-2].symb)->name);
                            temp->initValue = (yyvsp[-2].symb)->initValue;
                            
                        }
            }
#line 2974 "./bin/y.tab.cpp"
    break;

  case 141: /* type_qualifier: CONST  */
#line 743 "./src/parser.y"
                        {}
#line 2980 "./bin/y.tab.cpp"
    break;

  case 142: /* declarator: pointer direct_declarator  */
#line 746 "./src/parser.y"
                                        {
                typeSymbol* t = (yyvsp[-1].symbType);
                while(t->arrType != NULL) t = t->arrType;
                t->arrType = (yyvsp[0].symb)->type;
                (yyval.symb) = (yyvsp[0].symb)->update((yyvsp[-1].symbType));
            }
#line 2991 "./bin/y.tab.cpp"
    break;

  case 143: /* declarator: direct_declarator  */
#line 752 "./src/parser.y"
                                {}
#line 2997 "./bin/y.tab.cpp"
    break;

  case 144: /* direct_declarator: IDENTIFIER  */
#line 755 "./src/parser.y"
                                 {
                        if(currentSymbolTable->lookupForRedeclaration((yyvsp[0].symb)->name)){
                            yyerror("Redeclaration of variable " + (yyvsp[0].symb)->name);
                        }
                        else{
                            (yyvsp[0].symb) = currentSymbolTable->lookup((yyvsp[0].symb)->name);
                        }
                        (yyval.symb) = (yyvsp[0].symb)->update(new typeSymbol(data_type));
                        currentSymbol = (yyvsp[0].symb);
                        
                    }
#line 3013 "./bin/y.tab.cpp"
    break;

  case 145: /* direct_declarator: '(' declarator ')'  */
#line 766 "./src/parser.y"
                                         { (yyval.symb) = (yyvsp[-1].symb);}
#line 3019 "./bin/y.tab.cpp"
    break;

  case 146: /* direct_declarator: direct_declarator '[' type_qualifier_list assignment_expression ']'  */
#line 767 "./src/parser.y"
                                                                                          {}
#line 3025 "./bin/y.tab.cpp"
    break;

  case 147: /* direct_declarator: direct_declarator '[' type_qualifier_list ']'  */
#line 768 "./src/parser.y"
                                                                    {}
#line 3031 "./bin/y.tab.cpp"
    break;

  case 148: /* direct_declarator: direct_declarator '[' assignment_expression ']'  */
#line 769 "./src/parser.y"
                                                                      {
                        typeSymbol* t = (yyvsp[-3].symb)->type;
                        typeSymbol* prev = NULL;
                        while(t->base == "arr") {
                            prev = t;
                            t = t->arrType;
                        }
                        if (prev == NULL) {
                            int temp = atoi((yyvsp[-1].expr)->addr->initValue.c_str());
                            typeSymbol* tp = new typeSymbol("arr", (yyvsp[-3].symb)->type, temp);
                            (yyval.symb) = (yyvsp[-3].symb)->update(tp);
                        }
                        else {
                            int temp = atoi((yyvsp[-1].expr)->addr->initValue.c_str());
                            prev->arrType = new typeSymbol("arr", t, temp);
                            (yyval.symb) = (yyvsp[-3].symb)->update((yyvsp[-3].symb)->type);
                        }
                    }
#line 3054 "./bin/y.tab.cpp"
    break;

  case 149: /* direct_declarator: direct_declarator '[' ']'  */
#line 787 "./src/parser.y"
                                                {
                        typeSymbol* t = (yyvsp[-2].symb)->type;
                        typeSymbol* prev = NULL;
                        while(t->base == "arr") {
                            prev = t;
                            t = t->arrType;
                        }
                        if (prev == NULL) {
                            typeSymbol* tp = new typeSymbol("arr", (yyvsp[-2].symb)->type, 0);
                            (yyval.symb) = (yyvsp[-2].symb)->update(tp);
                        }
                        else {
                            prev->arrType = new typeSymbol("arr", t, 0);
                            (yyval.symb) = (yyvsp[-2].symb)->update((yyvsp[-2].symb)->type);
                        }
                    }
#line 3075 "./bin/y.tab.cpp"
    break;

  case 150: /* direct_declarator: direct_declarator '[' STATIC type_qualifier_list assignment_expression ']'  */
#line 803 "./src/parser.y"
                                                                                                 {}
#line 3081 "./bin/y.tab.cpp"
    break;

  case 151: /* direct_declarator: direct_declarator '[' STATIC assignment_expression ']'  */
#line 804 "./src/parser.y"
                                                                             {}
#line 3087 "./bin/y.tab.cpp"
    break;

  case 152: /* direct_declarator: direct_declarator '[' type_qualifier_list STATIC assignment_expression ']'  */
#line 805 "./src/parser.y"
                                                                                                 {}
#line 3093 "./bin/y.tab.cpp"
    break;

  case 153: /* direct_declarator: direct_declarator '[' type_qualifier_list '*' ']'  */
#line 806 "./src/parser.y"
                                                                        {}
#line 3099 "./bin/y.tab.cpp"
    break;

  case 154: /* direct_declarator: direct_declarator '[' '*' ']'  */
#line 807 "./src/parser.y"
                                                    {}
#line 3105 "./bin/y.tab.cpp"
    break;

  case 155: /* direct_declarator: direct_declarator '(' change_table parameter_type_list ')'  */
#line 808 "./src/parser.y"
                                                                                 {
                        
                        currentSymbolTable->name = (yyvsp[-4].symb)->name;
                        if ((yyvsp[-4].symb)->type->base != "void") {
                            symbol* s = currentSymbolTable->lookup("return");
                            s->update((yyvsp[-4].symb)->type);
                        }
                        (yyvsp[-4].symb)->nestedTable = currentSymbolTable;
                        (yyvsp[-4].symb)->arguments = parameterSymbol->arguments;
                        parameterSymbol->arguments.clear();
                        currentSymbolTable->parent = globalSymbolTable;
                        switchTable(globalSymbolTable);
                        currentSymbol = (yyval.symb);
                    }
#line 3124 "./bin/y.tab.cpp"
    break;

  case 156: /* direct_declarator: direct_declarator '(' identifier_list ')'  */
#line 822 "./src/parser.y"
                                                                {}
#line 3130 "./bin/y.tab.cpp"
    break;

  case 157: /* direct_declarator: direct_declarator '(' change_table ')'  */
#line 823 "./src/parser.y"
                                                             {
                        currentSymbolTable->name = (yyvsp[-3].symb)->name;
                        if ((yyvsp[-3].symb)->type->base != "void") {
                            symbol* s = currentSymbolTable->lookup("return");
                            s->update((yyvsp[-3].symb)->type);
                        }
                        (yyvsp[-3].symb)->nestedTable = currentSymbolTable;
                        (yyvsp[-3].symb)->arguments = parameterSymbol->arguments;
                        parameterSymbol->arguments.clear();
                        currentSymbolTable->parent = globalSymbolTable;
                        switchTable(globalSymbolTable);
                        currentSymbol = (yyval.symb);
                    }
#line 3148 "./bin/y.tab.cpp"
    break;

  case 158: /* type_qualifier_list_opt: type_qualifier_list  */
#line 838 "./src/parser.y"
                                              {}
#line 3154 "./bin/y.tab.cpp"
    break;

  case 159: /* type_qualifier_list_opt: %empty  */
#line 839 "./src/parser.y"
                                 {}
#line 3160 "./bin/y.tab.cpp"
    break;

  case 160: /* pointer: '*' type_qualifier_list_opt  */
#line 842 "./src/parser.y"
                                      {(yyval.symbType) =  new typeSymbol("ptr");}
#line 3166 "./bin/y.tab.cpp"
    break;

  case 161: /* pointer: '*' type_qualifier_list_opt pointer  */
#line 843 "./src/parser.y"
                                              {(yyval.symbType) = new typeSymbol("ptr", (yyvsp[0].symbType));}
#line 3172 "./bin/y.tab.cpp"
    break;

  case 162: /* type_qualifier_list: type_qualifier  */
#line 846 "./src/parser.y"
                                     {}
#line 3178 "./bin/y.tab.cpp"
    break;

  case 163: /* type_qualifier_list: type_qualifier_list type_qualifier  */
#line 847 "./src/parser.y"
                                                         {}
#line 3184 "./bin/y.tab.cpp"
    break;

  case 164: /* parameter_type_list: parameter_list  */
#line 850 "./src/parser.y"
                                     {}
#line 3190 "./bin/y.tab.cpp"
    break;

  case 165: /* parameter_type_list: parameter_list ',' ELLIPSIS  */
#line 851 "./src/parser.y"
                                                  {}
#line 3196 "./bin/y.tab.cpp"
    break;

  case 166: /* parameter_list: parameter_declaration  */
#line 854 "./src/parser.y"
                                        {}
#line 3202 "./bin/y.tab.cpp"
    break;

  case 167: /* parameter_list: parameter_list ',' parameter_declaration  */
#line 855 "./src/parser.y"
                                                           {}
#line 3208 "./bin/y.tab.cpp"
    break;

  case 168: /* parameter_declaration: declaration_specifiers declarator  */
#line 858 "./src/parser.y"
                                                            {
                                parameterSymbol->addArgument((yyvsp[0].symb));
                            
                        }
#line 3217 "./bin/y.tab.cpp"
    break;

  case 169: /* parameter_declaration: declaration_specifiers  */
#line 862 "./src/parser.y"
                                                 {}
#line 3223 "./bin/y.tab.cpp"
    break;

  case 170: /* identifier_list: IDENTIFIER  */
#line 865 "./src/parser.y"
                             {}
#line 3229 "./bin/y.tab.cpp"
    break;

  case 171: /* identifier_list: identifier_list ',' IDENTIFIER  */
#line 866 "./src/parser.y"
                                                 {}
#line 3235 "./bin/y.tab.cpp"
    break;

  case 172: /* type_name: specifier_qualifier_list  */
#line 869 "./src/parser.y"
                                       {}
#line 3241 "./bin/y.tab.cpp"
    break;

  case 173: /* initializer: assignment_expression  */
#line 872 "./src/parser.y"
                                    {(yyval.symb) = (yyvsp[0].expr)->addr;}
#line 3247 "./bin/y.tab.cpp"
    break;

  case 174: /* initializer: '{' initializer_list '}'  */
#line 873 "./src/parser.y"
                                       {}
#line 3253 "./bin/y.tab.cpp"
    break;

  case 175: /* initializer: '{' initializer_list ',' '}'  */
#line 874 "./src/parser.y"
                                           {}
#line 3259 "./bin/y.tab.cpp"
    break;

  case 176: /* initializer_list: designation_opt initializer  */
#line 877 "./src/parser.y"
                                                  {}
#line 3265 "./bin/y.tab.cpp"
    break;

  case 177: /* initializer_list: initializer_list ',' designation_opt initializer  */
#line 878 "./src/parser.y"
                                                                       {}
#line 3271 "./bin/y.tab.cpp"
    break;

  case 178: /* designation_opt: designation  */
#line 881 "./src/parser.y"
                              {}
#line 3277 "./bin/y.tab.cpp"
    break;

  case 179: /* designation_opt: %empty  */
#line 882 "./src/parser.y"
                         {}
#line 3283 "./bin/y.tab.cpp"
    break;

  case 180: /* designation: designator_list '='  */
#line 885 "./src/parser.y"
                                  {}
#line 3289 "./bin/y.tab.cpp"
    break;

  case 181: /* designator_list: designator  */
#line 888 "./src/parser.y"
                             {}
#line 3295 "./bin/y.tab.cpp"
    break;

  case 182: /* designator_list: designator_list designator  */
#line 889 "./src/parser.y"
                                             {}
#line 3301 "./bin/y.tab.cpp"
    break;

  case 183: /* designator: '[' constant_expression ']'  */
#line 892 "./src/parser.y"
                                          {}
#line 3307 "./bin/y.tab.cpp"
    break;

  case 184: /* designator: '.' IDENTIFIER  */
#line 893 "./src/parser.y"
                             {}
#line 3313 "./bin/y.tab.cpp"
    break;

  case 185: /* statement: labeled_statement  */
#line 897 "./src/parser.y"
                                {;}
#line 3319 "./bin/y.tab.cpp"
    break;

  case 186: /* statement: compound_statement  */
#line 898 "./src/parser.y"
                                 { ;}
#line 3325 "./bin/y.tab.cpp"
    break;

  case 187: /* statement: expression_statement  */
#line 899 "./src/parser.y"
                                   {
            }
#line 3332 "./bin/y.tab.cpp"
    break;

  case 188: /* statement: selection_statement  */
#line 901 "./src/parser.y"
                                  { ; }
#line 3338 "./bin/y.tab.cpp"
    break;

  case 189: /* statement: iteration_statement  */
#line 902 "./src/parser.y"
                                  { ; }
#line 3344 "./bin/y.tab.cpp"
    break;

  case 190: /* statement: jump_statement  */
#line 903 "./src/parser.y"
                             { ;}
#line 3350 "./bin/y.tab.cpp"
    break;

  case 191: /* statement: error ';'  */
#line 904 "./src/parser.y"
                        { 
                yyclearin;  
            }
#line 3358 "./bin/y.tab.cpp"
    break;

  case 192: /* loop_statement: labeled_statement  */
#line 909 "./src/parser.y"
                                  {}
#line 3364 "./bin/y.tab.cpp"
    break;

  case 193: /* loop_statement: expression_statement  */
#line 910 "./src/parser.y"
                                   {
            }
#line 3371 "./bin/y.tab.cpp"
    break;

  case 194: /* loop_statement: selection_statement  */
#line 912 "./src/parser.y"
                                  {  }
#line 3377 "./bin/y.tab.cpp"
    break;

  case 195: /* loop_statement: iteration_statement  */
#line 913 "./src/parser.y"
                                  {  }
#line 3383 "./bin/y.tab.cpp"
    break;

  case 196: /* loop_statement: jump_statement  */
#line 914 "./src/parser.y"
                             {  }
#line 3389 "./bin/y.tab.cpp"
    break;

  case 197: /* case_expression: constant_expression  */
#line 917 "./src/parser.y"
                                     {
                }
#line 3396 "./bin/y.tab.cpp"
    break;

  case 198: /* labeled_statement: IDENTIFIER ':' M statement  */
#line 920 "./src/parser.y"
                                                 {
                         symbolTable* tempSymbolTable = currentSymbolTable;
                            while(currentSymbolTable->parent->name!="Global"){
                                currentSymbolTable = currentSymbolTable->parent;
                            }
                            currentSymbolTable->labelList[(yyvsp[-3].symb)->name] = (yyvsp[-1].instr_ind);
                        currentSymbolTable = tempSymbolTable;\
                    }
#line 3409 "./bin/y.tab.cpp"
    break;

  case 199: /* labeled_statement: CASE case_expression ':' M statement  */
#line 928 "./src/parser.y"
                                                          {
                    }
#line 3416 "./bin/y.tab.cpp"
    break;

  case 200: /* labeled_statement: DEFAULT ':' statement  */
#line 930 "./src/parser.y"
                                            {
                       
                    }
#line 3424 "./bin/y.tab.cpp"
    break;

  case 201: /* compound_statement: '{' X change_table block_item_list_opt '}'  */
#line 935 "./src/parser.y"
                                                                 {
                        (yyval.statem) = (yyvsp[-1].statem);
                        switchTable(currentSymbolTable->parent);
                    }
#line 3433 "./bin/y.tab.cpp"
    break;

  case 202: /* block_item_list_opt: block_item_list  */
#line 941 "./src/parser.y"
                                      { (yyval.statem) = (yyvsp[0].statem);}
#line 3439 "./bin/y.tab.cpp"
    break;

  case 203: /* block_item_list_opt: %empty  */
#line 942 "./src/parser.y"
                             { (yyval.statem) = new S();}
#line 3445 "./bin/y.tab.cpp"
    break;

  case 204: /* block_item_list: block_item  */
#line 945 "./src/parser.y"
                             { }
#line 3451 "./bin/y.tab.cpp"
    break;

  case 205: /* block_item_list: block_item_list M block_item  */
#line 946 "./src/parser.y"
                                               {
                
                }
#line 3459 "./bin/y.tab.cpp"
    break;

  case 206: /* block_item: declaration  */
#line 951 "./src/parser.y"
                          { }
#line 3465 "./bin/y.tab.cpp"
    break;

  case 207: /* block_item: statement  */
#line 952 "./src/parser.y"
                        { }
#line 3471 "./bin/y.tab.cpp"
    break;

  case 208: /* block_item: error '}'  */
#line 953 "./src/parser.y"
                        { 
                yyclearin;  
            }
#line 3479 "./bin/y.tab.cpp"
    break;

  case 209: /* expression_statement: expression ';'  */
#line 958 "./src/parser.y"
                                         { (yyval.expr) = (yyvsp[-1].expr); }
#line 3485 "./bin/y.tab.cpp"
    break;

  case 210: /* expression_statement: ';'  */
#line 959 "./src/parser.y"
                              { (yyval.expr) = new E(); }
#line 3491 "./bin/y.tab.cpp"
    break;

  case 211: /* selection_statement: IF '(' expression ')' M statement N  */
#line 962 "./src/parser.y"
                                                                     {
                    
                    }
#line 3499 "./bin/y.tab.cpp"
    break;

  case 212: /* selection_statement: IF '(' expression ')' M statement N ELSE M statement  */
#line 965 "./src/parser.y"
                                                                           {
                    }
#line 3506 "./bin/y.tab.cpp"
    break;

  case 213: /* selection_statement: SWITCH '(' expression ')' statement  */
#line 967 "./src/parser.y"
                                                          {

                    }
#line 3514 "./bin/y.tab.cpp"
    break;

  case 214: /* iteration_statement: WHILE W '(' X change_table M expression ')' M loop_statement  */
#line 972 "./src/parser.y"
                                                                                   {
                        (yyval.statem) = new S();
                        
                    }
#line 3523 "./bin/y.tab.cpp"
    break;

  case 215: /* iteration_statement: WHILE W '(' X change_table M expression ')' '{' M block_item_list_opt '}'  */
#line 976 "./src/parser.y"
                                                                                                {
                        (yyval.statem) = new S();
                        
                    }
#line 3532 "./bin/y.tab.cpp"
    break;

  case 216: /* iteration_statement: DO D X change_table M loop_statement M WHILE '(' expression ')' ';'  */
#line 980 "./src/parser.y"
                                                                                          {
                        (yyval.statem) = new S();
                        
                    }
#line 3541 "./bin/y.tab.cpp"
    break;

  case 217: /* iteration_statement: DO D '{' X change_table M block_item_list_opt '}' M WHILE '(' expression ')' ';'  */
#line 984 "./src/parser.y"
                                                                                                       {
                        (yyval.statem) = new S();
                        
                    }
#line 3550 "./bin/y.tab.cpp"
    break;

  case 218: /* iteration_statement: FOR F '(' X change_table declaration M expression_statement M expression N ')' M loop_statement  */
#line 988 "./src/parser.y"
                                                                                                                      {
                        (yyval.statem) = new S();
                        
                    }
#line 3559 "./bin/y.tab.cpp"
    break;

  case 219: /* iteration_statement: FOR F '(' X change_table expression_statement M expression_statement M expression N ')' M loop_statement  */
#line 992 "./src/parser.y"
                                                                                                                               {
                        (yyval.statem) = new S();
                        
                    }
#line 3568 "./bin/y.tab.cpp"
    break;

  case 220: /* iteration_statement: FOR F '(' X change_table declaration M expression_statement M expression N ')' M '{' block_item_list_opt '}'  */
#line 996 "./src/parser.y"
                                                                                                                                   {
                        (yyval.statem) = new S();
                        
                    }
#line 3577 "./bin/y.tab.cpp"
    break;

  case 221: /* iteration_statement: FOR F '(' X change_table expression_statement M expression_statement M expression N ')' M '{' block_item_list_opt '}'  */
#line 1000 "./src/parser.y"
                                                                                                                                            {
                        (yyval.statem) = new S();
                        
                    }
#line 3586 "./bin/y.tab.cpp"
    break;

  case 222: /* F: %empty  */
#line 1006 "./src/parser.y"
             { blockName = "FOR"; }
#line 3592 "./bin/y.tab.cpp"
    break;

  case 223: /* W: %empty  */
#line 1008 "./src/parser.y"
             { blockName = "WHILE"; }
#line 3598 "./bin/y.tab.cpp"
    break;

  case 224: /* D: %empty  */
#line 1010 "./src/parser.y"
             { blockName = "DO"; }
#line 3604 "./bin/y.tab.cpp"
    break;

  case 225: /* X: %empty  */
#line 1012 "./src/parser.y"
             { 
        string newSymbolTableName = currentSymbolTable->name + "." + blockName + "$" + to_string(SymbolTableCount++);
        symbol* symbolFound = currentSymbolTable->lookup(newSymbolTableName);
        symbolFound->nestedTable = new symbolTable(newSymbolTableName);
        symbolFound->name = newSymbolTableName;
        symbolFound->nestedTable->parent = currentSymbolTable;
        symbolFound->type = new typeSymbol("block");
        currentSymbol = symbolFound;
    }
#line 3618 "./bin/y.tab.cpp"
    break;

  case 226: /* change_table: %empty  */
#line 1022 "./src/parser.y"
                         {
                    if (currentSymbol->nestedTable != NULL) {
                        switchTable(currentSymbol->nestedTable);
                        emit("label", currentSymbolTable->name);
                    }
                    else {
                        switchTable(new symbolTable(""));
                    }
                }
#line 3632 "./bin/y.tab.cpp"
    break;

  case 227: /* jump_statement: GOTO IDENTIFIER ';'  */
#line 1033 "./src/parser.y"
                                       {
                    symbolTable* tempSymbolTable = currentSymbolTable;
                    while(currentSymbolTable->parent->name!="Global"){
                        currentSymbolTable = currentSymbolTable->parent;
                    }
                    currentSymbolTable->gotoList[(yyvsp[-1].symb)->name] = ;
                        currentSymbolTable = tempSymbolTable;
                }
#line 3645 "./bin/y.tab.cpp"
    break;

  case 228: /* jump_statement: CONTINUE C ';'  */
#line 1041 "./src/parser.y"
                                 { }
#line 3651 "./bin/y.tab.cpp"
    break;

  case 229: /* jump_statement: BREAK B ';'  */
#line 1042 "./src/parser.y"
                              {  }
#line 3657 "./bin/y.tab.cpp"
    break;

  case 230: /* jump_statement: RETURN expression ';'  */
#line 1043 "./src/parser.y"
                                        {
                    symbolTable* tempSymbolTable = currentSymbolTable;
                    while(currentSymbolTable->parent->name!="Global"){
                        currentSymbolTable = currentSymbolTable->parent;
                    }
                    currentFunctionReturn = globalSymbolTable->lookup(currentSymbolTable->name)->type->base;
                    currentSymbolTable = tempSymbolTable;
                    if(currentFunctionReturn != (yyvsp[-1].expr)->addr->type->base){
                        if(currentFunctionReturn!="void")yyerror("Function should return "+currentFunctionReturn);
                        else yyerror("Cannot return a value from a void function");
                    }
                }
#line 3674 "./bin/y.tab.cpp"
    break;

  case 231: /* jump_statement: RETURN ';'  */
#line 1055 "./src/parser.y"
                             {
                    symbolTable* tempSymbolTable = currentSymbolTable;
                    while(currentSymbolTable->parent->name!="Global"){
                        currentSymbolTable = currentSymbolTable->parent;
                    }
                    currentFunctionReturn = globalSymbolTable->lookup(currentSymbolTable->name)->type->base;
                    currentSymbolTable = tempSymbolTable;
                    if(currentFunctionReturn != "void"){
                        yyerror("Non-void function should return a value");
                    }
                }
#line 3690 "./bin/y.tab.cpp"
    break;

  case 232: /* translation_unit: external_declaration  */
#line 1070 "./src/parser.y"
                                           {}
#line 3696 "./bin/y.tab.cpp"
    break;

  case 233: /* translation_unit: translation_unit external_declaration  */
#line 1071 "./src/parser.y"
                                                            {}
#line 3702 "./bin/y.tab.cpp"
    break;

  case 234: /* translation_unit: error  */
#line 1072 "./src/parser.y"
                            {
                        yyclearin;  
                    }
#line 3710 "./bin/y.tab.cpp"
    break;

  case 235: /* external_declaration: function_definition  */
#line 1077 "./src/parser.y"
                                              {}
#line 3716 "./bin/y.tab.cpp"
    break;

  case 236: /* external_declaration: declaration  */
#line 1078 "./src/parser.y"
                                      {}
#line 3722 "./bin/y.tab.cpp"
    break;

  case 237: /* function_definition: declaration_specifiers declarator declaration_list_opt change_table '{' block_item_list_opt '}'  */
#line 1081 "./src/parser.y"
                                                                                                                      {
                        
                        currentSymbolTable->parent = globalSymbolTable;
                      
                        for(auto it:currentSymbolTable->gotoList){
                            if(currentSymbolTable->labelList.find(it.first)!=currentSymbolTable->labelList.end()){
                                quadTable.array[it.second].result = to_string(currentSymbolTable->labelList[it.first]);
                            }
                            else{
                                yyerror("Label " + it.first + " is not defined");
                            }
                        }
                        SymbolTableCount = 0;
                        switchTable(globalSymbolTable);  
                        
                    }
#line 3743 "./bin/y.tab.cpp"
    break;

  case 238: /* function_definition: error '}'  */
#line 1097 "./src/parser.y"
                                {
                        yyclearin;  
                    }
#line 3751 "./bin/y.tab.cpp"
    break;

  case 239: /* declaration_list_opt: declaration_list  */
#line 1103 "./src/parser.y"
                                           {}
#line 3757 "./bin/y.tab.cpp"
    break;

  case 240: /* declaration_list_opt: %empty  */
#line 1104 "./src/parser.y"
                                 {}
#line 3763 "./bin/y.tab.cpp"
    break;

  case 241: /* declaration_list: declaration  */
#line 1107 "./src/parser.y"
                                  {}
#line 3769 "./bin/y.tab.cpp"
    break;

  case 242: /* declaration_list: declaration_list declaration  */
#line 1108 "./src/parser.y"
                                                   {}
#line 3775 "./bin/y.tab.cpp"
    break;


#line 3779 "./bin/y.tab.cpp"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 1110 "./src/parser.y"


string get_line_from_file(const string& filename, int target_line) {
    ifstream file(filename);
    if (!file.is_open()) return "";

    string line;
    for (int current = 1; getline(file, line); ++current) {
        if (current == target_line) return line;
    }
    return "";
}

void yyerror(const string& s) {
    if (feof(stdin)) {
        cerr << "\033[1;31mError:\033[0m Unexpected end of input\n";
        exit(EXIT_FAILURE);
    }

    string msg = s.empty() ? "Unknown error" : s;

    // Remove generic Bison prefix if present
    const string prefix = "syntax error, ";
    size_t pos = msg.find(prefix);
    if (pos != string::npos) {
        msg = msg.substr(pos + prefix.length());
    }

    // Retrieve the source line where the error occurred
    string line_text = get_line_from_file(input_file, line_no);

    // Print the formatted error message
    cerr << "\n\033[1;31mError:\033[0m " << msg << "\n";
    cerr << " --> File: " << input_file << ", line " << line_no
         << ", column " << prev_col_no << "\n";

    if (!line_text.empty()) {
        cerr << "  |\n";
        cerr << "  | " << line_text << "\n";
        cerr << "  | " << string(max(0, prev_col_no - 1), ' ')
             << "\033[1;31m^\033[0m\n";
    } else {
        cerr << "  (Source line unavailable)\n";
    }

    cerr << endl;
}
