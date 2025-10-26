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

#line 99 "./bin/y.tab.cpp"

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
  YYSYMBOL_EXTERN = 29,                    /* EXTERN  */
  YYSYMBOL_STATIC = 30,                    /* STATIC  */
  YYSYMBOL_AUTO = 31,                      /* AUTO  */
  YYSYMBOL_REGISTER = 32,                  /* REGISTER  */
  YYSYMBOL_CHAR = 33,                      /* CHAR  */
  YYSYMBOL_SHORT = 34,                     /* SHORT  */
  YYSYMBOL_INT = 35,                       /* INT  */
  YYSYMBOL_LONG = 36,                      /* LONG  */
  YYSYMBOL_SIGNED = 37,                    /* SIGNED  */
  YYSYMBOL_UNSIGNED = 38,                  /* UNSIGNED  */
  YYSYMBOL_FLOAT = 39,                     /* FLOAT  */
  YYSYMBOL_DOUBLE = 40,                    /* DOUBLE  */
  YYSYMBOL_CONST = 41,                     /* CONST  */
  YYSYMBOL_VOID = 42,                      /* VOID  */
  YYSYMBOL_SIZEOF = 43,                    /* SIZEOF  */
  YYSYMBOL_STRUCT = 44,                    /* STRUCT  */
  YYSYMBOL_ELLIPSIS = 45,                  /* ELLIPSIS  */
  YYSYMBOL_CASE = 46,                      /* CASE  */
  YYSYMBOL_DEFAULT = 47,                   /* DEFAULT  */
  YYSYMBOL_IF = 48,                        /* IF  */
  YYSYMBOL_ELSE = 49,                      /* ELSE  */
  YYSYMBOL_SWITCH = 50,                    /* SWITCH  */
  YYSYMBOL_WHILE = 51,                     /* WHILE  */
  YYSYMBOL_DO = 52,                        /* DO  */
  YYSYMBOL_FOR = 53,                       /* FOR  */
  YYSYMBOL_GOTO = 54,                      /* GOTO  */
  YYSYMBOL_CONTINUE = 55,                  /* CONTINUE  */
  YYSYMBOL_BREAK = 56,                     /* BREAK  */
  YYSYMBOL_RETURN = 57,                    /* RETURN  */
  YYSYMBOL_UNTIL = 58,                     /* UNTIL  */
  YYSYMBOL_THEN = 59,                      /* THEN  */
  YYSYMBOL_60_ = 60,                       /* '('  */
  YYSYMBOL_61_ = 61,                       /* ')'  */
  YYSYMBOL_62_ = 62,                       /* '['  */
  YYSYMBOL_63_ = 63,                       /* ']'  */
  YYSYMBOL_64_ = 64,                       /* '.'  */
  YYSYMBOL_65_ = 65,                       /* '{'  */
  YYSYMBOL_66_ = 66,                       /* '}'  */
  YYSYMBOL_67_ = 67,                       /* ','  */
  YYSYMBOL_68_ = 68,                       /* '&'  */
  YYSYMBOL_69_ = 69,                       /* '*'  */
  YYSYMBOL_70_ = 70,                       /* '+'  */
  YYSYMBOL_71_ = 71,                       /* '-'  */
  YYSYMBOL_72_ = 72,                       /* '~'  */
  YYSYMBOL_73_ = 73,                       /* '!'  */
  YYSYMBOL_74_ = 74,                       /* '/'  */
  YYSYMBOL_75_ = 75,                       /* '%'  */
  YYSYMBOL_76_ = 76,                       /* '<'  */
  YYSYMBOL_77_ = 77,                       /* '>'  */
  YYSYMBOL_78_ = 78,                       /* '^'  */
  YYSYMBOL_79_ = 79,                       /* '|'  */
  YYSYMBOL_80_ = 80,                       /* '?'  */
  YYSYMBOL_81_ = 81,                       /* ':'  */
  YYSYMBOL_82_ = 82,                       /* '='  */
  YYSYMBOL_83_ = 83,                       /* ';'  */
  YYSYMBOL_YYACCEPT = 84,                  /* $accept  */
  YYSYMBOL_primary_expression = 85,        /* primary_expression  */
  YYSYMBOL_constant = 86,                  /* constant  */
  YYSYMBOL_postfix_expression = 87,        /* postfix_expression  */
  YYSYMBOL_argument_expression_list_opt = 88, /* argument_expression_list_opt  */
  YYSYMBOL_argument_expression_list = 89,  /* argument_expression_list  */
  YYSYMBOL_unary_expression = 90,          /* unary_expression  */
  YYSYMBOL_unary_operator = 91,            /* unary_operator  */
  YYSYMBOL_cast_expression = 92,           /* cast_expression  */
  YYSYMBOL_multiplicative_expression = 93, /* multiplicative_expression  */
  YYSYMBOL_additive_expression = 94,       /* additive_expression  */
  YYSYMBOL_shift_expression = 95,          /* shift_expression  */
  YYSYMBOL_relational_expression = 96,     /* relational_expression  */
  YYSYMBOL_equality_expression = 97,       /* equality_expression  */
  YYSYMBOL_AND_expression = 98,            /* AND_expression  */
  YYSYMBOL_exclusive_OR_expression = 99,   /* exclusive_OR_expression  */
  YYSYMBOL_inclusive_OR_expression = 100,  /* inclusive_OR_expression  */
  YYSYMBOL_logical_AND_expression = 101,   /* logical_AND_expression  */
  YYSYMBOL_logical_OR_expression = 102,    /* logical_OR_expression  */
  YYSYMBOL_conditional_expression = 103,   /* conditional_expression  */
  YYSYMBOL_assignment_expression = 104,    /* assignment_expression  */
  YYSYMBOL_assignment_operator = 105,      /* assignment_operator  */
  YYSYMBOL_expression = 106,               /* expression  */
  YYSYMBOL_constant_expression = 107,      /* constant_expression  */
  YYSYMBOL_declaration = 108,              /* declaration  */
  YYSYMBOL_declaration_specifiers = 109,   /* declaration_specifiers  */
  YYSYMBOL_init_declarator_list = 110,     /* init_declarator_list  */
  YYSYMBOL_init_declarator = 111,          /* init_declarator  */
  YYSYMBOL_storage_class_specifier = 112,  /* storage_class_specifier  */
  YYSYMBOL_type_specifier = 113,           /* type_specifier  */
  YYSYMBOL_S1 = 114,                       /* S1  */
  YYSYMBOL_struct_specifier = 115,         /* struct_specifier  */
  YYSYMBOL_struct = 116,                   /* struct  */
  YYSYMBOL_struct_declaration_list = 117,  /* struct_declaration_list  */
  YYSYMBOL_struct_declaration = 118,       /* struct_declaration  */
  YYSYMBOL_specifier_qualifier_list = 119, /* specifier_qualifier_list  */
  YYSYMBOL_specifier_qualifier_list_opt = 120, /* specifier_qualifier_list_opt  */
  YYSYMBOL_struct_declarator_list = 121,   /* struct_declarator_list  */
  YYSYMBOL_struct_declarator = 122,        /* struct_declarator  */
  YYSYMBOL_type_qualifier = 123,           /* type_qualifier  */
  YYSYMBOL_declarator = 124,               /* declarator  */
  YYSYMBOL_direct_declarator = 125,        /* direct_declarator  */
  YYSYMBOL_type_qualifier_list_opt = 126,  /* type_qualifier_list_opt  */
  YYSYMBOL_pointer = 127,                  /* pointer  */
  YYSYMBOL_type_qualifier_list = 128,      /* type_qualifier_list  */
  YYSYMBOL_parameter_type_list = 129,      /* parameter_type_list  */
  YYSYMBOL_parameter_list = 130,           /* parameter_list  */
  YYSYMBOL_parameter_declaration = 131,    /* parameter_declaration  */
  YYSYMBOL_identifier_list = 132,          /* identifier_list  */
  YYSYMBOL_type_name = 133,                /* type_name  */
  YYSYMBOL_initializer = 134,              /* initializer  */
  YYSYMBOL_initializer_list = 135,         /* initializer_list  */
  YYSYMBOL_designation_opt = 136,          /* designation_opt  */
  YYSYMBOL_designation = 137,              /* designation  */
  YYSYMBOL_designator_list = 138,          /* designator_list  */
  YYSYMBOL_designator = 139,               /* designator  */
  YYSYMBOL_statement = 140,                /* statement  */
  YYSYMBOL_loop_statement = 141,           /* loop_statement  */
  YYSYMBOL_case_expression = 142,          /* case_expression  */
  YYSYMBOL_labeled_statement = 143,        /* labeled_statement  */
  YYSYMBOL_compound_statement = 144,       /* compound_statement  */
  YYSYMBOL_block_item_list_opt = 145,      /* block_item_list_opt  */
  YYSYMBOL_block_item_list = 146,          /* block_item_list  */
  YYSYMBOL_block_item = 147,               /* block_item  */
  YYSYMBOL_expression_statement = 148,     /* expression_statement  */
  YYSYMBOL_selection_statement = 149,      /* selection_statement  */
  YYSYMBOL_iteration_statement = 150,      /* iteration_statement  */
  YYSYMBOL_F = 151,                        /* F  */
  YYSYMBOL_W = 152,                        /* W  */
  YYSYMBOL_D = 153,                        /* D  */
  YYSYMBOL_U = 154,                        /* U  */
  YYSYMBOL_X = 155,                        /* X  */
  YYSYMBOL_change_table = 156,             /* change_table  */
  YYSYMBOL_M = 157,                        /* M  */
  YYSYMBOL_N = 158,                        /* N  */
  YYSYMBOL_B = 159,                        /* B  */
  YYSYMBOL_C = 160,                        /* C  */
  YYSYMBOL_jump_statement = 161,           /* jump_statement  */
  YYSYMBOL_translation_unit = 162,         /* translation_unit  */
  YYSYMBOL_external_declaration = 163,     /* external_declaration  */
  YYSYMBOL_function_definition = 164,      /* function_definition  */
  YYSYMBOL_declaration_list_opt = 165,     /* declaration_list_opt  */
  YYSYMBOL_declaration_list = 166          /* declaration_list  */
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
#define YYFINAL  44
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   1233

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  84
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  83
/* YYNRULES -- Number of rules.  */
#define YYNRULES  233
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  437

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   314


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
       2,     2,     2,    73,     2,     2,     2,    75,    68,     2,
      60,    61,    69,    70,    67,    71,    64,    74,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    81,    83,
      76,    82,    77,    80,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    62,     2,    63,    78,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    65,    79,    66,    72,     2,     2,     2,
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
      55,    56,    57,    58,    59
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    78,    78,    87,    91,    96,    99,   103,   107,   113,
     119,   153,   190,   206,   207,   213,   219,   220,   223,   224,
     230,   235,   242,   243,   247,   251,   277,   278,   281,   282,
     283,   284,   285,   286,   289,   290,   296,   306,   316,   326,
     338,   339,   349,   361,   362,   372,   384,   385,   398,   411,
     424,   439,   440,   455,   472,   473,   488,   489,   504,   505,
     520,   521,   532,   533,   544,   545,   564,   565,   592,   593,
     594,   595,   596,   597,   598,   599,   600,   601,   602,   605,
     606,   609,   612,   613,   614,   619,   620,   621,   622,   623,
     624,   627,   628,   631,   632,   635,   636,   637,   638,   641,
     642,   643,   644,   645,   646,   647,   648,   649,   650,   653,
     664,   667,   668,   677,   681,   682,   686,   689,   690,   693,
     694,   698,   699,   703,   704,   705,   709,   712,   716,   719,
     730,   731,   732,   733,   744,   754,   755,   756,   757,   758,
     759,   773,   774,   789,   790,   793,   796,   799,   800,   803,
     804,   807,   808,   811,   815,   818,   819,   822,   825,   826,
     827,   830,   831,   834,   835,   838,   841,   842,   845,   846,
     850,   851,   852,   856,   857,   858,   859,   864,   865,   869,
     870,   871,   874,   882,   890,   897,   903,   909,   910,   913,
     914,   923,   924,   925,   930,   931,   934,   943,   953,   964,
     976,   988,   999,  1010,  1023,  1036,  1049,  1062,  1076,  1078,
    1080,  1082,  1084,  1094,  1105,  1107,  1109,  1111,  1113,  1123,
    1124,  1125,  1138,  1152,  1153,  1154,  1159,  1160,  1163,  1176,
    1181,  1182,  1185,  1186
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
  "XOR_ASSIGN", "OR_ASSIGN", "EXTERN", "STATIC", "AUTO", "REGISTER",
  "CHAR", "SHORT", "INT", "LONG", "SIGNED", "UNSIGNED", "FLOAT", "DOUBLE",
  "CONST", "VOID", "SIZEOF", "STRUCT", "ELLIPSIS", "CASE", "DEFAULT", "IF",
  "ELSE", "SWITCH", "WHILE", "DO", "FOR", "GOTO", "CONTINUE", "BREAK",
  "RETURN", "UNTIL", "THEN", "'('", "')'", "'['", "']'", "'.'", "'{'",
  "'}'", "','", "'&'", "'*'", "'+'", "'-'", "'~'", "'!'", "'/'", "'%'",
  "'<'", "'>'", "'^'", "'|'", "'?'", "':'", "'='", "';'", "$accept",
  "primary_expression", "constant", "postfix_expression",
  "argument_expression_list_opt", "argument_expression_list",
  "unary_expression", "unary_operator", "cast_expression",
  "multiplicative_expression", "additive_expression", "shift_expression",
  "relational_expression", "equality_expression", "AND_expression",
  "exclusive_OR_expression", "inclusive_OR_expression",
  "logical_AND_expression", "logical_OR_expression",
  "conditional_expression", "assignment_expression", "assignment_operator",
  "expression", "constant_expression", "declaration",
  "declaration_specifiers", "init_declarator_list", "init_declarator",
  "storage_class_specifier", "type_specifier", "S1", "struct_specifier",
  "struct", "struct_declaration_list", "struct_declaration",
  "specifier_qualifier_list", "specifier_qualifier_list_opt",
  "struct_declarator_list", "struct_declarator", "type_qualifier",
  "declarator", "direct_declarator", "type_qualifier_list_opt", "pointer",
  "type_qualifier_list", "parameter_type_list", "parameter_list",
  "parameter_declaration", "identifier_list", "type_name", "initializer",
  "initializer_list", "designation_opt", "designation", "designator_list",
  "designator", "statement", "loop_statement", "case_expression",
  "labeled_statement", "compound_statement", "block_item_list_opt",
  "block_item_list", "block_item", "expression_statement",
  "selection_statement", "iteration_statement", "F", "W", "D", "U", "X",
  "change_table", "M", "N", "B", "C", "jump_statement", "translation_unit",
  "external_declaration", "function_definition", "declaration_list_opt",
  "declaration_list", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-373)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-232)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     396,   -34,  -373,  -373,  -373,  -373,  -373,  -373,  -373,  -373,
    -373,  -373,  -373,  -373,  -373,  -373,  -373,  -373,   104,  1177,
    1177,  -373,    10,  1177,  1114,  -373,  -373,  -373,  -373,  -373,
      11,   -10,  -373,   -31,  -373,   590,   166,    14,  -373,  -373,
      88,  1189,   166,  -373,  -373,   -34,  -373,   -22,  -373,   -13,
     -10,    11,  -373,    -6,   945,  -373,   104,  -373,   275,    70,
     860,   166,  1189,   610,  -373,   102,  1189,  -373,  -373,  -373,
    -373,  -373,     5,  -373,  -373,  -373,  -373,  -373,  1052,  1052,
    1066,   845,   183,  -373,  -373,  -373,  -373,  -373,  -373,  -373,
    -373,   222,   305,  1097,  -373,    86,   170,   189,    72,   206,
      41,    46,    52,   122,    39,  -373,  -373,  -373,    81,  -373,
    -373,   107,  1142,   980,  -373,    95,   100,   931,  -373,  -373,
    -373,  -373,  1097,    43,  -373,    98,  -373,   131,   845,  -373,
    -373,   845,  -373,  -373,   115,  -373,   108,  1097,   190,   184,
     945,  -373,    90,  -373,   207,  -373,  -373,  1097,  1097,   211,
    -373,  -373,  -373,  -373,  -373,  -373,  -373,  -373,  -373,  -373,
    -373,  1097,  -373,  -373,  1097,  1097,  1097,  1097,  1097,  1097,
    1097,  1097,  1097,  1097,  1097,  1097,  1097,  1097,  1097,  1097,
    -373,  -373,   145,   338,  -373,   241,  -373,    11,   187,   186,
    -373,   203,   980,  -373,  -373,  1097,  -373,   209,   220,  -373,
    -373,   102,  -373,  1097,  1189,   224,   236,  -373,  1097,  1021,
     237,  -373,  -373,   153,  -373,  -373,  -373,  -373,   242,   251,
    -373,    69,  -373,  -373,  -373,  -373,  -373,    86,    86,   170,
     170,   189,   189,   189,   189,    72,    72,   206,    41,    46,
    1097,  1097,  -373,   -33,   239,  1097,   254,   278,   286,  -373,
    -373,  -373,   346,  -373,  -373,   656,  -373,  -373,  -373,    62,
    -373,  -373,  -373,  -373,   284,   285,  -373,  -373,  -373,  -373,
    -373,  -373,  -373,  -373,  1160,  -373,   289,   290,  -373,  -373,
    -373,  -373,   858,   291,   291,  -373,   183,  -373,  -373,  -373,
     945,  -373,  1097,  -373,    52,   122,  1097,  -373,  -373,  -373,
    -373,   273,   532,  1097,  1097,   295,   293,   299,   277,   279,
     281,  -373,    84,   301,  -373,  -373,  -373,   413,  -373,  -373,
    -373,  -373,  -373,   194,  -373,  -373,   316,   532,  -373,   317,
    -373,   128,   130,  -373,  -373,  -373,  -373,  -373,  -373,  -373,
    -373,  -373,   338,  -373,  -373,   173,   318,  -373,   532,  -373,
    -373,   532,  -373,  -373,  -373,  -373,  -373,   335,  -373,  -373,
    -373,   532,  -373,  -373,  -373,   774,   488,  -373,  -373,  1097,
    -373,  1097,   338,  -373,  -373,  -373,  -373,  -373,  -373,  -373,
    -373,   727,  -373,   353,   137,   339,   361,   727,   727,   352,
    -373,   350,  -373,   364,  -373,  -373,  -373,   532,  -373,   774,
     388,  1097,  1097,  1097,   393,  -373,   338,  -373,   402,   144,
     316,   316,   774,   406,  1097,   391,   415,   416,   414,  -373,
     151,  -373,  -373,  -373,  -373,   404,   632,   703,  -373,   338,
    -373,   338,  -373,   424,   433,  -373,  -373
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,   225,    95,    96,    97,    98,   100,   101,   102,   103,
     106,   107,   104,   105,   126,    99,   113,   227,     0,    86,
      88,   108,     0,    90,     0,   223,   226,   229,    84,   129,
       0,   144,    83,     0,    92,     0,   128,     0,    85,    87,
     112,     0,   109,    89,     1,     0,   224,     0,   147,   145,
     143,     0,    82,     0,     0,   232,     0,   213,     0,   213,
       0,   127,   120,     0,   114,     0,   120,   213,   130,   146,
     148,    91,    93,     2,     6,     7,     8,     4,     0,     0,
       0,     0,   164,    28,    29,    30,    31,    32,    33,     9,
       3,    22,    34,     0,    36,    40,    43,    46,    51,    54,
      56,    58,    60,    62,    64,    66,   158,    94,     0,   233,
     155,     0,     0,     0,   134,    29,     0,     0,   119,   117,
     111,   115,     0,     0,   121,   123,   118,     0,     0,    23,
      24,     0,    26,    79,     0,   157,     0,     0,     0,     0,
       0,   163,     0,   166,     0,    14,    15,    19,     0,     0,
      69,    70,    71,    72,    73,    74,    75,    76,    77,    78,
      68,     0,    34,    25,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     214,   214,     0,     0,   141,     0,   142,   154,     0,   149,
     151,     0,     0,   139,   133,     0,   132,    29,     0,    81,
     124,     0,   116,     0,     0,     0,     0,     5,     0,     0,
       0,   169,   159,   164,   161,   165,   167,    13,     0,    18,
      20,     0,    12,    67,    37,    38,    39,    41,    42,    44,
      45,    49,    50,    47,    48,    52,    53,    55,    57,    59,
       0,     0,   214,     0,     2,     0,     0,     0,     0,   209,
     210,   208,     0,   217,   216,     0,   211,   212,   195,     0,
     191,   192,   170,   171,     0,   214,   189,   172,   173,   174,
     175,   156,   153,   140,     0,   136,     0,     0,   138,   131,
     122,   125,     0,     0,    27,    80,   164,    35,   168,   160,
       0,    11,     0,    10,    61,    63,     0,   193,    84,   214,
     182,     0,     0,     0,     0,     0,   212,     0,     0,     0,
       0,   222,     0,     0,   213,   194,   228,     0,   150,   152,
     135,   137,   110,     0,   162,    21,   215,     0,   214,     0,
     185,     0,     0,   212,   212,   213,   212,   218,   219,   220,
     221,   212,     0,   190,    16,   164,     0,   183,     0,   176,
     214,     0,   213,   213,   214,   213,   213,     0,    17,   214,
     184,     0,   198,   214,   214,     0,     0,   214,   186,     0,
     215,     0,     0,   214,   177,   178,   179,   180,   181,   214,
     214,     0,    65,   196,     0,     0,     0,     0,     0,     0,
     214,   214,   214,     0,   214,   214,   214,     0,   214,     0,
       0,     0,     0,     0,     0,   197,     0,   199,     0,     0,
     215,   215,     0,     0,     0,     0,     0,     0,     0,   200,
       0,   201,   214,   214,   207,     0,     0,     0,   202,     0,
     203,     0,   204,     0,     0,   205,   206
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -373,  -373,  -373,  -373,  -373,  -373,   -75,  -373,   -52,   125,
     167,   116,    80,   302,   322,   325,   261,   264,  -373,  -115,
      73,  -373,   -80,  -125,     0,     6,  -373,   456,  -373,   -20,
    -373,  -373,  -373,   304,   -55,   -47,   443,  -373,   309,    75,
      -2,    22,  -373,   462,   -37,  -373,  -373,   238,  -373,    49,
    -131,   227,  -202,  -373,  -373,   372,  -282,  -372,  -373,  -218,
    -373,  -289,  -373,   198,   581,  -163,    76,  -373,  -373,  -373,
    -373,  -269,   -57,  -121,  -288,  -373,  -373,   141,  -373,   492,
    -373,  -373,  -373
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,    89,    90,    91,   218,   219,    92,    93,    94,    95,
      96,    97,    98,    99,   100,   101,   102,   103,   104,   105,
     133,   161,   259,   200,   260,    56,    33,    34,    19,    20,
      67,    21,    22,    63,    64,    65,   119,   123,   124,    23,
      72,    36,    49,    37,    50,   188,   189,   190,   111,   136,
     107,   139,   140,   141,   142,   143,   261,   373,   301,   262,
     263,   264,   265,   266,   267,   268,   269,   307,   305,   306,
     313,   314,   108,   240,   182,   310,   309,   270,    24,    25,
      26,    57,    58
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      17,   134,   112,   129,   130,   132,    18,   199,   121,   214,
     127,   290,   210,    40,    29,   118,    35,    29,   162,   118,
     330,    62,   199,   117,    17,    38,    39,   407,    47,    43,
      18,    14,    27,   297,   135,    55,    51,   335,   346,    68,
     418,   163,    62,    62,    42,   347,    62,   162,   134,    28,
     298,   134,    52,   357,   430,   432,    31,   181,   109,    61,
     241,    62,   162,   125,   352,   353,   360,   355,   221,   362,
      30,    30,   356,   110,    30,    41,   192,    28,   281,   370,
      31,   135,   383,   385,   135,   171,   172,    54,   199,   162,
     162,   162,   162,   162,   162,   162,   162,   162,   162,   162,
     162,   162,   162,   162,   162,    29,    48,    29,    62,   177,
     201,    62,   224,   225,   226,   405,    66,   413,   187,  -215,
     300,   296,   416,   417,   178,    70,   202,   106,   162,   208,
     199,   179,   293,   116,   162,    48,   208,    66,    66,   180,
     433,    66,   434,   290,   317,   315,   183,   374,   173,   174,
    -129,   208,   137,  -129,   138,   164,    66,   287,   193,   324,
     165,   166,    30,   194,    30,   162,   162,   340,   184,   209,
     162,    31,   215,    31,   185,   312,   207,   205,   327,   203,
     206,   374,   208,   122,    62,   272,   191,    32,    48,   350,
     198,   351,    70,   211,   374,   208,   204,   208,   391,   125,
     169,   170,   376,    66,   208,   415,    66,   348,   374,   374,
     217,   208,   425,   106,   222,   137,   326,   138,   208,   289,
     220,   175,   176,   331,   332,   242,    59,   121,    60,   361,
     144,   145,   146,   365,   223,   137,   376,   138,   369,   358,
     167,   168,   371,   372,   271,   137,   381,   138,   273,   376,
     212,   213,   386,   274,   382,   235,   236,   342,   387,   388,
     344,   345,    62,   376,   376,   276,   275,    70,   277,   397,
     399,   400,   278,   402,   403,   404,    53,   406,   354,    66,
     187,   285,   147,   279,   148,   283,   149,   231,   232,   233,
     234,   384,   227,   228,   162,   363,   364,   284,   366,   367,
     288,   426,   427,   291,     2,     3,     4,     5,     6,     7,
       8,     9,    10,    11,    12,    13,    14,    15,   292,    16,
     299,   409,   410,   411,   150,   151,   152,   153,   154,   155,
     156,   157,   158,   159,   420,   302,   229,   230,   303,   243,
    -230,   244,    74,    75,    76,    77,   304,    78,    79,   308,
     316,  -187,   320,   321,   328,   333,   286,    66,   334,   336,
     337,   341,   338,   106,   339,   325,   379,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    80,    16,   208,   245,   246,   247,   160,   248,   249,
     250,   251,   252,   253,   254,   255,   256,     1,    81,   359,
     349,   368,   390,   257,  -188,   392,    83,    84,    85,    86,
      87,    88,   393,   396,   243,   398,   244,    74,    75,    76,
      77,   258,    78,    79,   401,     2,     3,     4,     5,     6,
       7,     8,     9,    10,    11,    12,    13,    14,    15,   408,
      16,   377,     2,     3,     4,     5,     6,     7,     8,     9,
      10,    11,    12,    13,    14,    15,    80,    16,   412,   245,
     246,   247,   414,   248,   249,   250,   251,   252,   253,   254,
     255,   256,   419,    81,   421,   377,   422,   423,   257,   237,
     424,    83,    84,    85,    86,    87,    88,   428,   377,    53,
     435,    73,    74,    75,    76,    77,   258,    78,    79,   436,
     238,   294,   377,   377,   239,   295,   378,    71,   282,   126,
     280,    69,   319,   323,   216,   343,    46,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    80,    16,   329,     0,   244,    74,    75,    76,    77,
     378,    78,    79,     0,     0,     0,     0,     0,    81,     0,
       0,     0,     0,   378,     0,     0,    83,    84,    85,    86,
      87,    88,     0,     0,     0,     0,     0,   378,   378,     0,
       0,   258,     0,     0,     0,    80,     0,     0,   245,   246,
     247,     0,   248,   249,   250,   251,   252,   253,   254,   255,
     256,    53,    81,     0,     0,     0,     0,   257,     0,     0,
      83,    84,    85,    86,    87,    88,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   258,     0,     0,     0,     2,
       3,     4,     5,     6,     7,     8,     9,    10,    11,    12,
      13,    14,    15,     0,    16,   244,    74,    75,    76,    77,
       0,    78,    79,     6,     7,     8,     9,    10,    11,    12,
      13,    14,    15,     0,    16,  -231,     0,   -93,     0,    73,
      74,    75,    76,    77,     0,    78,    79,     0,     0,     0,
       0,     0,    54,   -93,     0,    80,   120,     0,   245,   246,
     247,     0,   248,   249,   250,   251,   252,   253,   254,   255,
     256,     0,    81,     0,     0,     0,     0,   429,     0,    80,
      83,    84,    85,    86,    87,    88,   244,    74,    75,    76,
      77,     0,    78,    79,     0,   258,    81,     0,     0,     0,
       0,     0,     0,     0,    83,    84,    85,    86,    87,    88,
      73,    74,    75,    76,    77,     0,    78,    79,     0,   311,
       0,     0,     0,     0,     0,     0,    80,     0,     0,   245,
     246,   247,     0,   248,   249,   250,   251,   252,   253,   254,
     255,   256,     0,    81,     0,     0,     0,     0,   431,     0,
      80,    83,    84,    85,    86,    87,    88,   244,    74,    75,
      76,    77,     0,    78,    79,     0,   258,    81,     0,     0,
       0,     0,     0,     0,     0,    83,    84,    85,    86,    87,
      88,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     258,     0,     0,     0,     0,     0,     0,    80,     0,     0,
     245,   246,   247,     0,   248,   249,   250,   251,   252,   253,
     254,   255,   256,     0,    81,     0,     0,     0,     0,     0,
       0,     0,    83,    84,    85,    86,    87,    88,    73,    74,
      75,    76,    77,     0,    78,    79,     0,   258,     0,     0,
       0,     0,     0,    73,    74,    75,    76,    77,     0,    78,
      79,     0,     0,     0,     0,     0,     0,     0,     6,     7,
       8,     9,    10,    11,    12,    13,    14,    15,    80,    16,
     113,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    14,    16,    80,     0,    81,     0,     0,     0,     0,
       0,     0,     0,    83,    84,    85,    86,    87,    88,     0,
      81,     0,     0,   114,   322,     0,     0,     0,    83,   115,
      85,    86,    87,    88,    73,    74,    75,    76,    77,     0,
      78,    79,     0,     0,     0,     0,   375,   380,    73,    74,
      75,    76,    77,     0,    78,    79,     0,     0,     0,     0,
       0,   195,   389,     0,     0,     0,     0,     0,   394,   395,
       0,     0,    14,     0,    80,     0,     0,     0,     0,     0,
     375,     0,     0,    73,    74,    75,    76,    77,    80,    78,
      79,    81,     0,   375,   196,     0,     0,     0,     0,    83,
     197,    85,    86,    87,    88,    81,     0,   375,   375,     0,
      82,     0,     0,    83,    84,    85,    86,    87,    88,     0,
       0,    14,     0,    80,    73,    74,    75,    76,    77,     0,
      78,    79,     0,     0,     0,     0,     0,     0,     0,     0,
      81,     0,     0,     0,     0,     0,     0,     0,    83,    84,
      85,    86,    87,    88,     0,    73,    74,    75,    76,    77,
       0,    78,    79,     0,    80,     0,     0,     0,     0,    73,
      74,    75,    76,    77,     0,    78,    79,     0,     0,     0,
       0,    81,     0,     0,     0,     0,   286,     0,     0,    83,
      84,    85,    86,    87,    88,    80,     0,     0,     0,     0,
      73,    74,    75,    76,    77,     0,    78,    79,     0,    80,
       0,     0,   128,     0,    44,    45,     0,     0,     0,     0,
      83,    84,    85,    86,    87,    88,   131,     0,     0,     0,
       0,     0,     0,     0,    83,    84,    85,    86,    87,    88,
      80,     0,     0,     2,     3,     4,     5,     6,     7,     8,
       9,    10,    11,    12,    13,    14,    15,    81,    16,     0,
       0,     0,     0,     0,     0,    83,    84,    85,    86,    87,
      88,     2,     3,     4,     5,     6,     7,     8,     9,    10,
      11,    12,    13,    14,    15,     0,    16,     0,     0,     2,
       3,     4,     5,     6,     7,     8,     9,    10,    11,    12,
      13,    14,    15,   186,    16,   318,     2,     3,     4,     5,
       6,     7,     8,     9,    10,    11,    12,    13,    14,    15,
       0,    16,     6,     7,     8,     9,    10,    11,    12,    13,
      14,    15,     0,    16
};

static const yytype_int16 yycheck[] =
{
       0,    81,    59,    78,    79,    80,     0,   122,    63,   140,
      67,   213,   137,     3,     3,    62,    18,     3,    93,    66,
     302,    41,   137,    60,    24,    19,    20,   399,    30,    23,
      24,    41,    66,    66,    81,    35,    67,   306,   326,    61,
     412,    93,    62,    63,    22,   327,    66,   122,   128,    83,
      83,   131,    83,   342,   426,   427,    69,    18,    58,    37,
     181,    81,   137,    65,   333,   334,   348,   336,   148,   351,
      60,    60,   341,     3,    60,    65,   113,    83,   203,   361,
      69,   128,   370,   372,   131,    13,    14,    82,   203,   164,
     165,   166,   167,   168,   169,   170,   171,   172,   173,   174,
     175,   176,   177,   178,   179,     3,    31,     3,   128,    68,
      67,   131,   164,   165,   166,   397,    41,   406,   112,    80,
     245,   242,   410,   411,    78,    50,    83,    54,   203,    67,
     245,    79,    63,    60,   209,    60,    67,    62,    63,    17,
     429,    66,   431,   345,   265,    83,    65,   365,    76,    77,
      62,    67,    62,    65,    64,    69,    81,   209,    63,   290,
      74,    75,    60,    63,    60,   240,   241,    83,    61,    61,
     245,    69,    82,    69,    67,   255,    61,   128,   299,    81,
     131,   399,    67,    81,   204,   187,   113,    83,   113,    61,
     117,    61,   117,     3,   412,    67,    65,    67,    61,   201,
      11,    12,   365,   128,    67,    61,   131,   328,   426,   427,
       3,    67,    61,   140,     3,    62,   296,    64,    67,    66,
     147,    15,    16,   303,   304,    80,    60,   282,    62,   350,
       8,     9,    10,   354,   161,    62,   399,    64,   359,    66,
      70,    71,   363,   364,     3,    62,   367,    64,    61,   412,
      66,    67,   373,    67,   369,   175,   176,   314,   379,   380,
      66,    67,   282,   426,   427,   192,    63,   192,   195,   390,
     391,   392,    63,   394,   395,   396,     1,   398,   335,   204,
     274,   208,    60,    63,    62,    61,    64,   171,   172,   173,
     174,   371,   167,   168,   369,   352,   353,    61,   355,   356,
      63,   422,   423,    61,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    67,    44,
      81,   401,   402,   403,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,   414,    81,   169,   170,    60,     1,
      65,     3,     4,     5,     6,     7,    60,     9,    10,     3,
      66,    66,    63,    63,    81,    60,    65,   282,    65,    60,
      83,    60,    83,   290,    83,   292,   366,    29,    30,    31,
      32,    33,    34,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    44,    67,    46,    47,    48,    82,    50,    51,
      52,    53,    54,    55,    56,    57,    58,     1,    60,    81,
      83,    66,    49,    65,    66,    66,    68,    69,    70,    71,
      72,    73,    51,    61,     1,    65,     3,     4,     5,     6,
       7,    83,     9,    10,    60,    29,    30,    31,    32,    33,
      34,    35,    36,    37,    38,    39,    40,    41,    42,    51,
      44,   365,    29,    30,    31,    32,    33,    34,    35,    36,
      37,    38,    39,    40,    41,    42,    43,    44,    65,    46,
      47,    48,    60,    50,    51,    52,    53,    54,    55,    56,
      57,    58,    66,    60,    83,   399,    61,    61,    65,   177,
      66,    68,    69,    70,    71,    72,    73,    83,   412,     1,
      66,     3,     4,     5,     6,     7,    83,     9,    10,    66,
     178,   240,   426,   427,   179,   241,   365,    51,   204,    66,
     201,    49,   274,   286,   142,   317,    24,    29,    30,    31,
      32,    33,    34,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    44,     1,    -1,     3,     4,     5,     6,     7,
     399,     9,    10,    -1,    -1,    -1,    -1,    -1,    60,    -1,
      -1,    -1,    -1,   412,    -1,    -1,    68,    69,    70,    71,
      72,    73,    -1,    -1,    -1,    -1,    -1,   426,   427,    -1,
      -1,    83,    -1,    -1,    -1,    43,    -1,    -1,    46,    47,
      48,    -1,    50,    51,    52,    53,    54,    55,    56,    57,
      58,     1,    60,    -1,    -1,    -1,    -1,    65,    -1,    -1,
      68,    69,    70,    71,    72,    73,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    83,    -1,    -1,    -1,    29,
      30,    31,    32,    33,    34,    35,    36,    37,    38,    39,
      40,    41,    42,    -1,    44,     3,     4,     5,     6,     7,
      -1,     9,    10,    33,    34,    35,    36,    37,    38,    39,
      40,    41,    42,    -1,    44,    65,    -1,    67,    -1,     3,
       4,     5,     6,     7,    -1,     9,    10,    -1,    -1,    -1,
      -1,    -1,    82,    83,    -1,    43,    66,    -1,    46,    47,
      48,    -1,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    -1,    60,    -1,    -1,    -1,    -1,    65,    -1,    43,
      68,    69,    70,    71,    72,    73,     3,     4,     5,     6,
       7,    -1,     9,    10,    -1,    83,    60,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    68,    69,    70,    71,    72,    73,
       3,     4,     5,     6,     7,    -1,     9,    10,    -1,    83,
      -1,    -1,    -1,    -1,    -1,    -1,    43,    -1,    -1,    46,
      47,    48,    -1,    50,    51,    52,    53,    54,    55,    56,
      57,    58,    -1,    60,    -1,    -1,    -1,    -1,    65,    -1,
      43,    68,    69,    70,    71,    72,    73,     3,     4,     5,
       6,     7,    -1,     9,    10,    -1,    83,    60,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    68,    69,    70,    71,    72,
      73,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      83,    -1,    -1,    -1,    -1,    -1,    -1,    43,    -1,    -1,
      46,    47,    48,    -1,    50,    51,    52,    53,    54,    55,
      56,    57,    58,    -1,    60,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    68,    69,    70,    71,    72,    73,     3,     4,
       5,     6,     7,    -1,     9,    10,    -1,    83,    -1,    -1,
      -1,    -1,    -1,     3,     4,     5,     6,     7,    -1,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      30,    33,    34,    35,    36,    37,    38,    39,    40,    41,
      42,    41,    44,    43,    -1,    60,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    68,    69,    70,    71,    72,    73,    -1,
      60,    -1,    -1,    63,    66,    -1,    -1,    -1,    68,    69,
      70,    71,    72,    73,     3,     4,     5,     6,     7,    -1,
       9,    10,    -1,    -1,    -1,    -1,   365,   366,     3,     4,
       5,     6,     7,    -1,     9,    10,    -1,    -1,    -1,    -1,
      -1,    30,   381,    -1,    -1,    -1,    -1,    -1,   387,   388,
      -1,    -1,    41,    -1,    43,    -1,    -1,    -1,    -1,    -1,
     399,    -1,    -1,     3,     4,     5,     6,     7,    43,     9,
      10,    60,    -1,   412,    63,    -1,    -1,    -1,    -1,    68,
      69,    70,    71,    72,    73,    60,    -1,   426,   427,    -1,
      65,    -1,    -1,    68,    69,    70,    71,    72,    73,    -1,
      -1,    41,    -1,    43,     3,     4,     5,     6,     7,    -1,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      60,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    68,    69,
      70,    71,    72,    73,    -1,     3,     4,     5,     6,     7,
      -1,     9,    10,    -1,    43,    -1,    -1,    -1,    -1,     3,
       4,     5,     6,     7,    -1,     9,    10,    -1,    -1,    -1,
      -1,    60,    -1,    -1,    -1,    -1,    65,    -1,    -1,    68,
      69,    70,    71,    72,    73,    43,    -1,    -1,    -1,    -1,
       3,     4,     5,     6,     7,    -1,     9,    10,    -1,    43,
      -1,    -1,    60,    -1,     0,     1,    -1,    -1,    -1,    -1,
      68,    69,    70,    71,    72,    73,    60,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    68,    69,    70,    71,    72,    73,
      43,    -1,    -1,    29,    30,    31,    32,    33,    34,    35,
      36,    37,    38,    39,    40,    41,    42,    60,    44,    -1,
      -1,    -1,    -1,    -1,    -1,    68,    69,    70,    71,    72,
      73,    29,    30,    31,    32,    33,    34,    35,    36,    37,
      38,    39,    40,    41,    42,    -1,    44,    -1,    -1,    29,
      30,    31,    32,    33,    34,    35,    36,    37,    38,    39,
      40,    41,    42,    61,    44,    45,    29,    30,    31,    32,
      33,    34,    35,    36,    37,    38,    39,    40,    41,    42,
      -1,    44,    33,    34,    35,    36,    37,    38,    39,    40,
      41,    42,    -1,    44
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,    29,    30,    31,    32,    33,    34,    35,    36,
      37,    38,    39,    40,    41,    42,    44,   108,   109,   112,
     113,   115,   116,   123,   162,   163,   164,    66,    83,     3,
      60,    69,    83,   110,   111,   124,   125,   127,   109,   109,
       3,    65,   125,   109,     0,     1,   163,   124,   123,   126,
     128,    67,    83,     1,    82,   108,   109,   165,   166,    60,
      62,   125,   113,   117,   118,   119,   123,   114,    61,   127,
     123,   111,   124,     3,     4,     5,     6,     7,     9,    10,
      43,    60,    65,    68,    69,    70,    71,    72,    73,    85,
      86,    87,    90,    91,    92,    93,    94,    95,    96,    97,
      98,    99,   100,   101,   102,   103,   104,   134,   156,   108,
       3,   132,   156,    30,    63,    69,   104,   128,   119,   120,
      66,   118,    81,   121,   122,   124,   120,   156,    60,    90,
      90,    60,    90,   104,   106,   119,   133,    62,    64,   135,
     136,   137,   138,   139,     8,     9,    10,    60,    62,    64,
      19,    20,    21,    22,    23,    24,    25,    26,    27,    28,
      82,   105,    90,    92,    69,    74,    75,    70,    71,    11,
      12,    13,    14,    76,    77,    15,    16,    68,    78,    79,
      17,    18,   158,    65,    61,    67,    61,   109,   129,   130,
     131,   104,   128,    63,    63,    30,    63,    69,   104,   103,
     107,    67,    83,    81,    65,   133,   133,    61,    67,    61,
     107,     3,    66,    67,   134,    82,   139,     3,    88,    89,
     104,   106,     3,   104,    92,    92,    92,    93,    93,    94,
      94,    95,    95,    95,    95,    96,    96,    97,    98,    99,
     157,   157,    80,     1,     3,    46,    47,    48,    50,    51,
      52,    53,    54,    55,    56,    57,    58,    65,    83,   106,
     108,   140,   143,   144,   145,   146,   147,   148,   149,   150,
     161,     3,   124,    61,    67,    63,   104,   104,    63,    63,
     122,   107,   117,    61,    61,   104,    65,    92,    63,    66,
     136,    61,    67,    63,   100,   101,   157,    66,    83,    81,
     107,   142,    81,    60,    60,   152,   153,   151,     3,   160,
     159,    83,   106,   154,   155,    83,    66,   157,    45,   131,
      63,    63,    66,   135,   134,   104,   106,   157,    81,     1,
     140,   106,   106,    60,    65,   155,    60,    83,    83,    83,
      83,    60,   156,   147,    66,    67,   158,   140,   157,    83,
      61,    61,   155,   155,   156,   155,   155,   145,    66,    81,
     140,   157,   140,   156,   156,   157,   156,   156,    66,   157,
     140,   157,   157,   141,   143,   148,   149,   150,   161,   108,
     148,   157,   103,   158,   106,   145,   157,   157,   157,   148,
      49,    61,    66,    51,   148,   148,    61,   157,    65,   157,
     157,    60,   157,   157,   157,   140,   157,   141,    51,   106,
     106,   106,    65,   145,    60,    61,   158,   158,   141,    66,
     106,    83,    61,    61,    66,    61,   157,   157,    83,    65,
     141,    65,   141,   145,   145,    66,    66
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,    84,    85,    85,    85,    85,    86,    86,    86,    87,
      87,    87,    87,    87,    87,    87,    87,    87,    88,    88,
      89,    89,    90,    90,    90,    90,    90,    90,    91,    91,
      91,    91,    91,    91,    92,    92,    93,    93,    93,    93,
      94,    94,    94,    95,    95,    95,    96,    96,    96,    96,
      96,    97,    97,    97,    98,    98,    99,    99,   100,   100,
     101,   101,   102,   102,   103,   103,   104,   104,   105,   105,
     105,   105,   105,   105,   105,   105,   105,   105,   105,   106,
     106,   107,   108,   108,   108,   109,   109,   109,   109,   109,
     109,   110,   110,   111,   111,   112,   112,   112,   112,   113,
     113,   113,   113,   113,   113,   113,   113,   113,   113,   114,
     115,   115,   115,   116,   117,   117,   118,   119,   119,   120,
     120,   121,   121,   122,   122,   122,   123,   124,   124,   125,
     125,   125,   125,   125,   125,   125,   125,   125,   125,   125,
     125,   125,   125,   126,   126,   127,   127,   128,   128,   129,
     129,   130,   130,   131,   131,   132,   132,   133,   134,   134,
     134,   135,   135,   136,   136,   137,   138,   138,   139,   139,
     140,   140,   140,   140,   140,   140,   140,   141,   141,   141,
     141,   141,   142,   143,   143,   143,   144,   145,   145,   146,
     146,   147,   147,   147,   148,   148,   149,   149,   149,   150,
     150,   150,   150,   150,   150,   150,   150,   150,   151,   152,
     153,   154,   155,   156,   157,   158,   159,   160,   161,   161,
     161,   161,   161,   162,   162,   162,   163,   163,   164,   164,
     165,   165,   166,   166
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
       1,     4,     1,     4,     1,     9,     1,     3,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       3,     1,     3,     2,     2,     2,     1,     2,     1,     2,
       1,     3,     1,     1,     3,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     0,
       7,     4,     2,     1,     1,     2,     3,     2,     2,     1,
       0,     1,     3,     1,     2,     3,     1,     2,     1,     1,
       3,     5,     4,     4,     3,     6,     5,     6,     5,     4,
       5,     4,     4,     1,     0,     2,     3,     1,     2,     1,
       3,     1,     3,     2,     1,     1,     3,     1,     1,     3,
       4,     2,     4,     1,     0,     2,     1,     2,     3,     2,
       1,     1,     1,     1,     1,     1,     2,     1,     1,     1,
       1,     1,     1,     4,     5,     3,     5,     1,     0,     1,
       3,     1,     1,     2,     2,     1,     7,    10,     5,    10,
      12,    12,    14,    14,    14,    16,    16,    12,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     3,     3,
       3,     3,     2,     1,     2,     1,     1,     1,     7,     2,
       1,     0,     1,     2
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
#line 78 "./src/parser.y"
                                    {
                        if(!currentSymbolTable->lookupFordeclaration((yyvsp[0].symb)->name) && ((yyvsp[0].symb)->name)!="printf" && ((yyvsp[0].symb)->name)!="scanf"){
                            yyerror("Variable not declared : " + (yyvsp[0].symb)->name);
                        }
                        (yyvsp[0].symb) = currentSymbolTable->lookup((yyvsp[0].symb)->name);
                        (yyval.expr) = new E(); 
                        (yyval.expr)->addr = (yyvsp[0].symb);      
                        (yyval.expr)->exprType = "not_bool";   
                    }
#line 1747 "./bin/y.tab.cpp"
    break;

  case 3: /* primary_expression: constant  */
#line 87 "./src/parser.y"
                                    {
                        (yyval.expr) = new E();  
                        (yyval.expr)->addr = (yyvsp[0].symb);      
                    }
#line 1756 "./bin/y.tab.cpp"
    break;

  case 4: /* primary_expression: LITERAL  */
#line 91 "./src/parser.y"
                                    {
                        (yyval.expr) = new E();  
                        (yyval.expr)->addr = symbolTable::gentemp(new typeSymbol("ptr"), (yyvsp[0].sValue));
                        (yyval.expr)->addr->type->arr_or_pointer = "char";
                    }
#line 1766 "./bin/y.tab.cpp"
    break;

  case 5: /* primary_expression: '(' expression ')'  */
#line 96 "./src/parser.y"
                                         { (yyval.expr) = (yyvsp[-1].expr); }
#line 1772 "./bin/y.tab.cpp"
    break;

  case 6: /* constant: CONSTANT_INT  */
#line 99 "./src/parser.y"
                                    {
                        (yyval.symb) = symbolTable::gentemp(new typeSymbol("int"), convIntToStr((yyvsp[0].iValue))); 
                        emit("=", (yyval.symb)->name, (yyvsp[0].iValue));
                    }
#line 1781 "./bin/y.tab.cpp"
    break;

  case 7: /* constant: CONSTANT_FLOAT  */
#line 103 "./src/parser.y"
                                    {
                        (yyval.symb) = symbolTable::gentemp(new typeSymbol("float"), string((yyvsp[0].sValue)));  
                        emit("=", (yyval.symb)->name, string((yyvsp[0].sValue)));
                    }
#line 1790 "./bin/y.tab.cpp"
    break;

  case 8: /* constant: CONSTANT_CHAR  */
#line 107 "./src/parser.y"
                                    {
                        (yyval.symb) = symbolTable::gentemp(new typeSymbol("char"), string((yyvsp[0].sValue)));   
                        emit("=", (yyval.symb)->name, string((yyvsp[0].sValue)));
                    }
#line 1799 "./bin/y.tab.cpp"
    break;

  case 9: /* postfix_expression: primary_expression  */
#line 113 "./src/parser.y"
                                         {
                        (yyval.arr) = new A();   
                        (yyval.arr)->location = (yyvsp[0].expr)->addr;   
                        (yyval.arr)->type = (yyvsp[0].expr)->addr->type;  
                        (yyval.arr)->addr = (yyval.arr)->location;
                    }
#line 1810 "./bin/y.tab.cpp"
    break;

  case 10: /* postfix_expression: postfix_expression '[' expression ']'  */
#line 119 "./src/parser.y"
                                                            {
                        (yyval.arr) = new A();   
                        (yyval.arr)->type = decodeType((yyvsp[-3].arr)->type->arr_or_pointer);   
                        (yyval.arr)->location = (yyvsp[-3].arr)->location;  
                        (yyval.arr)->addr = symbolTable::gentemp(new typeSymbol("int")); 
                        (yyval.arr)->arrorptr = "arr"; 

                        if ((yyvsp[-3].arr)->type != NULL && (yyvsp[-3].arr)->type->base == "arr") {
                            int declaredSize = (yyvsp[-3].arr)->type->width;
                            if (declaredSize > 0) {
                                const string &indexLiteral = (yyvsp[-1].expr)->addr->initValue;
                                if (!indexLiteral.empty() && indexLiteral != "-") {
                                    bool numeric = true;
                                    if (numeric) {
                                        int indexValue = atoi(indexLiteral.c_str());
                                        if (indexValue < 0 || indexValue >= declaredSize) {
                                            yyerror("Array index " + to_string(indexValue) + " out of bounds for " + (yyvsp[-3].arr)->location->name + " with size " + to_string(declaredSize));
                                        }
                                    }
                                }
                            }
                        }

                        if ((yyvsp[-3].arr)->arrorptr == "arr") { 
                            symbol* temp = symbolTable::gentemp(new typeSymbol("int")); 
                            int sz = sizeOfType((yyval.arr)->type); 
                            emit("*", temp->name, (yyvsp[-1].expr)->addr->name, convIntToStr(sz)); 
                            emit("+", (yyval.arr)->addr->name, (yyvsp[-3].arr)->addr->name, temp->name); 
                        }
                        else {
                            int sz = sizeOfType((yyval.arr)->type);  
                            emit("*", (yyval.arr)->addr->name, (yyvsp[-1].expr)->addr->name, convIntToStr(sz)); 
                        }
                    }
#line 1849 "./bin/y.tab.cpp"
    break;

  case 11: /* postfix_expression: postfix_expression '(' argument_expression_list_opt ')'  */
#line 153 "./src/parser.y"
                                                                              {
                        (yyval.arr) = new A();   
                        (yyval.arr)->location = symbolTable::gentemp((yyvsp[-3].arr)->type);
                        vector<symbol*> *args = (yyvsp[-1].params);
                        if((yyvsp[-3].arr)->location->name!="printf" && (yyvsp[-3].arr)->location->name!="scanf" && (yyvsp[-3].arr)->location->name!="malloc"){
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
                        for (auto it = args->begin(); it != args->end(); ++it) {
                            emit("param", (*it)->name);
                        }
                        emit("call", (yyval.arr)->location->name, (yyvsp[-3].arr)->location->name, convIntToStr(args->size())); 
                        if((yyvsp[-3].arr)->addr->name == "printf" || (yyvsp[-3].arr)->addr->name == "scanf" || (yyvsp[-3].arr)->addr->name == "malloc"){
                            if(args->size()>0){
                                if(args->front()->type->base != "ptr"){
                                    yyerror("printf or scanf expects first argument of type char*");
                                }
                                else{
                                    if(args->front()->type->arr_or_pointer != "char"){
                                        yyerror("printf or scanf expects first argument of type char*");
                                    }
                                }
                            }
                        }
                    }
#line 1891 "./bin/y.tab.cpp"
    break;

  case 12: /* postfix_expression: postfix_expression '.' IDENTIFIER  */
#line 190 "./src/parser.y"
                                                        {
                        if(!((yyvsp[-2].arr)->addr->type->base.substr(0,6)!="struct")){
                            symbolTable* structTable = globalSymbolTable->lookup((yyvsp[-2].arr)->addr->type->base)->nestedTable;
                            if(!structTable->lookupFordeclaration((yyvsp[0].symb)->name)){
                                yyerror((yyvsp[0].symb)->name + " is not a member of " + (yyvsp[-2].arr)->addr->type->base);
                            }
                            else{
                                (yyvsp[-2].arr)->addr = currentSymbolTable->lookup((yyvsp[-2].arr)->addr->name+"."+(yyvsp[0].symb)->name);
                                (yyvsp[-2].arr)->addr->type = structTable->lookup((yyvsp[0].symb)->name)->type;
                                (yyval.arr) = new A();   
                                (yyval.arr)->location = (yyvsp[-2].arr)->addr;  
                                (yyval.arr)->type = (yyvsp[-2].arr)->addr->type;  
                                (yyval.arr)->addr = (yyval.arr)->location;   
                            }
                        }
                    }
#line 1912 "./bin/y.tab.cpp"
    break;

  case 13: /* postfix_expression: postfix_expression PTR_OP IDENTIFIER  */
#line 206 "./src/parser.y"
                                                           {}
#line 1918 "./bin/y.tab.cpp"
    break;

  case 14: /* postfix_expression: postfix_expression INC_OP  */
#line 207 "./src/parser.y"
                                                {
                        (yyval.arr) = new A();   
                        (yyval.arr)->location = symbolTable::gentemp((yyvsp[-1].arr)->location->type);    
                        emit("=", (yyval.arr)->location->name, (yyvsp[-1].arr)->location->name);    
                        emit("+", (yyvsp[-1].arr)->location->name, (yyvsp[-1].arr)->location->name, "1");  
                    }
#line 1929 "./bin/y.tab.cpp"
    break;

  case 15: /* postfix_expression: postfix_expression DEC_OP  */
#line 213 "./src/parser.y"
                                                {
                        (yyval.arr) = new A();   
                        (yyval.arr)->location = symbolTable::gentemp((yyvsp[-1].arr)->location->type);   
                        emit("=", (yyval.arr)->location->name, (yyvsp[-1].arr)->location->name);    
                        emit("-", (yyvsp[-1].arr)->location->name, (yyvsp[-1].arr)->location->name, "1");   
                    }
#line 1940 "./bin/y.tab.cpp"
    break;

  case 16: /* postfix_expression: '(' type_name ')' '{' initializer_list '}'  */
#line 219 "./src/parser.y"
                                                                 {}
#line 1946 "./bin/y.tab.cpp"
    break;

  case 17: /* postfix_expression: '(' type_name ')' '{' initializer_list ',' '}'  */
#line 220 "./src/parser.y"
                                                                     {}
#line 1952 "./bin/y.tab.cpp"
    break;

  case 18: /* argument_expression_list_opt: argument_expression_list  */
#line 223 "./src/parser.y"
                                                        {(yyval.params) = (yyvsp[0].params);}
#line 1958 "./bin/y.tab.cpp"
    break;

  case 19: /* argument_expression_list_opt: %empty  */
#line 224 "./src/parser.y"
                                     {
                                (yyval.params) = new vector<symbol*>();
                            }
#line 1966 "./bin/y.tab.cpp"
    break;

  case 20: /* argument_expression_list: assignment_expression  */
#line 230 "./src/parser.y"
                                                    {
        
                                (yyval.params) = new vector<symbol*>();
                                (yyval.params)->push_back((yyvsp[0].expr)->addr);  
                            }
#line 1976 "./bin/y.tab.cpp"
    break;

  case 21: /* argument_expression_list: argument_expression_list ',' assignment_expression  */
#line 235 "./src/parser.y"
                                                                                 {
                                (yyvsp[-2].params)->push_back((yyvsp[0].expr)->addr);  
                                (yyval.params) = (yyvsp[-2].params);
                            }
#line 1985 "./bin/y.tab.cpp"
    break;

  case 22: /* unary_expression: postfix_expression  */
#line 242 "./src/parser.y"
                                         { (yyval.arr) = (yyvsp[0].arr); }
#line 1991 "./bin/y.tab.cpp"
    break;

  case 23: /* unary_expression: INC_OP unary_expression  */
#line 243 "./src/parser.y"
                                              {
                        emit("+", (yyvsp[0].arr)->location->name, (yyvsp[0].arr)->location->name, "1");  
                        (yyval.arr) = (yyvsp[0].arr);    
                    }
#line 2000 "./bin/y.tab.cpp"
    break;

  case 24: /* unary_expression: DEC_OP unary_expression  */
#line 247 "./src/parser.y"
                                              {
                        emit("-", (yyvsp[0].arr)->location->name, (yyvsp[0].arr)->location->name, "1");  
                        (yyval.arr) = (yyvsp[0].arr);
                    }
#line 2009 "./bin/y.tab.cpp"
    break;

  case 25: /* unary_expression: unary_operator cast_expression  */
#line 251 "./src/parser.y"
                                                     {
                        (yyval.arr) = new A();
                        if ((yyvsp[-1].unary_op) == '&') {
                            (yyval.arr)->location = symbolTable::gentemp(new typeSymbol("ptr")); 
                            (yyval.arr)->location->type->arr_or_pointer = encodeType((yyvsp[0].arr)->location->type);
                            emit("= &", (yyval.arr)->location->name, (yyvsp[0].arr)->location->name); 
                        }
                        else if ((yyvsp[-1].unary_op) == '*') {
                            (yyval.arr)->arrorptr = "ptr";
                            (yyval.arr)->addr = symbolTable::gentemp(decodeType((yyvsp[0].arr)->location->type->arr_or_pointer)); 
                            (yyval.arr)->location = (yyvsp[0].arr)->location;   
                        }
                        else if ((yyvsp[-1].unary_op) == '+') (yyval.arr) = (yyvsp[0].arr);
                        else if ((yyvsp[-1].unary_op) == '-') {
                            (yyval.arr)->location = symbolTable::gentemp(new typeSymbol((yyvsp[0].arr)->location->type->base)); 
                            emit("= -", (yyval.arr)->location->name, (yyvsp[0].arr)->location->name); 
                        }
                        else if ((yyvsp[-1].unary_op) == '~')  {
                            (yyval.arr)->location = symbolTable::gentemp(new typeSymbol((yyvsp[0].arr)->location->type->base)); 
                            emit("= ~", (yyval.arr)->location->name, (yyvsp[0].arr)->location->name); 
                        }
                        else if ((yyvsp[-1].unary_op) == '!') {
                            (yyval.arr)->location = symbolTable::gentemp(new typeSymbol((yyvsp[0].arr)->location->type->base)); 
                            emit("= !", (yyval.arr)->location->name, (yyvsp[0].arr)->location->name); 
                        }
                    }
#line 2040 "./bin/y.tab.cpp"
    break;

  case 26: /* unary_expression: SIZEOF unary_expression  */
#line 277 "./src/parser.y"
                                              {}
#line 2046 "./bin/y.tab.cpp"
    break;

  case 27: /* unary_expression: SIZEOF '(' type_name ')'  */
#line 278 "./src/parser.y"
                                               {}
#line 2052 "./bin/y.tab.cpp"
    break;

  case 28: /* unary_operator: '&'  */
#line 281 "./src/parser.y"
                          {(yyval.unary_op) = '&';}
#line 2058 "./bin/y.tab.cpp"
    break;

  case 29: /* unary_operator: '*'  */
#line 282 "./src/parser.y"
                          {(yyval.unary_op) = '*';}
#line 2064 "./bin/y.tab.cpp"
    break;

  case 30: /* unary_operator: '+'  */
#line 283 "./src/parser.y"
                          {(yyval.unary_op) = '+';}
#line 2070 "./bin/y.tab.cpp"
    break;

  case 31: /* unary_operator: '-'  */
#line 284 "./src/parser.y"
                          {(yyval.unary_op) = '-';}
#line 2076 "./bin/y.tab.cpp"
    break;

  case 32: /* unary_operator: '~'  */
#line 285 "./src/parser.y"
                          {(yyval.unary_op) = '~';}
#line 2082 "./bin/y.tab.cpp"
    break;

  case 33: /* unary_operator: '!'  */
#line 286 "./src/parser.y"
                          {(yyval.unary_op) = '!';}
#line 2088 "./bin/y.tab.cpp"
    break;

  case 34: /* cast_expression: unary_expression  */
#line 289 "./src/parser.y"
                                       {(yyval.arr) =  (yyvsp[0].arr);}
#line 2094 "./bin/y.tab.cpp"
    break;

  case 35: /* cast_expression: '(' type_name ')' cast_expression  */
#line 290 "./src/parser.y"
                                                        {
                        (yyval.arr) = new A();
                        (yyval.arr)->location = convType((yyvsp[0].arr)->location, data_type);
                    }
#line 2103 "./bin/y.tab.cpp"
    break;

  case 36: /* multiplicative_expression: cast_expression  */
#line 296 "./src/parser.y"
                                            {
                            (yyval.expr) = new E(); 
                            if ((yyvsp[0].arr)->arrorptr == "arr") {
                                (yyval.expr)->addr = symbolTable::gentemp((yyvsp[0].arr)->addr->type); 
                            }
                            else if((yyvsp[0].arr)->arrorptr == "ptr") {
                                (yyval.expr)->addr = (yyvsp[0].arr)->addr; 
                            }
                            else {(yyval.expr)->addr = (yyvsp[0].arr)->location;} 
                          }
#line 2118 "./bin/y.tab.cpp"
    break;

  case 37: /* multiplicative_expression: multiplicative_expression '*' cast_expression  */
#line 306 "./src/parser.y"
                                                                          {
                            if (checkType((yyvsp[-2].expr)->addr, (yyvsp[0].arr)->location)) {
                                (yyval.expr) = new E();
                                (yyval.expr)->addr = symbolTable::gentemp(new typeSymbol((yyvsp[-2].expr)->addr->type->base)); 
                                emit("*", (yyval.expr)->addr->name, (yyvsp[-2].expr)->addr->name, (yyvsp[0].arr)->location->name); 
                            }
                            else {
                                yyerror("Type mismatch");
                            }
                          }
#line 2133 "./bin/y.tab.cpp"
    break;

  case 38: /* multiplicative_expression: multiplicative_expression '/' cast_expression  */
#line 316 "./src/parser.y"
                                                                          {
                            if (checkType((yyvsp[-2].expr)->addr, (yyvsp[0].arr)->location)) {
                                (yyval.expr) = new E();
                                (yyval.expr)->addr = symbolTable::gentemp(new typeSymbol((yyvsp[-2].expr)->addr->type->base)); 
                                emit("/", (yyval.expr)->addr->name, (yyvsp[-2].expr)->addr->name, (yyvsp[0].arr)->location->name); 
                            }
                            else {
                                yyerror("Type mismatch");
                            }
                          }
#line 2148 "./bin/y.tab.cpp"
    break;

  case 39: /* multiplicative_expression: multiplicative_expression '%' cast_expression  */
#line 326 "./src/parser.y"
                                                                          {
                            if ((yyvsp[-2].expr)->addr->type->base=="int" && (yyvsp[0].arr)->location->type->base=="int") {
                                (yyval.expr) = new E();
                                (yyval.expr)->addr = symbolTable::gentemp(new typeSymbol((yyvsp[-2].expr)->addr->type->base)); 
                                emit("%", (yyval.expr)->addr->name, (yyvsp[-2].expr)->addr->name, (yyvsp[0].arr)->location->name); 
                            }
                            else {
                                yyerror("Type must be of integral type");
                            }
                          }
#line 2163 "./bin/y.tab.cpp"
    break;

  case 40: /* additive_expression: multiplicative_expression  */
#line 338 "./src/parser.y"
                                                { (yyval.expr) = (yyvsp[0].expr); }
#line 2169 "./bin/y.tab.cpp"
    break;

  case 41: /* additive_expression: additive_expression '+' multiplicative_expression  */
#line 339 "./src/parser.y"
                                                                        {
                        if (checkType((yyvsp[-2].expr)->addr, (yyvsp[0].expr)->addr)) {
                            (yyval.expr) = new E();
                            (yyval.expr)->addr = symbolTable::gentemp(new typeSymbol((yyvsp[-2].expr)->addr->type->base)); 
                            emit("+", (yyval.expr)->addr->name, (yyvsp[-2].expr)->addr->name, (yyvsp[0].expr)->addr->name); 
                        }
                        else {
                            yyerror("Type mismatch");
                        }
                    }
#line 2184 "./bin/y.tab.cpp"
    break;

  case 42: /* additive_expression: additive_expression '-' multiplicative_expression  */
#line 349 "./src/parser.y"
                                                                        {
                        if (checkType((yyvsp[-2].expr)->addr, (yyvsp[0].expr)->addr)) {
                            (yyval.expr) = new E();
                            (yyval.expr)->addr = symbolTable::gentemp(new typeSymbol((yyvsp[-2].expr)->addr->type->base)); 
                            emit("-", (yyval.expr)->addr->name, (yyvsp[-2].expr)->addr->name, (yyvsp[0].expr)->addr->name); 
                        }
                        else {
                            yyerror("Type mismatch");
                        }
                    }
#line 2199 "./bin/y.tab.cpp"
    break;

  case 43: /* shift_expression: additive_expression  */
#line 361 "./src/parser.y"
                                          {(yyval.expr) = (yyvsp[0].expr);}
#line 2205 "./bin/y.tab.cpp"
    break;

  case 44: /* shift_expression: shift_expression LEFT_OP additive_expression  */
#line 362 "./src/parser.y"
                                                                   {
                        if ((yyvsp[0].expr)->addr->type->base == "int") {
                            (yyval.expr) = new E();
                            (yyval.expr)->addr = symbolTable::gentemp(new typeSymbol("int")); 
                            emit("<<", (yyval.expr)->addr->name, (yyvsp[-2].expr)->addr->name, (yyvsp[0].expr)->addr->name); 
                        }
                        else {
                            yyerror("Type mismatch");
                        }
                    }
#line 2220 "./bin/y.tab.cpp"
    break;

  case 45: /* shift_expression: shift_expression RIGHT_OP additive_expression  */
#line 372 "./src/parser.y"
                                                                    {
                        if ((yyvsp[0].expr)->addr->type->base == "int") {
                            (yyval.expr) = new E();
                            (yyval.expr)->addr = symbolTable::gentemp(new typeSymbol("int")); 
                            emit(">>", (yyval.expr)->addr->name, (yyvsp[-2].expr)->addr->name, (yyvsp[0].expr)->addr->name); 
                        }
                        else {
                            yyerror("Type mismatch");
                        }
                    }
#line 2235 "./bin/y.tab.cpp"
    break;

  case 46: /* relational_expression: shift_expression  */
#line 384 "./src/parser.y"
                                           { (yyval.expr) = (yyvsp[0].expr); }
#line 2241 "./bin/y.tab.cpp"
    break;

  case 47: /* relational_expression: relational_expression '<' shift_expression  */
#line 385 "./src/parser.y"
                                                                     {
                            if (checkType((yyvsp[-2].expr)->addr, (yyvsp[0].expr)->addr)) {
                                (yyval.expr) = new E();
                                (yyval.expr)->exprType = "bool";   
                                (yyval.expr)->trueList = makelist(nextinstr()); 
                                (yyval.expr)->falseList = makelist(nextinstr()+1); 
                                emit("<", "", (yyvsp[-2].expr)->addr->name, (yyvsp[0].expr)->addr->name); 
                                emit("goto", ""); 
                            }
                            else {
                                yyerror("Type mismatch");
                            }
                        }
#line 2259 "./bin/y.tab.cpp"
    break;

  case 48: /* relational_expression: relational_expression '>' shift_expression  */
#line 398 "./src/parser.y"
                                                                     {
                            if (checkType((yyvsp[-2].expr)->addr, (yyvsp[0].expr)->addr)) {
                                (yyval.expr) = new E();
                                (yyval.expr)->exprType = "bool";   
                                (yyval.expr)->trueList = makelist(nextinstr()); 
                                (yyval.expr)->falseList = makelist(nextinstr()+1); 
                                emit(">", "", (yyvsp[-2].expr)->addr->name, (yyvsp[0].expr)->addr->name); 
                                emit("goto", ""); 
                            }
                            else {
                                yyerror("Type mismatch");
                            }
                        }
#line 2277 "./bin/y.tab.cpp"
    break;

  case 49: /* relational_expression: relational_expression LE_OP shift_expression  */
#line 411 "./src/parser.y"
                                                                       {
                            if (checkType((yyvsp[-2].expr)->addr, (yyvsp[0].expr)->addr)) {
                                (yyval.expr) = new E();
                                (yyval.expr)->exprType = "bool";   
                                (yyval.expr)->trueList = makelist(nextinstr()); 
                                (yyval.expr)->falseList = makelist(nextinstr()+1); 
                                emit("<=", "", (yyvsp[-2].expr)->addr->name, (yyvsp[0].expr)->addr->name); 
                                emit("goto", ""); 
                            }
                            else {
                                yyerror("Type mismatch");
                            }
                        }
#line 2295 "./bin/y.tab.cpp"
    break;

  case 50: /* relational_expression: relational_expression GE_OP shift_expression  */
#line 424 "./src/parser.y"
                                                                       {
                            if (checkType((yyvsp[-2].expr)->addr, (yyvsp[0].expr)->addr)) {
                                (yyval.expr) = new E();
                                (yyval.expr)->exprType = "bool";  
                                (yyval.expr)->trueList = makelist(nextinstr()); 
                                (yyval.expr)->falseList = makelist(nextinstr()+1); 
                                emit(">=", "", (yyvsp[-2].expr)->addr->name, (yyvsp[0].expr)->addr->name); 
                                emit("goto", ""); 
                            }
                            else {
                                yyerror("Type mismatch");
                            }
                        }
#line 2313 "./bin/y.tab.cpp"
    break;

  case 51: /* equality_expression: relational_expression  */
#line 439 "./src/parser.y"
                                            {(yyval.expr) = (yyvsp[0].expr);}
#line 2319 "./bin/y.tab.cpp"
    break;

  case 52: /* equality_expression: equality_expression EQ_OP relational_expression  */
#line 440 "./src/parser.y"
                                                                      {
                        if (checkType((yyvsp[-2].expr)->addr, (yyvsp[0].expr)->addr)) {
                            convBoolToInt((yyvsp[-2].expr));
                            convBoolToInt((yyvsp[0].expr));
                            (yyval.expr) = new E();
                            (yyval.expr)->exprType = "bool";   
                            (yyval.expr)->trueList = makelist(nextinstr()); 
                            (yyval.expr)->falseList = makelist(nextinstr()+1); 
                            emit("==", "", (yyvsp[-2].expr)->addr->name, (yyvsp[0].expr)->addr->name); 
                            emit("goto", ""); 
                        }
                        else {
                            yyerror("Type mismatch");
                        }
                    }
#line 2339 "./bin/y.tab.cpp"
    break;

  case 53: /* equality_expression: equality_expression NE_OP relational_expression  */
#line 455 "./src/parser.y"
                                                                      {
                        if (checkType((yyvsp[-2].expr)->addr, (yyvsp[0].expr)->addr)) {
                            convBoolToInt((yyvsp[-2].expr));
                            convBoolToInt((yyvsp[0].expr));
                            (yyval.expr) = new E();
                            (yyval.expr)->exprType = "bool";   
                            (yyval.expr)->trueList = makelist(nextinstr()); 
                            (yyval.expr)->falseList = makelist(nextinstr()+1); 
                            emit("!=", "", (yyvsp[-2].expr)->addr->name, (yyvsp[0].expr)->addr->name); 
                            emit("goto", "");
                        }
                        else {
                            yyerror("Type mismatch");
                        }
                    }
#line 2359 "./bin/y.tab.cpp"
    break;

  case 54: /* AND_expression: equality_expression  */
#line 472 "./src/parser.y"
                                          {(yyval.expr) = (yyvsp[0].expr);}
#line 2365 "./bin/y.tab.cpp"
    break;

  case 55: /* AND_expression: AND_expression '&' equality_expression  */
#line 473 "./src/parser.y"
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
#line 2383 "./bin/y.tab.cpp"
    break;

  case 56: /* exclusive_OR_expression: AND_expression  */
#line 488 "./src/parser.y"
                                         {(yyval.expr) = (yyvsp[0].expr);}
#line 2389 "./bin/y.tab.cpp"
    break;

  case 57: /* exclusive_OR_expression: exclusive_OR_expression '^' AND_expression  */
#line 489 "./src/parser.y"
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
#line 2407 "./bin/y.tab.cpp"
    break;

  case 58: /* inclusive_OR_expression: exclusive_OR_expression  */
#line 504 "./src/parser.y"
                                                  {(yyval.expr) = (yyvsp[0].expr);}
#line 2413 "./bin/y.tab.cpp"
    break;

  case 59: /* inclusive_OR_expression: inclusive_OR_expression '|' exclusive_OR_expression  */
#line 505 "./src/parser.y"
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
#line 2431 "./bin/y.tab.cpp"
    break;

  case 60: /* logical_AND_expression: inclusive_OR_expression  */
#line 520 "./src/parser.y"
                                                  {(yyval.expr) = (yyvsp[0].expr);}
#line 2437 "./bin/y.tab.cpp"
    break;

  case 61: /* logical_AND_expression: logical_AND_expression AND_OP M inclusive_OR_expression  */
#line 521 "./src/parser.y"
                                                                                  {    
                            convIntToBool((yyvsp[-3].expr));
                            convIntToBool((yyvsp[0].expr));
                            (yyval.expr) = new E();
                            (yyval.expr)->exprType = "bool";   
                            backpatch((yyvsp[-3].expr)->trueList, (yyvsp[-1].instr_ind));
                            (yyval.expr)->trueList = (yyvsp[0].expr)->trueList; 
                            (yyval.expr)->falseList = merge((yyvsp[-3].expr)->falseList, (yyvsp[0].expr)->falseList); 
                        }
#line 2451 "./bin/y.tab.cpp"
    break;

  case 62: /* logical_OR_expression: logical_AND_expression  */
#line 532 "./src/parser.y"
                                                 {(yyval.expr) = (yyvsp[0].expr);}
#line 2457 "./bin/y.tab.cpp"
    break;

  case 63: /* logical_OR_expression: logical_OR_expression OR_OP M logical_AND_expression  */
#line 533 "./src/parser.y"
                                                                               {   
                            convIntToBool((yyvsp[-3].expr));
                            convIntToBool((yyvsp[0].expr));
                            (yyval.expr) = new E();
                            (yyval.expr)->exprType = "bool";   
                            backpatch((yyvsp[-3].expr)->falseList, (yyvsp[-1].instr_ind)); 
                            (yyval.expr)->falseList = (yyvsp[0].expr)->falseList; 
                            (yyval.expr)->trueList = merge((yyvsp[-3].expr)->trueList, (yyvsp[0].expr)->trueList); 
                        }
#line 2471 "./bin/y.tab.cpp"
    break;

  case 64: /* conditional_expression: logical_OR_expression  */
#line 544 "./src/parser.y"
                                                {(yyval.expr) = (yyvsp[0].expr);}
#line 2477 "./bin/y.tab.cpp"
    break;

  case 65: /* conditional_expression: logical_OR_expression N '?' M expression N ':' M conditional_expression  */
#line 545 "./src/parser.y"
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
#line 2499 "./bin/y.tab.cpp"
    break;

  case 66: /* assignment_expression: conditional_expression  */
#line 564 "./src/parser.y"
                                                 {(yyval.expr) = (yyvsp[0].expr);}
#line 2505 "./bin/y.tab.cpp"
    break;

  case 67: /* assignment_expression: unary_expression assignment_operator assignment_expression  */
#line 565 "./src/parser.y"
                                                                                     {
                            if ((yyvsp[-2].arr)->arrorptr == "arr") { 
                                if(checkType((yyvsp[0].expr)->addr->type,(yyvsp[-2].arr)->addr->type)) {
                                    emit("[]=", (yyvsp[-2].arr)->location->name, (yyvsp[-2].arr)->addr->name, (yyvsp[0].expr)->addr->name); 
                                }
                                else{
                                    yyerror("Type mismatch");
                                }
                            }
                            else if ((yyvsp[-2].arr)->arrorptr == "ptr"){
                                if(checkType((yyvsp[0].expr)->addr->type,(yyvsp[-2].arr)->addr->type)){
                                    emit("*=", (yyvsp[-2].arr)->location->name, (yyvsp[0].expr)->addr->name); 
                                }  
                                else{
                                    yyerror("Type mismatch");
                                }    
                            }
                            else {
                                if(!checkType((yyvsp[0].expr)->addr->type,(yyvsp[-2].arr)->addr->type)){
                                    yyerror("Type mismatch");
                                }
                                emit("=", (yyvsp[-2].arr)->location->name, (yyvsp[0].expr)->addr->name); 
                            }
                         (yyval.expr) = (yyvsp[0].expr);
                        }
#line 2535 "./bin/y.tab.cpp"
    break;

  case 68: /* assignment_operator: '='  */
#line 592 "./src/parser.y"
                              {}
#line 2541 "./bin/y.tab.cpp"
    break;

  case 69: /* assignment_operator: MUL_ASSIGN  */
#line 593 "./src/parser.y"
                                     {}
#line 2547 "./bin/y.tab.cpp"
    break;

  case 70: /* assignment_operator: DIV_ASSIGN  */
#line 594 "./src/parser.y"
                                     {}
#line 2553 "./bin/y.tab.cpp"
    break;

  case 71: /* assignment_operator: MOD_ASSIGN  */
#line 595 "./src/parser.y"
                                     {}
#line 2559 "./bin/y.tab.cpp"
    break;

  case 72: /* assignment_operator: ADD_ASSIGN  */
#line 596 "./src/parser.y"
                                     {}
#line 2565 "./bin/y.tab.cpp"
    break;

  case 73: /* assignment_operator: SUB_ASSIGN  */
#line 597 "./src/parser.y"
                                     {}
#line 2571 "./bin/y.tab.cpp"
    break;

  case 74: /* assignment_operator: LEFT_ASSIGN  */
#line 598 "./src/parser.y"
                                      {}
#line 2577 "./bin/y.tab.cpp"
    break;

  case 75: /* assignment_operator: RIGHT_ASSIGN  */
#line 599 "./src/parser.y"
                                       {}
#line 2583 "./bin/y.tab.cpp"
    break;

  case 76: /* assignment_operator: AND_ASSIGN  */
#line 600 "./src/parser.y"
                                     {}
#line 2589 "./bin/y.tab.cpp"
    break;

  case 77: /* assignment_operator: XOR_ASSIGN  */
#line 601 "./src/parser.y"
                                     {}
#line 2595 "./bin/y.tab.cpp"
    break;

  case 78: /* assignment_operator: OR_ASSIGN  */
#line 602 "./src/parser.y"
                                    {}
#line 2601 "./bin/y.tab.cpp"
    break;

  case 79: /* expression: assignment_expression  */
#line 605 "./src/parser.y"
                                    {(yyval.expr) = (yyvsp[0].expr);}
#line 2607 "./bin/y.tab.cpp"
    break;

  case 80: /* expression: expression ',' assignment_expression  */
#line 606 "./src/parser.y"
                                                   {}
#line 2613 "./bin/y.tab.cpp"
    break;

  case 81: /* constant_expression: conditional_expression  */
#line 609 "./src/parser.y"
                                             {(yyval.expr) = (yyvsp[0].expr);}
#line 2619 "./bin/y.tab.cpp"
    break;

  case 82: /* declaration: declaration_specifiers init_declarator_list ';'  */
#line 612 "./src/parser.y"
                                                              {}
#line 2625 "./bin/y.tab.cpp"
    break;

  case 83: /* declaration: declaration_specifiers ';'  */
#line 613 "./src/parser.y"
                                         {}
#line 2631 "./bin/y.tab.cpp"
    break;

  case 84: /* declaration: error ';'  */
#line 614 "./src/parser.y"
                        {
                yyclearin;  
            }
#line 2639 "./bin/y.tab.cpp"
    break;

  case 85: /* declaration_specifiers: storage_class_specifier declaration_specifiers  */
#line 619 "./src/parser.y"
                                                                         {}
#line 2645 "./bin/y.tab.cpp"
    break;

  case 86: /* declaration_specifiers: storage_class_specifier  */
#line 620 "./src/parser.y"
                                                  {}
#line 2651 "./bin/y.tab.cpp"
    break;

  case 87: /* declaration_specifiers: type_specifier declaration_specifiers  */
#line 621 "./src/parser.y"
                                                                {}
#line 2657 "./bin/y.tab.cpp"
    break;

  case 88: /* declaration_specifiers: type_specifier  */
#line 622 "./src/parser.y"
                                         {}
#line 2663 "./bin/y.tab.cpp"
    break;

  case 89: /* declaration_specifiers: type_qualifier declaration_specifiers  */
#line 623 "./src/parser.y"
                                                                {}
#line 2669 "./bin/y.tab.cpp"
    break;

  case 90: /* declaration_specifiers: type_qualifier  */
#line 624 "./src/parser.y"
                                         {}
#line 2675 "./bin/y.tab.cpp"
    break;

  case 91: /* init_declarator_list: init_declarator_list ',' init_declarator  */
#line 627 "./src/parser.y"
                                                               {}
#line 2681 "./bin/y.tab.cpp"
    break;

  case 92: /* init_declarator_list: init_declarator  */
#line 628 "./src/parser.y"
                                      {}
#line 2687 "./bin/y.tab.cpp"
    break;

  case 93: /* init_declarator: declarator  */
#line 631 "./src/parser.y"
                             {(yyval.symb) = (yyvsp[0].symb);}
#line 2693 "./bin/y.tab.cpp"
    break;

  case 94: /* init_declarator: declarator '=' initializer  */
#line 632 "./src/parser.y"
                                             {}
#line 2699 "./bin/y.tab.cpp"
    break;

  case 95: /* storage_class_specifier: EXTERN  */
#line 635 "./src/parser.y"
                                 {}
#line 2705 "./bin/y.tab.cpp"
    break;

  case 96: /* storage_class_specifier: STATIC  */
#line 636 "./src/parser.y"
                                 {}
#line 2711 "./bin/y.tab.cpp"
    break;

  case 97: /* storage_class_specifier: AUTO  */
#line 637 "./src/parser.y"
                               {}
#line 2717 "./bin/y.tab.cpp"
    break;

  case 98: /* storage_class_specifier: REGISTER  */
#line 638 "./src/parser.y"
                                   {}
#line 2723 "./bin/y.tab.cpp"
    break;

  case 99: /* type_specifier: VOID  */
#line 641 "./src/parser.y"
                       {data_type = "void";}
#line 2729 "./bin/y.tab.cpp"
    break;

  case 100: /* type_specifier: CHAR  */
#line 642 "./src/parser.y"
                       {data_type = "char";}
#line 2735 "./bin/y.tab.cpp"
    break;

  case 101: /* type_specifier: SHORT  */
#line 643 "./src/parser.y"
                        {}
#line 2741 "./bin/y.tab.cpp"
    break;

  case 102: /* type_specifier: INT  */
#line 644 "./src/parser.y"
                      {data_type = "int";}
#line 2747 "./bin/y.tab.cpp"
    break;

  case 103: /* type_specifier: LONG  */
#line 645 "./src/parser.y"
                       {}
#line 2753 "./bin/y.tab.cpp"
    break;

  case 104: /* type_specifier: FLOAT  */
#line 646 "./src/parser.y"
                        {data_type = "float";}
#line 2759 "./bin/y.tab.cpp"
    break;

  case 105: /* type_specifier: DOUBLE  */
#line 647 "./src/parser.y"
                         {}
#line 2765 "./bin/y.tab.cpp"
    break;

  case 106: /* type_specifier: SIGNED  */
#line 648 "./src/parser.y"
                         {}
#line 2771 "./bin/y.tab.cpp"
    break;

  case 107: /* type_specifier: UNSIGNED  */
#line 649 "./src/parser.y"
                           {}
#line 2777 "./bin/y.tab.cpp"
    break;

  case 108: /* type_specifier: struct_specifier  */
#line 650 "./src/parser.y"
                                   {}
#line 2783 "./bin/y.tab.cpp"
    break;

  case 109: /* S1: %empty  */
#line 653 "./src/parser.y"
              {
    string newSymbolTableName = currentSymbolTable->name + "." + data_type + "$" + currentSymbol->name;
        symbol* symbolFound = currentSymbolTable->lookup(currentSymbol->name);
        symbolFound->nestedTable = new symbolTable(newSymbolTableName);
        symbolFound->name = data_type+"("+symbolFound->name+")";
        symbolFound->nestedTable->parent = currentSymbolTable;
        symbolFound->type = new typeSymbol(data_type);
        currentSymbol = symbolFound;
}
#line 2797 "./bin/y.tab.cpp"
    break;

  case 110: /* struct_specifier: struct direct_declarator S1 change_table '{' struct_declaration_list '}'  */
#line 664 "./src/parser.y"
                                                                                   {
        switchTable(globalSymbolTable);
    }
#line 2805 "./bin/y.tab.cpp"
    break;

  case 112: /* struct_specifier: struct IDENTIFIER  */
#line 668 "./src/parser.y"
                            {
        if(!globalSymbolTable->lookupFordeclaration(data_type+"("+(yyvsp[0].symb)->name+")")){
            yyerror("struct not declared : " + (yyvsp[0].symb)->name);
        }
        data_type = data_type+"(" + (yyvsp[0].symb)->name + ")";        
    }
#line 2816 "./bin/y.tab.cpp"
    break;

  case 113: /* struct: STRUCT  */
#line 677 "./src/parser.y"
                 {data_type = "struct";}
#line 2822 "./bin/y.tab.cpp"
    break;

  case 117: /* specifier_qualifier_list: type_specifier specifier_qualifier_list_opt  */
#line 689 "./src/parser.y"
                                                                          {}
#line 2828 "./bin/y.tab.cpp"
    break;

  case 118: /* specifier_qualifier_list: type_qualifier specifier_qualifier_list_opt  */
#line 690 "./src/parser.y"
                                                                          {}
#line 2834 "./bin/y.tab.cpp"
    break;

  case 119: /* specifier_qualifier_list_opt: specifier_qualifier_list  */
#line 693 "./src/parser.y"
                                                           {}
#line 2840 "./bin/y.tab.cpp"
    break;

  case 120: /* specifier_qualifier_list_opt: %empty  */
#line 694 "./src/parser.y"
                                         {}
#line 2846 "./bin/y.tab.cpp"
    break;

  case 126: /* type_qualifier: CONST  */
#line 709 "./src/parser.y"
                        {}
#line 2852 "./bin/y.tab.cpp"
    break;

  case 127: /* declarator: pointer direct_declarator  */
#line 712 "./src/parser.y"
                                        {
                (yyvsp[-1].symbType)->arr_or_pointer = encodeType((yyvsp[0].symb)->type);
                (yyval.symb) = (yyvsp[0].symb)->update((yyvsp[-1].symbType));
            }
#line 2861 "./bin/y.tab.cpp"
    break;

  case 128: /* declarator: direct_declarator  */
#line 716 "./src/parser.y"
                                {}
#line 2867 "./bin/y.tab.cpp"
    break;

  case 129: /* direct_declarator: IDENTIFIER  */
#line 719 "./src/parser.y"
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
#line 2883 "./bin/y.tab.cpp"
    break;

  case 130: /* direct_declarator: '(' declarator ')'  */
#line 730 "./src/parser.y"
                                         { (yyval.symb) = (yyvsp[-1].symb);}
#line 2889 "./bin/y.tab.cpp"
    break;

  case 131: /* direct_declarator: direct_declarator '[' type_qualifier_list assignment_expression ']'  */
#line 731 "./src/parser.y"
                                                                                          {}
#line 2895 "./bin/y.tab.cpp"
    break;

  case 132: /* direct_declarator: direct_declarator '[' type_qualifier_list ']'  */
#line 732 "./src/parser.y"
                                                                    {}
#line 2901 "./bin/y.tab.cpp"
    break;

  case 133: /* direct_declarator: direct_declarator '[' assignment_expression ']'  */
#line 733 "./src/parser.y"
                                                                      {
                        if ((yyvsp[-3].symb)->type->base == "arr") {
                            yyerror("Multi-dimensional arrays are not supported");
                            (yyval.symb) = (yyvsp[-3].symb);
                        }
                        else {
                            int temp = atoi((yyvsp[-1].expr)->addr->initValue.c_str());
                            typeSymbol* tp = new typeSymbol("arr", encodeType((yyvsp[-3].symb)->type), temp);
                            (yyval.symb) = (yyvsp[-3].symb)->update(tp);
                        }
                    }
#line 2917 "./bin/y.tab.cpp"
    break;

  case 134: /* direct_declarator: direct_declarator '[' ']'  */
#line 744 "./src/parser.y"
                                                {
                        if ((yyvsp[-2].symb)->type->base == "arr") {
                            yyerror("Multi-dimensional arrays are not supported");
                            (yyval.symb) = (yyvsp[-2].symb);
                        }
                        else {
                            typeSymbol* tp = new typeSymbol("arr", encodeType((yyvsp[-2].symb)->type), 0);
                            (yyval.symb) = (yyvsp[-2].symb)->update(tp);
                        }
                    }
#line 2932 "./bin/y.tab.cpp"
    break;

  case 135: /* direct_declarator: direct_declarator '[' STATIC type_qualifier_list assignment_expression ']'  */
#line 754 "./src/parser.y"
                                                                                                 {}
#line 2938 "./bin/y.tab.cpp"
    break;

  case 136: /* direct_declarator: direct_declarator '[' STATIC assignment_expression ']'  */
#line 755 "./src/parser.y"
                                                                             {}
#line 2944 "./bin/y.tab.cpp"
    break;

  case 137: /* direct_declarator: direct_declarator '[' type_qualifier_list STATIC assignment_expression ']'  */
#line 756 "./src/parser.y"
                                                                                                 {}
#line 2950 "./bin/y.tab.cpp"
    break;

  case 138: /* direct_declarator: direct_declarator '[' type_qualifier_list '*' ']'  */
#line 757 "./src/parser.y"
                                                                        {}
#line 2956 "./bin/y.tab.cpp"
    break;

  case 139: /* direct_declarator: direct_declarator '[' '*' ']'  */
#line 758 "./src/parser.y"
                                                    {}
#line 2962 "./bin/y.tab.cpp"
    break;

  case 140: /* direct_declarator: direct_declarator '(' change_table parameter_type_list ')'  */
#line 759 "./src/parser.y"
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
#line 2981 "./bin/y.tab.cpp"
    break;

  case 141: /* direct_declarator: direct_declarator '(' identifier_list ')'  */
#line 773 "./src/parser.y"
                                                                {}
#line 2987 "./bin/y.tab.cpp"
    break;

  case 142: /* direct_declarator: direct_declarator '(' change_table ')'  */
#line 774 "./src/parser.y"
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
#line 3005 "./bin/y.tab.cpp"
    break;

  case 143: /* type_qualifier_list_opt: type_qualifier_list  */
#line 789 "./src/parser.y"
                                              {}
#line 3011 "./bin/y.tab.cpp"
    break;

  case 144: /* type_qualifier_list_opt: %empty  */
#line 790 "./src/parser.y"
                                 {}
#line 3017 "./bin/y.tab.cpp"
    break;

  case 145: /* pointer: '*' type_qualifier_list_opt  */
#line 793 "./src/parser.y"
                                      {
            (yyval.symbType) =  new typeSymbol("ptr");
        }
#line 3025 "./bin/y.tab.cpp"
    break;

  case 146: /* pointer: '*' type_qualifier_list_opt pointer  */
#line 796 "./src/parser.y"
                                              { }
#line 3031 "./bin/y.tab.cpp"
    break;

  case 147: /* type_qualifier_list: type_qualifier  */
#line 799 "./src/parser.y"
                                     {}
#line 3037 "./bin/y.tab.cpp"
    break;

  case 148: /* type_qualifier_list: type_qualifier_list type_qualifier  */
#line 800 "./src/parser.y"
                                                         {}
#line 3043 "./bin/y.tab.cpp"
    break;

  case 149: /* parameter_type_list: parameter_list  */
#line 803 "./src/parser.y"
                                     {}
#line 3049 "./bin/y.tab.cpp"
    break;

  case 150: /* parameter_type_list: parameter_list ',' ELLIPSIS  */
#line 804 "./src/parser.y"
                                                  {}
#line 3055 "./bin/y.tab.cpp"
    break;

  case 151: /* parameter_list: parameter_declaration  */
#line 807 "./src/parser.y"
                                        {}
#line 3061 "./bin/y.tab.cpp"
    break;

  case 152: /* parameter_list: parameter_list ',' parameter_declaration  */
#line 808 "./src/parser.y"
                                                           {}
#line 3067 "./bin/y.tab.cpp"
    break;

  case 153: /* parameter_declaration: declaration_specifiers declarator  */
#line 811 "./src/parser.y"
                                                            {
                                parameterSymbol->addArgument((yyvsp[0].symb));
                            
                        }
#line 3076 "./bin/y.tab.cpp"
    break;

  case 154: /* parameter_declaration: declaration_specifiers  */
#line 815 "./src/parser.y"
                                                 {}
#line 3082 "./bin/y.tab.cpp"
    break;

  case 155: /* identifier_list: IDENTIFIER  */
#line 818 "./src/parser.y"
                             {}
#line 3088 "./bin/y.tab.cpp"
    break;

  case 156: /* identifier_list: identifier_list ',' IDENTIFIER  */
#line 819 "./src/parser.y"
                                                 {}
#line 3094 "./bin/y.tab.cpp"
    break;

  case 157: /* type_name: specifier_qualifier_list  */
#line 822 "./src/parser.y"
                                       {}
#line 3100 "./bin/y.tab.cpp"
    break;

  case 158: /* initializer: assignment_expression  */
#line 825 "./src/parser.y"
                                    {(yyval.symb) = (yyvsp[0].expr)->addr;}
#line 3106 "./bin/y.tab.cpp"
    break;

  case 159: /* initializer: '{' initializer_list '}'  */
#line 826 "./src/parser.y"
                                       {}
#line 3112 "./bin/y.tab.cpp"
    break;

  case 160: /* initializer: '{' initializer_list ',' '}'  */
#line 827 "./src/parser.y"
                                           {}
#line 3118 "./bin/y.tab.cpp"
    break;

  case 161: /* initializer_list: designation_opt initializer  */
#line 830 "./src/parser.y"
                                                  {}
#line 3124 "./bin/y.tab.cpp"
    break;

  case 162: /* initializer_list: initializer_list ',' designation_opt initializer  */
#line 831 "./src/parser.y"
                                                                       {}
#line 3130 "./bin/y.tab.cpp"
    break;

  case 163: /* designation_opt: designation  */
#line 834 "./src/parser.y"
                              {}
#line 3136 "./bin/y.tab.cpp"
    break;

  case 164: /* designation_opt: %empty  */
#line 835 "./src/parser.y"
                         {}
#line 3142 "./bin/y.tab.cpp"
    break;

  case 165: /* designation: designator_list '='  */
#line 838 "./src/parser.y"
                                  {}
#line 3148 "./bin/y.tab.cpp"
    break;

  case 166: /* designator_list: designator  */
#line 841 "./src/parser.y"
                             {}
#line 3154 "./bin/y.tab.cpp"
    break;

  case 167: /* designator_list: designator_list designator  */
#line 842 "./src/parser.y"
                                             {}
#line 3160 "./bin/y.tab.cpp"
    break;

  case 168: /* designator: '[' constant_expression ']'  */
#line 845 "./src/parser.y"
                                          {}
#line 3166 "./bin/y.tab.cpp"
    break;

  case 169: /* designator: '.' IDENTIFIER  */
#line 846 "./src/parser.y"
                             {}
#line 3172 "./bin/y.tab.cpp"
    break;

  case 170: /* statement: labeled_statement  */
#line 850 "./src/parser.y"
                                {(yyval.statem) = (yyvsp[0].statem);}
#line 3178 "./bin/y.tab.cpp"
    break;

  case 171: /* statement: compound_statement  */
#line 851 "./src/parser.y"
                                 { (yyval.statem) = (yyvsp[0].statem);}
#line 3184 "./bin/y.tab.cpp"
    break;

  case 172: /* statement: expression_statement  */
#line 852 "./src/parser.y"
                                   {
                (yyval.statem) = new S();
                (yyval.statem)->nextList = (yyvsp[0].expr)->nextList;
            }
#line 3193 "./bin/y.tab.cpp"
    break;

  case 173: /* statement: selection_statement  */
#line 856 "./src/parser.y"
                                  { (yyval.statem) = (yyvsp[0].statem); }
#line 3199 "./bin/y.tab.cpp"
    break;

  case 174: /* statement: iteration_statement  */
#line 857 "./src/parser.y"
                                  { (yyval.statem) = (yyvsp[0].statem); }
#line 3205 "./bin/y.tab.cpp"
    break;

  case 175: /* statement: jump_statement  */
#line 858 "./src/parser.y"
                             { (yyval.statem) = (yyvsp[0].statem);}
#line 3211 "./bin/y.tab.cpp"
    break;

  case 176: /* statement: error ';'  */
#line 859 "./src/parser.y"
                        { 
                yyclearin;  
            }
#line 3219 "./bin/y.tab.cpp"
    break;

  case 177: /* loop_statement: labeled_statement  */
#line 864 "./src/parser.y"
                                  {}
#line 3225 "./bin/y.tab.cpp"
    break;

  case 178: /* loop_statement: expression_statement  */
#line 865 "./src/parser.y"
                                   {
                (yyval.statem) = new S();
                (yyval.statem)->nextList = (yyvsp[0].expr)->nextList;
            }
#line 3234 "./bin/y.tab.cpp"
    break;

  case 179: /* loop_statement: selection_statement  */
#line 869 "./src/parser.y"
                                  { (yyval.statem) = (yyvsp[0].statem); }
#line 3240 "./bin/y.tab.cpp"
    break;

  case 180: /* loop_statement: iteration_statement  */
#line 870 "./src/parser.y"
                                  { (yyval.statem) = (yyvsp[0].statem); }
#line 3246 "./bin/y.tab.cpp"
    break;

  case 181: /* loop_statement: jump_statement  */
#line 871 "./src/parser.y"
                             { (yyval.statem) = (yyvsp[0].statem); }
#line 3252 "./bin/y.tab.cpp"
    break;

  case 182: /* case_expression: constant_expression  */
#line 874 "./src/parser.y"
                                     {
                    (yyval.expr) = (yyvsp[0].expr);
                    (yyval.expr)->trueList = makelist(nextinstr());
                    (yyval.expr)->falseList = makelist(nextinstr()+1);
                    emit("==", "", "@", (yyvsp[0].expr)->addr->name);
                    emit("goto", "");
                }
#line 3264 "./bin/y.tab.cpp"
    break;

  case 183: /* labeled_statement: IDENTIFIER ':' M statement  */
#line 882 "./src/parser.y"
                                                 {
                         symbolTable* tempSymbolTable = currentSymbolTable;
                            while(currentSymbolTable->parent->name!="Global"){
                                currentSymbolTable = currentSymbolTable->parent;
                            }
                            currentSymbolTable->labelList[(yyvsp[-3].symb)->name] = (yyvsp[-1].instr_ind);
                        currentSymbolTable = tempSymbolTable;\
                    }
#line 3277 "./bin/y.tab.cpp"
    break;

  case 184: /* labeled_statement: CASE case_expression ':' M statement  */
#line 890 "./src/parser.y"
                                                          {
                        (yyval.statem) = new S();
                        backpatch((yyvsp[-3].expr)->trueList,(yyvsp[-1].instr_ind));
                        backpatch((yyvsp[-3].expr)->falseList,nextinstr());
                        (yyval.statem)->nextList = (yyvsp[0].statem)->nextList;
                        (yyval.statem)->breakList = (yyvsp[0].statem)->breakList;
                    }
#line 3289 "./bin/y.tab.cpp"
    break;

  case 185: /* labeled_statement: DEFAULT ':' statement  */
#line 897 "./src/parser.y"
                                            {
                        (yyval.statem) = new S();
                        (yyval.statem)->nextList = (yyvsp[0].statem)->nextList;
                    }
#line 3298 "./bin/y.tab.cpp"
    break;

  case 186: /* compound_statement: '{' X change_table block_item_list_opt '}'  */
#line 903 "./src/parser.y"
                                                                 {
                        (yyval.statem) = (yyvsp[-1].statem);
                        switchTable(currentSymbolTable->parent);
                    }
#line 3307 "./bin/y.tab.cpp"
    break;

  case 187: /* block_item_list_opt: block_item_list  */
#line 909 "./src/parser.y"
                                      { (yyval.statem) = (yyvsp[0].statem);}
#line 3313 "./bin/y.tab.cpp"
    break;

  case 188: /* block_item_list_opt: %empty  */
#line 910 "./src/parser.y"
                             { (yyval.statem) = new S();}
#line 3319 "./bin/y.tab.cpp"
    break;

  case 189: /* block_item_list: block_item  */
#line 913 "./src/parser.y"
                             { (yyval.statem) = (yyvsp[0].statem); }
#line 3325 "./bin/y.tab.cpp"
    break;

  case 190: /* block_item_list: block_item_list M block_item  */
#line 914 "./src/parser.y"
                                               {
                    (yyval.statem) = (yyvsp[0].statem);
                    (yyval.statem)->breakList = merge((yyvsp[-2].statem)->breakList,(yyvsp[0].statem)->breakList);
                    (yyval.statem)->continueList = merge((yyvsp[-2].statem)->continueList,(yyvsp[0].statem)->continueList);
                    
                    backpatch((yyvsp[-2].statem)->nextList, (yyvsp[-1].instr_ind));
                }
#line 3337 "./bin/y.tab.cpp"
    break;

  case 191: /* block_item: declaration  */
#line 923 "./src/parser.y"
                          { (yyval.statem) = new S();}
#line 3343 "./bin/y.tab.cpp"
    break;

  case 192: /* block_item: statement  */
#line 924 "./src/parser.y"
                        { (yyval.statem) = (yyvsp[0].statem);}
#line 3349 "./bin/y.tab.cpp"
    break;

  case 193: /* block_item: error '}'  */
#line 925 "./src/parser.y"
                        { 
                yyclearin;  
            }
#line 3357 "./bin/y.tab.cpp"
    break;

  case 194: /* expression_statement: expression ';'  */
#line 930 "./src/parser.y"
                                         { (yyval.expr) = (yyvsp[-1].expr); }
#line 3363 "./bin/y.tab.cpp"
    break;

  case 195: /* expression_statement: ';'  */
#line 931 "./src/parser.y"
                              { (yyval.expr) = new E(); }
#line 3369 "./bin/y.tab.cpp"
    break;

  case 196: /* selection_statement: IF '(' expression ')' M statement N  */
#line 934 "./src/parser.y"
                                                                     {              
                        convIntToBool((yyvsp[-4].expr));
                        (yyval.statem) = new S();
                        backpatch((yyvsp[-4].expr)->trueList, (yyvsp[-2].instr_ind));
                        list<int> temp = merge((yyvsp[-4].expr)->falseList, (yyvsp[-1].statem)->nextList);
                        (yyval.statem)->nextList = merge((yyvsp[0].statem)->nextList, temp);
                        (yyval.statem)->breakList = (yyvsp[-1].statem)->breakList;
                        (yyval.statem)->continueList = (yyvsp[-1].statem)->continueList;
                    }
#line 3383 "./bin/y.tab.cpp"
    break;

  case 197: /* selection_statement: IF '(' expression ')' M statement N ELSE M statement  */
#line 943 "./src/parser.y"
                                                                           {
                        convIntToBool((yyvsp[-7].expr));
                        (yyval.statem) = new S();
                        backpatch((yyvsp[-7].expr)->trueList, (yyvsp[-5].instr_ind));
                        backpatch((yyvsp[-7].expr)->falseList, (yyvsp[-1].instr_ind));
                        list<int> temp = merge((yyvsp[-4].statem)->nextList, (yyvsp[-3].statem)->nextList);
                        (yyval.statem)->nextList = merge((yyvsp[0].statem)->nextList, temp);
                        (yyval.statem)->breakList = merge((yyvsp[-4].statem)->breakList,(yyvsp[0].statem)->breakList);
                        (yyval.statem)->continueList = merge((yyvsp[-4].statem)->continueList,(yyvsp[0].statem)->continueList);
                    }
#line 3398 "./bin/y.tab.cpp"
    break;

  case 198: /* selection_statement: SWITCH '(' expression ')' statement  */
#line 953 "./src/parser.y"
                                                          {
                        (yyval.statem) = (yyvsp[0].statem);
                        for(auto &it:quadTable.array){
                            if(it.arguement1=="@"){
                                it.arguement1 = (yyvsp[-2].expr)->addr->name;
                            }
                        }
                        backpatch((yyvsp[0].statem)->breakList,nextinstr());
                    }
#line 3412 "./bin/y.tab.cpp"
    break;

  case 199: /* iteration_statement: WHILE W '(' X change_table M expression ')' M loop_statement  */
#line 964 "./src/parser.y"
                                                                                   {
                        (yyval.statem) = new S();
                        convIntToBool((yyvsp[-3].expr));
                        backpatch((yyvsp[0].statem)->nextList, (yyvsp[-4].instr_ind));
                        backpatch((yyvsp[-3].expr)->trueList, (yyvsp[-1].instr_ind));
                        (yyval.statem)->nextList = (yyvsp[-3].expr)->falseList;
                        emit("goto", convIntToStr((yyvsp[-4].instr_ind)));
                        blockName = "";
                        switchTable(currentSymbolTable->parent);
                        backpatch((yyvsp[0].statem)->breakList,nextinstr());
                        backpatch((yyvsp[0].statem)->continueList,(yyvsp[-4].instr_ind));
                    }
#line 3429 "./bin/y.tab.cpp"
    break;

  case 200: /* iteration_statement: WHILE W '(' X change_table M expression ')' '{' M block_item_list_opt '}'  */
#line 976 "./src/parser.y"
                                                                                                {
                        (yyval.statem) = new S();
                        convIntToBool((yyvsp[-5].expr));
                        backpatch((yyvsp[-1].statem)->nextList, (yyvsp[-6].instr_ind));
                        backpatch((yyvsp[-5].expr)->trueList, (yyvsp[-2].instr_ind));
                        (yyval.statem)->nextList = (yyvsp[-5].expr)->falseList;
                        emit("goto", convIntToStr((yyvsp[-6].instr_ind)));
                        blockName = "";
                        switchTable(currentSymbolTable->parent);
                        backpatch((yyvsp[-1].statem)->breakList,nextinstr());
                        backpatch((yyvsp[-1].statem)->continueList,(yyvsp[-6].instr_ind));
                    }
#line 3446 "./bin/y.tab.cpp"
    break;

  case 201: /* iteration_statement: DO D X change_table M loop_statement M WHILE '(' expression ')' ';'  */
#line 988 "./src/parser.y"
                                                                                          {
                        (yyval.statem) = new S();
                        convIntToBool((yyvsp[-2].expr));
                        backpatch((yyvsp[-2].expr)->trueList, (yyvsp[-7].instr_ind));
                        backpatch((yyvsp[-6].statem)->nextList, (yyvsp[-5].instr_ind));
                        (yyval.statem)->nextList = (yyvsp[-2].expr)->falseList;
                        blockName = "";
                        switchTable(currentSymbolTable->parent);
                        backpatch((yyvsp[-6].statem)->breakList,nextinstr());
                        backpatch((yyvsp[-6].statem)->continueList,(yyvsp[-5].instr_ind));
                    }
#line 3462 "./bin/y.tab.cpp"
    break;

  case 202: /* iteration_statement: DO D '{' X change_table M block_item_list_opt '}' M WHILE '(' expression ')' ';'  */
#line 999 "./src/parser.y"
                                                                                                       {
                        (yyval.statem) = new S();
                        convIntToBool((yyvsp[-2].expr));
                        backpatch((yyvsp[-2].expr)->trueList, (yyvsp[-8].instr_ind));
                        backpatch((yyvsp[-7].statem)->nextList, (yyvsp[-5].instr_ind));
                        (yyval.statem)->nextList = (yyvsp[-2].expr)->falseList;
                        blockName = "";
                        switchTable(currentSymbolTable->parent);
                        backpatch((yyvsp[-7].statem)->breakList,nextinstr());
                        backpatch((yyvsp[-7].statem)->continueList,(yyvsp[-5].instr_ind));
                    }
#line 3478 "./bin/y.tab.cpp"
    break;

  case 203: /* iteration_statement: FOR F '(' X change_table declaration M expression_statement M expression N ')' M loop_statement  */
#line 1010 "./src/parser.y"
                                                                                                                      {
                        (yyval.statem) = new S();
                        convIntToBool((yyvsp[-6].expr));
                        backpatch((yyvsp[-6].expr)->trueList, (yyvsp[-1].instr_ind));
                        backpatch((yyvsp[-3].statem)->nextList, (yyvsp[-7].instr_ind));
                        backpatch((yyvsp[0].statem)->nextList, (yyvsp[-5].instr_ind));
                        emit("goto", convIntToStr((yyvsp[-5].instr_ind)));
                        (yyval.statem)->nextList = (yyvsp[-6].expr)->falseList;
                        blockName = "";
                        switchTable(currentSymbolTable->parent);
                        backpatch((yyvsp[0].statem)->breakList,nextinstr());
                        backpatch((yyvsp[0].statem)->continueList,(yyvsp[-5].instr_ind));
                    }
#line 3496 "./bin/y.tab.cpp"
    break;

  case 204: /* iteration_statement: FOR F '(' X change_table expression_statement M expression_statement M expression N ')' M loop_statement  */
#line 1023 "./src/parser.y"
                                                                                                                               {
                        (yyval.statem) = new S();
                        convIntToBool((yyvsp[-6].expr));
                        backpatch((yyvsp[-6].expr)->trueList, (yyvsp[-1].instr_ind));
                        backpatch((yyvsp[-3].statem)->nextList, (yyvsp[-7].instr_ind));
                        backpatch((yyvsp[0].statem)->nextList, (yyvsp[-5].instr_ind));
                        emit("goto", convIntToStr((yyvsp[-5].instr_ind)));
                        (yyval.statem)->nextList = (yyvsp[-6].expr)->falseList;
                        blockName = "";
                        switchTable(currentSymbolTable->parent);
                        backpatch((yyvsp[0].statem)->breakList,nextinstr());
                        backpatch((yyvsp[0].statem)->continueList,(yyvsp[-5].instr_ind));
                    }
#line 3514 "./bin/y.tab.cpp"
    break;

  case 205: /* iteration_statement: FOR F '(' X change_table declaration M expression_statement M expression N ')' M '{' block_item_list_opt '}'  */
#line 1036 "./src/parser.y"
                                                                                                                                   {
                        (yyval.statem) = new S();
                        convIntToBool((yyvsp[-8].expr));
                        backpatch((yyvsp[-8].expr)->trueList, (yyvsp[-3].instr_ind));
                        backpatch((yyvsp[-5].statem)->nextList, (yyvsp[-9].instr_ind));
                        backpatch((yyvsp[-1].statem)->nextList, (yyvsp[-7].instr_ind));
                        emit("goto", convIntToStr((yyvsp[-7].instr_ind)));
                        (yyval.statem)->nextList = (yyvsp[-8].expr)->falseList;
                        blockName = "";
                        switchTable(currentSymbolTable->parent);
                        backpatch((yyvsp[-1].statem)->breakList,nextinstr());
                        backpatch((yyvsp[-1].statem)->continueList,(yyvsp[-7].instr_ind));
                    }
#line 3532 "./bin/y.tab.cpp"
    break;

  case 206: /* iteration_statement: FOR F '(' X change_table expression_statement M expression_statement M expression N ')' M '{' block_item_list_opt '}'  */
#line 1049 "./src/parser.y"
                                                                                                                                            {
                        (yyval.statem) = new S();
                        convIntToBool((yyvsp[-8].expr));
                        backpatch((yyvsp[-8].expr)->trueList, (yyvsp[-3].instr_ind));
                        backpatch((yyvsp[-5].statem)->nextList, (yyvsp[-9].instr_ind));
                        backpatch((yyvsp[-1].statem)->nextList, (yyvsp[-7].instr_ind));
                        emit("goto", convIntToStr((yyvsp[-7].instr_ind)));
                        (yyval.statem)->nextList = (yyvsp[-8].expr)->falseList;
                        blockName = "";
                        switchTable(currentSymbolTable->parent);
                        backpatch((yyvsp[-1].statem)->breakList,nextinstr());
                        backpatch((yyvsp[-1].statem)->continueList,(yyvsp[-7].instr_ind));
                    }
#line 3550 "./bin/y.tab.cpp"
    break;

  case 207: /* iteration_statement: UNTIL U '(' X change_table M expression_statement ')' M '{' loop_statement '}'  */
#line 1062 "./src/parser.y"
                                                                                                     {
                        (yyval.statem)=new S();
                        convIntToBool((yyvsp[-5].expr));
                        backpatch((yyvsp[-5].expr)->falseList,(yyvsp[-3].instr_ind));
                        backpatch((yyvsp[-1].statem)->nextList,(yyvsp[-6].instr_ind));
                        emit("goto",convIntToStr((yyvsp[-6].instr_ind)));
                        (yyval.statem)->nextList = (yyvsp[-5].expr)->trueList;
                        blockName = "";
                        switchTable(currentSymbolTable->parent);
                        backpatch((yyvsp[-1].statem)->breakList,nextinstr());
                        backpatch((yyvsp[-1].statem)->continueList,(yyvsp[-6].instr_ind));
                    }
#line 3567 "./bin/y.tab.cpp"
    break;

  case 208: /* F: %empty  */
#line 1076 "./src/parser.y"
             { blockName = "FOR"; }
#line 3573 "./bin/y.tab.cpp"
    break;

  case 209: /* W: %empty  */
#line 1078 "./src/parser.y"
             { blockName = "WHILE"; }
#line 3579 "./bin/y.tab.cpp"
    break;

  case 210: /* D: %empty  */
#line 1080 "./src/parser.y"
             { blockName = "DO"; }
#line 3585 "./bin/y.tab.cpp"
    break;

  case 211: /* U: %empty  */
#line 1082 "./src/parser.y"
             { blockName = "UNTIL"; }
#line 3591 "./bin/y.tab.cpp"
    break;

  case 212: /* X: %empty  */
#line 1084 "./src/parser.y"
             { 
        string newSymbolTableName = currentSymbolTable->name + "." + blockName + "$" + to_string(SymbolTableCount++);
        symbol* symbolFound = currentSymbolTable->lookup(newSymbolTableName);
        symbolFound->nestedTable = new symbolTable(newSymbolTableName);
        symbolFound->name = newSymbolTableName;
        symbolFound->nestedTable->parent = currentSymbolTable;
        symbolFound->type = new typeSymbol("block");
        currentSymbol = symbolFound;
    }
#line 3605 "./bin/y.tab.cpp"
    break;

  case 213: /* change_table: %empty  */
#line 1094 "./src/parser.y"
                         {
                    if (currentSymbol->nestedTable != NULL) {
                        switchTable(currentSymbol->nestedTable);
                        emit("label", currentSymbolTable->name);
                    }
                    else {
                        switchTable(new symbolTable(""));
                    }
                }
#line 3619 "./bin/y.tab.cpp"
    break;

  case 214: /* M: %empty  */
#line 1105 "./src/parser.y"
          { (yyval.instr_ind) = nextinstr(); }
#line 3625 "./bin/y.tab.cpp"
    break;

  case 215: /* N: %empty  */
#line 1107 "./src/parser.y"
          { (yyval.statem) = new S(); (yyval.statem)->nextList = makelist(nextinstr()); emit("goto", ""); }
#line 3631 "./bin/y.tab.cpp"
    break;

  case 216: /* B: %empty  */
#line 1109 "./src/parser.y"
          { (yyval.statem) = new S(); (yyval.statem)->breakList = makelist(nextinstr()); emit("goto", ""); }
#line 3637 "./bin/y.tab.cpp"
    break;

  case 217: /* C: %empty  */
#line 1111 "./src/parser.y"
          { (yyval.statem) = new S(); (yyval.statem)->continueList = makelist(nextinstr()); emit("goto", ""); }
#line 3643 "./bin/y.tab.cpp"
    break;

  case 218: /* jump_statement: GOTO IDENTIFIER ';'  */
#line 1113 "./src/parser.y"
                                       {
                    symbolTable* tempSymbolTable = currentSymbolTable;
                    while(currentSymbolTable->parent->name!="Global"){
                        currentSymbolTable = currentSymbolTable->parent;
                    }
                    currentSymbolTable->gotoList[(yyvsp[-1].symb)->name] = nextinstr();
                        currentSymbolTable = tempSymbolTable;
                    emit("goto","");
                    (yyval.statem) = new S();
                }
#line 3658 "./bin/y.tab.cpp"
    break;

  case 219: /* jump_statement: CONTINUE C ';'  */
#line 1123 "./src/parser.y"
                                 { (yyval.statem) = (yyvsp[-1].statem); }
#line 3664 "./bin/y.tab.cpp"
    break;

  case 220: /* jump_statement: BREAK B ';'  */
#line 1124 "./src/parser.y"
                              { (yyval.statem) = (yyvsp[-1].statem); }
#line 3670 "./bin/y.tab.cpp"
    break;

  case 221: /* jump_statement: RETURN expression ';'  */
#line 1125 "./src/parser.y"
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
                    (yyval.statem) = new S();
                }
#line 3688 "./bin/y.tab.cpp"
    break;

  case 222: /* jump_statement: RETURN ';'  */
#line 1138 "./src/parser.y"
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
                    (yyval.statem) = new S();
                }
#line 3705 "./bin/y.tab.cpp"
    break;

  case 223: /* translation_unit: external_declaration  */
#line 1152 "./src/parser.y"
                                           {}
#line 3711 "./bin/y.tab.cpp"
    break;

  case 224: /* translation_unit: translation_unit external_declaration  */
#line 1153 "./src/parser.y"
                                                            {}
#line 3717 "./bin/y.tab.cpp"
    break;

  case 225: /* translation_unit: error  */
#line 1154 "./src/parser.y"
                            {
                        yyclearin;  
                    }
#line 3725 "./bin/y.tab.cpp"
    break;

  case 226: /* external_declaration: function_definition  */
#line 1159 "./src/parser.y"
                                              {}
#line 3731 "./bin/y.tab.cpp"
    break;

  case 227: /* external_declaration: declaration  */
#line 1160 "./src/parser.y"
                                      {}
#line 3737 "./bin/y.tab.cpp"
    break;

  case 228: /* function_definition: declaration_specifiers declarator declaration_list_opt change_table '{' block_item_list_opt '}'  */
#line 1163 "./src/parser.y"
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
#line 3755 "./bin/y.tab.cpp"
    break;

  case 229: /* function_definition: error '}'  */
#line 1176 "./src/parser.y"
                                {
                        yyclearin;  
                    }
#line 3763 "./bin/y.tab.cpp"
    break;

  case 230: /* declaration_list_opt: declaration_list  */
#line 1181 "./src/parser.y"
                                           {}
#line 3769 "./bin/y.tab.cpp"
    break;

  case 231: /* declaration_list_opt: %empty  */
#line 1182 "./src/parser.y"
                                 {}
#line 3775 "./bin/y.tab.cpp"
    break;

  case 232: /* declaration_list: declaration  */
#line 1185 "./src/parser.y"
                                  {}
#line 3781 "./bin/y.tab.cpp"
    break;

  case 233: /* declaration_list: declaration_list declaration  */
#line 1186 "./src/parser.y"
                                                   {}
#line 3787 "./bin/y.tab.cpp"
    break;


#line 3791 "./bin/y.tab.cpp"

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

#line 1188 "./src/parser.y"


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
    const string prefix = "Error, ";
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
