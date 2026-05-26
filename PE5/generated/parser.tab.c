/* A Bison parser, made by GNU Bison 2.4.2.  */

/* Skeleton implementation for Bison's Yacc-like parsers in C
   
      Copyright (C) 1984, 1989-1990, 2000-2006, 2009-2010 Free Software
   Foundation, Inc.
   
   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.
   
   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.
   
   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <http://www.gnu.org/licenses/>.  */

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

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output.  */
#define YYBISON 1

/* Bison version.  */
#define YYBISON_VERSION "2.4.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1

/* Using locations.  */
#define YYLSP_NEEDED 1



/* Copy the first part of user declarations.  */

/* Line 189 of yacc.c  */
#line 1 "src\\parser.y"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "symbol_table.h"

extern int   yylineno;
extern int   yycolumn;
extern FILE *yyin;

int  yylex(void);
void yyerror(const char *msg);

const char *current_filename = "<stdin>";

/* ── State used during declaration parsing ─────────────── */
static BaseType     current_base_type   = TYPE_UNKNOWN;
static StorageClass current_storage     = SC_NONE;

/* ── Error tracking ────────────────────────────────────── */
static int semantic_errors = 0;

/* (type compatibility is checked in the AST evaluator) */


/* Line 189 of yacc.c  */
#line 99 "generated\\parser.tab.c"

/* Enabling traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif

/* Enabling verbose error messages.  */
#ifdef YYERROR_VERBOSE
# undef YYERROR_VERBOSE
# define YYERROR_VERBOSE 1
#else
# define YYERROR_VERBOSE 1
#endif

/* Enabling the token table.  */
#ifndef YYTOKEN_TABLE
# define YYTOKEN_TABLE 0
#endif


/* Tokens.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
   /* Put the tokens into the symbol table, so that GDB and other debuggers
      know about them.  */
   enum yytokentype {
     IDENTIFIER = 258,
     INTEGER_CONSTANT = 259,
     FLOAT_CONSTANT = 260,
     CHARACTER_CONSTANT = 261,
     VOID = 262,
     INT = 263,
     FLOAT = 264,
     CHAR = 265,
     DOUBLE = 266,
     STRUCT = 267,
     UNION = 268,
     ENUM = 269,
     TYPEDEF = 270,
     AUTO = 271,
     STATIC = 272,
     EXTERN = 273,
     REGISTER = 274,
     IF = 275,
     ELSE = 276,
     WHILE = 277,
     FOR = 278,
     DO = 279,
     SWITCH = 280,
     CASE = 281,
     DEFAULT = 282,
     BREAK = 283,
     CONTINUE = 284,
     RETURN = 285,
     INC_OP = 286,
     DEC_OP = 287,
     LE_OP = 288,
     GE_OP = 289,
     EQ_OP = 290,
     NE_OP = 291,
     AND_OP = 292,
     OR_OP = 293,
     LOWER_THAN_ELSE = 294,
     UMINUS = 295
   };
#endif



#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef union YYSTYPE
{

/* Line 214 of yacc.c  */
#line 30 "src\\parser.y"

    int      ival;
    double   dval;
    char    *sval;
    ASTNode *ast;



/* Line 214 of yacc.c  */
#line 184 "generated\\parser.tab.c"
} YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define yystype YYSTYPE /* obsolescent; will be withdrawn */
# define YYSTYPE_IS_DECLARED 1
#endif

#if ! defined YYLTYPE && ! defined YYLTYPE_IS_DECLARED
typedef struct YYLTYPE
{
  int first_line;
  int first_column;
  int last_line;
  int last_column;
} YYLTYPE;
# define yyltype YYLTYPE /* obsolescent; will be withdrawn */
# define YYLTYPE_IS_DECLARED 1
# define YYLTYPE_IS_TRIVIAL 1
#endif


/* Copy the second part of user declarations.  */


/* Line 264 of yacc.c  */
#line 209 "generated\\parser.tab.c"

#ifdef short
# undef short
#endif

#ifdef YYTYPE_UINT8
typedef YYTYPE_UINT8 yytype_uint8;
#else
typedef unsigned char yytype_uint8;
#endif

#ifdef YYTYPE_INT8
typedef YYTYPE_INT8 yytype_int8;
#elif (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
typedef signed char yytype_int8;
#else
typedef short int yytype_int8;
#endif

#ifdef YYTYPE_UINT16
typedef YYTYPE_UINT16 yytype_uint16;
#else
typedef unsigned short int yytype_uint16;
#endif

#ifdef YYTYPE_INT16
typedef YYTYPE_INT16 yytype_int16;
#else
typedef short int yytype_int16;
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif ! defined YYSIZE_T && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned int
# endif
#endif

#define YYSIZE_MAXIMUM ((YYSIZE_T) -1)

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(msgid) dgettext ("bison-runtime", msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(msgid) msgid
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YYUSE(e) ((void) (e))
#else
# define YYUSE(e) /* empty */
#endif

/* Identity function, used to suppress warnings about constant conditions.  */
#ifndef lint
# define YYID(n) (n)
#else
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static int
YYID (int yyi)
#else
static int
YYID (yyi)
    int yyi;
#endif
{
  return yyi;
}
#endif

#if ! defined yyoverflow || YYERROR_VERBOSE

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
#    if ! defined _ALLOCA_H && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#     ifndef _STDLIB_H
#      define _STDLIB_H 1
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's `empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (YYID (0))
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
#  if (defined __cplusplus && ! defined _STDLIB_H \
       && ! ((defined YYMALLOC || defined malloc) \
	     && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef _STDLIB_H
#    define _STDLIB_H 1
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* ! defined yyoverflow || YYERROR_VERBOSE */


#if (! defined yyoverflow \
     && (! defined __cplusplus \
	 || (defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL \
	     && defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yytype_int16 yyss_alloc;
  YYSTYPE yyvs_alloc;
  YYLTYPE yyls_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (sizeof (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (sizeof (yytype_int16) + sizeof (YYSTYPE) + sizeof (YYLTYPE)) \
      + 2 * YYSTACK_GAP_MAXIMUM)

/* Copy COUNT objects from FROM to TO.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(To, From, Count) \
      __builtin_memcpy (To, From, (Count) * sizeof (*(From)))
#  else
#   define YYCOPY(To, From, Count)		\
      do					\
	{					\
	  YYSIZE_T yyi;				\
	  for (yyi = 0; yyi < (Count); yyi++)	\
	    (To)[yyi] = (From)[yyi];		\
	}					\
      while (YYID (0))
#  endif
# endif

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)				\
    do									\
      {									\
	YYSIZE_T yynewbytes;						\
	YYCOPY (&yyptr->Stack_alloc, Stack, yysize);			\
	Stack = &yyptr->Stack_alloc;					\
	yynewbytes = yystacksize * sizeof (*Stack) + YYSTACK_GAP_MAXIMUM; \
	yyptr += yynewbytes / sizeof (*yyptr);				\
      }									\
    while (YYID (0))

#endif

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  21
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   509

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  59
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  50
/* YYNRULES -- Number of rules.  */
#define YYNRULES  130
/* YYNRULES -- Number of states.  */
#define YYNSTATES  256

/* YYTRANSLATE(YYLEX) -- Bison symbol number corresponding to YYLEX.  */
#define YYUNDEFTOK  2
#define YYMAXUTOK   295

#define YYTRANSLATE(YYX)						\
  ((unsigned int) (YYX) <= YYMAXUTOK ? yytranslate[YYX] : YYUNDEFTOK)

/* YYTRANSLATE[YYLEX] -- Bison symbol number corresponding to YYLEX.  */
static const yytype_uint8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    49,     2,     2,     2,    48,     2,     2,
      52,    53,    46,    44,    40,    45,     2,    47,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    58,    51,
      42,    41,    43,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    56,     2,    57,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    54,     2,    55,     2,     2,     2,     2,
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
      35,    36,    37,    38,    39,    50
};

#if YYDEBUG
/* YYPRHS[YYN] -- Index of the first RHS symbol of rule number YYN in
   YYRHS.  */
static const yytype_uint16 yyprhs[] =
{
       0,     0,     3,     5,     7,    10,    12,    15,    17,    18,
      27,    28,    30,    32,    36,    39,    41,    45,    46,    54,
      55,    63,    67,    68,    75,    76,    78,    80,    82,    84,
      86,    88,    90,    92,    94,    96,    99,   103,   105,   109,
     111,   115,   117,   121,   123,   127,   130,   134,   135,   137,
     141,   146,   148,   150,   152,   154,   156,   158,   161,   163,
     164,   169,   172,   174,   177,   179,   182,   184,   190,   198,
     204,   210,   218,   228,   229,   231,   233,   234,   236,   239,
     242,   246,   251,   255,   257,   261,   263,   267,   269,   273,
     275,   279,   281,   285,   289,   291,   295,   299,   303,   307,
     309,   313,   317,   319,   323,   327,   331,   333,   336,   339,
     342,   345,   347,   350,   353,   355,   357,   359,   361,   365,
     376,   389,   390,   394,   397,   401,   405,   409,   413,   417,
     421
};

/* YYRHS -- A `-1'-separated list of the rules' RHS.  */
static const yytype_int8 yyrhs[] =
{
      60,     0,    -1,    61,    -1,    62,    -1,    61,    62,    -1,
      63,    -1,    68,    51,    -1,    51,    -1,    -1,    72,    73,
       3,    52,    65,    53,    64,    84,    -1,    -1,    66,    -1,
      67,    -1,    66,    40,    67,    -1,    73,     3,    -1,    73,
      -1,    72,    73,    78,    -1,    -1,    72,    12,     3,    54,
      69,    74,    55,    -1,    -1,    72,    13,     3,    54,    70,
      74,    55,    -1,    15,    73,     3,    -1,    -1,    14,     3,
      54,    71,    76,    55,    -1,    -1,    16,    -1,    17,    -1,
      18,    -1,    19,    -1,     7,    -1,     8,    -1,     9,    -1,
      10,    -1,    11,    -1,    75,    -1,    74,    75,    -1,    73,
      78,    51,    -1,    77,    -1,    76,    40,    77,    -1,     3,
      -1,     3,    41,     4,    -1,    79,    -1,    78,    40,    79,
      -1,    80,    -1,    80,    41,    95,    -1,     3,    81,    -1,
      46,     3,    81,    -1,    -1,    82,    -1,    56,     4,    57,
      -1,    82,    56,     4,    57,    -1,    84,    -1,    88,    -1,
      89,    -1,    90,    -1,    93,    -1,    94,    -1,    68,    51,
      -1,   106,    -1,    -1,    54,    85,    86,    55,    -1,    54,
      55,    -1,    87,    -1,    86,    87,    -1,    83,    -1,    95,
      51,    -1,    51,    -1,    20,    52,    95,    53,    83,    -1,
      20,    52,    95,    53,    83,    21,    83,    -1,    25,    52,
      95,    53,    84,    -1,    22,    52,    95,    53,    83,    -1,
      24,    83,    22,    52,    95,    53,    51,    -1,    23,    52,
      91,    51,    92,    51,    92,    53,    83,    -1,    -1,    95,
      -1,    68,    -1,    -1,    95,    -1,    28,    51,    -1,    29,
      51,    -1,    30,    92,    51,    -1,    26,     4,    58,    83,
      -1,    27,    58,    83,    -1,    96,    -1,    95,    40,    96,
      -1,    97,    -1,     3,    41,    96,    -1,    98,    -1,    97,
      38,    98,    -1,    99,    -1,    98,    37,    99,    -1,   100,
      -1,    99,    35,   100,    -1,    99,    36,   100,    -1,   101,
      -1,   100,    42,   101,    -1,   100,    43,   101,    -1,   100,
      33,   101,    -1,   100,    34,   101,    -1,   102,    -1,   101,
      44,   102,    -1,   101,    45,   102,    -1,   103,    -1,   102,
      46,   103,    -1,   102,    47,   103,    -1,   102,    48,   103,
      -1,   104,    -1,    45,   103,    -1,    49,   103,    -1,    31,
       3,    -1,    32,     3,    -1,   105,    -1,   104,    31,    -1,
     104,    32,    -1,     3,    -1,     4,    -1,     5,    -1,     6,
      -1,    52,    95,    53,    -1,    24,    54,   107,    55,    22,
      52,   108,    53,    51,   107,    -1,    20,    52,   108,    53,
      54,   107,    55,    21,    54,   107,    55,   107,    -1,    -1,
     107,    95,    51,    -1,   107,   106,    -1,   107,    68,    51,
      -1,     3,    42,     3,    -1,     3,    43,     3,    -1,     3,
      33,     3,    -1,     3,    34,     3,    -1,     3,    35,     3,
      -1,     3,    36,     3,    -1
};

/* YYRLINE[YYN] -- source line where rule number YYN was defined.  */
static const yytype_uint16 yyrline[] =
{
       0,    89,    89,    93,    94,    98,    99,   100,   108,   108,
     127,   129,   133,   134,   138,   144,   152,   153,   153,   163,
     163,   173,   179,   179,   189,   190,   191,   192,   193,   197,
     198,   199,   200,   201,   205,   206,   210,   214,   215,   219,
     225,   235,   236,   240,   254,   286,   287,   294,   296,   300,
     301,   309,   310,   311,   312,   313,   314,   315,   316,   320,
     320,   321,   325,   326,   330,   334,   346,   350,   351,   352,
     356,   357,   358,   364,   366,   367,   371,   372,   376,   377,
     378,   382,   383,   391,   392,   406,   407,   423,   424,   430,
     431,   437,   438,   441,   447,   448,   451,   454,   457,   463,
     464,   467,   473,   474,   477,   480,   486,   487,   488,   489,
     499,   512,   513,   514,   518,   530,   531,   532,   533,   546,
     564,   585,   586,   594,   603,   609,   615,   621,   627,   633,
     639
};
#endif

#if YYDEBUG || YYERROR_VERBOSE || YYTOKEN_TABLE
/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "$end", "error", "$undefined", "\"identifier\"", "\"integer constant\"",
  "\"float constant\"", "\"character constant\"", "VOID", "INT", "FLOAT",
  "CHAR", "DOUBLE", "STRUCT", "UNION", "ENUM", "TYPEDEF", "AUTO", "STATIC",
  "EXTERN", "REGISTER", "IF", "ELSE", "WHILE", "FOR", "DO", "SWITCH",
  "CASE", "DEFAULT", "BREAK", "CONTINUE", "RETURN", "\"++\"", "\"--\"",
  "\"<=\"", "\">=\"", "\"==\"", "\"!=\"", "\"&&\"", "\"||\"",
  "LOWER_THAN_ELSE", "','", "'='", "'<'", "'>'", "'+'", "'-'", "'*'",
  "'/'", "'%'", "'!'", "UMINUS", "';'", "'('", "')'", "'{'", "'}'", "'['",
  "']'", "':'", "$accept", "program", "translation_unit",
  "external_declaration", "function_definition", "$@1", "param_list_opt",
  "param_list", "param_decl", "declaration", "$@2", "$@3", "$@4",
  "storage_class_opt", "type_specifier", "struct_body", "struct_member",
  "enum_list", "enum_item", "init_declarator_list", "init_declarator",
  "declarator", "array_dims_opt", "array_dims", "statement",
  "compound_statement", "$@5", "block_items", "block_item",
  "expression_statement", "selection_statement", "iteration_statement",
  "for_init", "expression_opt", "jump_statement", "labeled_statement",
  "expression", "assignment_expression", "logical_or_expression",
  "logical_and_expression", "equality_expression", "relational_expression",
  "additive_expression", "multiplicative_expression", "unary_expression",
  "postfix_expression", "primary_expression", "ctrl_statement",
  "ctrl_stmt_list", "ctrl_condition", 0
};
#endif

# ifdef YYPRINT
/* YYTOKNUM[YYLEX-NUM] -- Internal token number corresponding to
   token YYLEX-NUM.  */
static const yytype_uint16 yytoknum[] =
{
       0,   256,   257,   258,   259,   260,   261,   262,   263,   264,
     265,   266,   267,   268,   269,   270,   271,   272,   273,   274,
     275,   276,   277,   278,   279,   280,   281,   282,   283,   284,
     285,   286,   287,   288,   289,   290,   291,   292,   293,   294,
      44,    61,    60,    62,    43,    45,    42,    47,    37,    33,
     295,    59,    40,    41,   123,   125,    91,    93,    58
};
# endif

/* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,    59,    60,    61,    61,    62,    62,    62,    64,    63,
      65,    65,    66,    66,    67,    67,    68,    69,    68,    70,
      68,    68,    71,    68,    72,    72,    72,    72,    72,    73,
      73,    73,    73,    73,    74,    74,    75,    76,    76,    77,
      77,    78,    78,    79,    79,    80,    80,    81,    81,    82,
      82,    83,    83,    83,    83,    83,    83,    83,    83,    85,
      84,    84,    86,    86,    87,    88,    88,    89,    89,    89,
      90,    90,    90,    91,    91,    91,    92,    92,    93,    93,
      93,    94,    94,    95,    95,    96,    96,    97,    97,    98,
      98,    99,    99,    99,   100,   100,   100,   100,   100,   101,
     101,   101,   102,   102,   102,   102,   103,   103,   103,   103,
     103,   104,   104,   104,   105,   105,   105,   105,   105,   106,
     106,   107,   107,   107,   107,   108,   108,   108,   108,   108,
     108
};

/* YYR2[YYN] -- Number of symbols composing right hand side of rule YYN.  */
static const yytype_uint8 yyr2[] =
{
       0,     2,     1,     1,     2,     1,     2,     1,     0,     8,
       0,     1,     1,     3,     2,     1,     3,     0,     7,     0,
       7,     3,     0,     6,     0,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     2,     3,     1,     3,     1,
       3,     1,     3,     1,     3,     2,     3,     0,     1,     3,
       4,     1,     1,     1,     1,     1,     1,     2,     1,     0,
       4,     2,     1,     2,     1,     2,     1,     5,     7,     5,
       5,     7,     9,     0,     1,     1,     0,     1,     2,     2,
       3,     4,     3,     1,     3,     1,     3,     1,     3,     1,
       3,     1,     3,     3,     1,     3,     3,     3,     3,     1,
       3,     3,     1,     3,     3,     3,     1,     2,     2,     2,
       2,     1,     2,     2,     1,     1,     1,     1,     3,    10,
      12,     0,     3,     2,     3,     3,     3,     3,     3,     3,
       3
};

/* YYDEFACT[STATE-NAME] -- Default rule to reduce with in state
   STATE-NUM when YYTABLE doesn't specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
      24,     0,     0,    25,    26,    27,    28,     7,     0,    24,
       3,     5,     0,     0,     0,    29,    30,    31,    32,    33,
       0,     1,     4,     6,     0,     0,     0,    22,    21,     0,
       0,    47,     0,    16,    41,    43,     0,    17,    19,    10,
       0,    45,    48,    47,     0,     0,    39,     0,    37,     0,
       0,     0,    11,    12,    15,     0,     0,    46,    47,    42,
     114,   115,   116,   117,     0,     0,     0,     0,     0,    44,
      83,    85,    87,    89,    91,    94,    99,   102,   106,   111,
       0,     0,    23,     0,     0,    34,     0,     8,     0,    14,
      49,     0,     0,   109,   110,   114,   107,   108,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   112,   113,    40,    38,     0,    18,    35,
      20,     0,    13,    50,    86,   118,    84,    88,    90,    92,
      93,    97,    98,    95,    96,   100,   101,   103,   104,   105,
      36,    59,     9,    61,    24,     0,     0,     0,    24,     0,
       0,     0,     0,     0,    76,    66,     0,     0,    64,    51,
      24,    62,    52,    53,    54,    55,    56,     0,    58,     0,
       0,    24,    59,     0,     0,     0,    24,    78,    79,     0,
      77,    57,     0,    60,    63,    65,   114,     0,     0,     0,
      75,     0,    74,    24,     0,     0,    24,    82,    80,     0,
       0,     0,     0,     0,     0,    24,     0,    24,    76,     0,
       0,     0,     0,     0,   123,     0,     0,    81,   127,   128,
     129,   130,   125,   126,    67,   121,    70,     0,     0,   121,
       0,   124,   122,     0,    69,    24,    24,    76,     0,     0,
       0,    68,     0,     0,     0,    71,     0,    24,     0,   121,
      72,   121,    24,   119,   121,   120
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,     8,     9,    10,    11,   121,    51,    52,    53,   156,
      49,    50,    36,   157,    83,    84,    85,    47,    48,    33,
      34,    35,    41,    42,   158,   159,   144,   160,   161,   162,
     163,   164,   191,   179,   165,   166,   167,    70,    71,    72,
      73,    74,    75,    76,    77,    78,    79,   168,   193,   188
};

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
#define YYPACT_NINF -199
static const yytype_int16 yypact[] =
{
     165,    85,   190,  -199,  -199,  -199,  -199,  -199,   102,     6,
    -199,  -199,    40,   304,    50,  -199,  -199,  -199,  -199,  -199,
     127,  -199,  -199,  -199,   136,   138,     8,  -199,  -199,   105,
     106,   -15,   141,   128,  -199,   126,   166,  -199,  -199,   190,
     168,  -199,   114,   118,    16,    11,   144,   -27,  -199,   190,
     190,   149,   174,  -199,   209,   158,   214,  -199,   118,  -199,
     178,  -199,  -199,  -199,   217,   219,    41,    41,    11,  -199,
    -199,   185,   188,    90,    42,    93,    87,  -199,   121,  -199,
     222,   166,  -199,    16,    24,  -199,   154,  -199,   190,  -199,
    -199,   175,    11,  -199,  -199,  -199,  -199,  -199,   -13,    11,
      41,    41,    41,    41,    41,    41,    41,    41,    41,    41,
      41,    41,    41,  -199,  -199,  -199,  -199,   -22,  -199,  -199,
    -199,   181,  -199,  -199,  -199,  -199,  -199,   188,    90,    42,
      42,    93,    93,    93,    93,    87,    87,  -199,  -199,  -199,
    -199,   182,  -199,  -199,   331,   186,   194,   196,   383,   198,
     254,   213,   224,   227,    11,  -199,   228,   304,  -199,  -199,
      91,  -199,  -199,  -199,  -199,  -199,  -199,    26,  -199,   202,
      11,   457,   182,   263,    11,   218,   331,  -199,  -199,   235,
     247,  -199,    16,  -199,  -199,  -199,   226,    -4,   236,    15,
    -199,   237,   247,   172,   238,    18,   331,  -199,  -199,   288,
     296,   297,   298,   300,   301,   331,   251,   331,    11,   255,
     252,   286,   267,    30,  -199,    11,   181,  -199,  -199,  -199,
    -199,  -199,  -199,  -199,   299,  -199,  -199,   268,   318,  -199,
     270,  -199,  -199,    29,  -199,   331,   225,    11,   230,   318,
     273,  -199,   305,   272,   275,  -199,   277,   331,   281,  -199,
    -199,  -199,   278,   435,  -199,   435
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -199,  -199,  -199,   320,  -199,  -199,  -199,  -199,   250,     0,
    -199,  -199,  -199,    83,    -1,   289,    -6,  -199,   259,   258,
     308,  -199,   321,  -199,  -146,  -117,  -199,  -199,   183,  -199,
    -199,  -199,  -199,  -198,  -199,  -199,   -42,    32,  -199,   242,
     243,    52,    43,    49,   -59,  -199,  -199,  -188,  -151,   129
};

/* YYTABLE[YYPACT[STATE-NUM]].  What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule which
   number is the opposite.  If zero, do what YYDEFACT says.
   If YYTABLE_NINF, syntax error.  */
#define YYTABLE_NINF -74
static const yytype_int16 yytable[] =
{
      12,    20,   173,    69,   142,   214,    -2,    96,    97,    12,
     227,    31,    26,    81,    60,    61,    62,    63,    44,    58,
       1,     2,     3,     4,     5,     6,    98,    99,    82,   140,
     197,    15,    16,    17,    18,    19,    99,    39,    54,   243,
     125,    40,    64,    65,    95,    61,    62,    63,   214,   205,
     217,   137,   138,   139,    32,    99,    66,     7,    99,   224,
      67,   226,    32,    68,   214,   214,    99,   214,   207,    99,
      99,   216,    64,    65,   236,   104,   105,   185,   119,   118,
     119,   232,   240,    13,   106,   107,    66,    54,    14,   241,
      67,    23,    13,    68,    60,    61,    62,    63,   252,   234,
     253,   250,    21,   255,    27,     1,     2,     3,     4,     5,
       6,   145,   180,   146,   147,   148,   149,   150,   151,   152,
     153,   154,    64,    65,   124,   102,   103,   187,   189,   192,
      28,   126,   195,   110,   111,   112,    66,   108,   109,    29,
      67,    30,   155,    68,    43,   141,   183,   131,   132,   133,
     134,   213,   113,   114,   129,   130,   182,   135,   136,    37,
      38,    15,    16,    17,    18,    19,   180,    45,    44,    46,
      56,   190,    55,   233,    40,    60,    61,    62,    63,     1,
       2,     3,     4,     5,     6,    80,     1,     2,     3,     4,
       5,     6,   209,   212,   213,   180,   210,    15,    16,    17,
      18,    19,    87,    64,    65,   186,    61,    62,    63,   120,
     213,   213,    89,   213,    88,    90,     7,    66,    91,    92,
      93,    67,    94,   100,    68,   101,   115,   211,    60,    61,
      62,    63,   123,    64,    65,   141,   212,   143,   169,     1,
       2,     3,     4,     5,     6,   209,   170,    66,   171,   210,
     174,    67,   212,   212,    68,   212,    64,    65,   175,   199,
     200,   201,   202,   199,   200,   201,   202,    92,   203,   204,
      66,   176,   203,   204,    67,   177,   196,    68,   178,   181,
     242,    60,    61,    62,    63,   194,   198,    99,   208,   206,
     215,   218,     1,     2,     3,     4,     5,     6,   209,   219,
     220,   221,   210,   222,   223,   225,   229,   228,   230,    64,
      65,    15,    16,    17,    18,    19,    24,    25,   231,   237,
     235,   238,   239,    66,   245,   247,   246,    67,   248,    22,
      68,   249,   251,   254,    60,    61,    62,    63,   122,    86,
     116,   117,   127,   184,   128,     1,     2,     3,     4,     5,
       6,   145,    59,   146,   147,   148,   149,   150,   151,   152,
     153,   154,    64,    65,    57,     0,     0,     0,   244,     0,
       0,     0,     0,     0,     0,     0,    66,     0,     0,     0,
      67,     0,   155,    68,     0,   141,    60,    61,    62,    63,
       0,     0,     0,     0,     0,     0,     0,     1,     2,     3,
       4,     5,     6,   145,     0,   146,   147,   148,   149,   150,
     151,   152,   153,   154,    64,    65,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    66,     0,
       0,     0,    67,     0,   155,    68,     0,   172,    60,    61,
      62,    63,   -24,   -24,   -24,   -24,   -24,   -24,   -24,     1,
       2,     3,     4,     5,     6,   209,     0,     0,     0,   210,
      60,    61,    62,    63,     0,     0,    64,    65,     0,     0,
       0,     1,     2,     3,     4,     5,     6,     0,     0,     0,
      66,     0,     0,     0,    67,     0,     0,    68,    64,    65,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    66,     0,     0,     0,    67,     0,   -73,    68
};

static const yytype_int16 yycheck[] =
{
       0,     2,   148,    45,   121,   193,     0,    66,    67,     9,
     208,     3,    13,    40,     3,     4,     5,     6,    40,     3,
      14,    15,    16,    17,    18,    19,    68,    40,    55,    51,
     176,     7,     8,     9,    10,    11,    40,    52,    39,   237,
      53,    56,    31,    32,     3,     4,     5,     6,   236,    53,
     196,   110,   111,   112,    46,    40,    45,    51,    40,   205,
      49,   207,    46,    52,   252,   253,    40,   255,    53,    40,
      40,    53,    31,    32,   225,    33,    34,    51,    84,    55,
      86,    51,    53,     0,    42,    43,    45,    88,     3,   235,
      49,    51,     9,    52,     3,     4,     5,     6,   249,   216,
     251,   247,     0,   254,    54,    14,    15,    16,    17,    18,
      19,    20,   154,    22,    23,    24,    25,    26,    27,    28,
      29,    30,    31,    32,    92,    35,    36,   169,   170,   171,
       3,    99,   174,    46,    47,    48,    45,    44,    45,     3,
      49,     3,    51,    52,     3,    54,    55,   104,   105,   106,
     107,   193,    31,    32,   102,   103,   157,   108,   109,    54,
      54,     7,     8,     9,    10,    11,   208,    41,    40,     3,
      56,   171,     4,   215,    56,     3,     4,     5,     6,    14,
      15,    16,    17,    18,    19,    41,    14,    15,    16,    17,
      18,    19,    20,   193,   236,   237,    24,     7,     8,     9,
      10,    11,    53,    31,    32,     3,     4,     5,     6,    55,
     252,   253,     3,   255,    40,    57,    51,    45,     4,    41,
       3,    49,     3,    38,    52,    37,     4,    55,     3,     4,
       5,     6,    57,    31,    32,    54,   236,    55,    52,    14,
      15,    16,    17,    18,    19,    20,    52,    45,    52,    24,
      52,    49,   252,   253,    52,   255,    31,    32,     4,    33,
      34,    35,    36,    33,    34,    35,    36,    41,    42,    43,
      45,    58,    42,    43,    49,    51,    58,    52,    51,    51,
      55,     3,     4,     5,     6,    22,    51,    40,    51,    53,
      52,     3,    14,    15,    16,    17,    18,    19,    20,     3,
       3,     3,    24,     3,     3,    54,    54,    52,    22,    31,
      32,     7,     8,     9,    10,    11,    12,    13,    51,    51,
      21,     3,    52,    45,    51,    53,    21,    49,    53,     9,
      52,    54,    51,    55,     3,     4,     5,     6,    88,    50,
      81,    83,   100,   160,   101,    14,    15,    16,    17,    18,
      19,    20,    44,    22,    23,    24,    25,    26,    27,    28,
      29,    30,    31,    32,    43,    -1,    -1,    -1,   239,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    45,    -1,    -1,    -1,
      49,    -1,    51,    52,    -1,    54,     3,     4,     5,     6,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    14,    15,    16,
      17,    18,    19,    20,    -1,    22,    23,    24,    25,    26,
      27,    28,    29,    30,    31,    32,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    45,    -1,
      -1,    -1,    49,    -1,    51,    52,    -1,    54,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    -1,    -1,    -1,    24,
       3,     4,     5,     6,    -1,    -1,    31,    32,    -1,    -1,
      -1,    14,    15,    16,    17,    18,    19,    -1,    -1,    -1,
      45,    -1,    -1,    -1,    49,    -1,    -1,    52,    31,    32,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    45,    -1,    -1,    -1,    49,    -1,    51,    52
};

/* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
   symbol of state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,    14,    15,    16,    17,    18,    19,    51,    60,    61,
      62,    63,    68,    72,     3,     7,     8,     9,    10,    11,
      73,     0,    62,    51,    12,    13,    73,    54,     3,     3,
       3,     3,    46,    78,    79,    80,    71,    54,    54,    52,
      56,    81,    82,     3,    40,    41,     3,    76,    77,    69,
      70,    65,    66,    67,    73,     4,    56,    81,     3,    79,
       3,     4,     5,     6,    31,    32,    45,    49,    52,    95,
      96,    97,    98,    99,   100,   101,   102,   103,   104,   105,
      41,    40,    55,    73,    74,    75,    74,    53,    40,     3,
      57,     4,    41,     3,     3,     3,   103,   103,    95,    40,
      38,    37,    35,    36,    33,    34,    42,    43,    44,    45,
      46,    47,    48,    31,    32,     4,    77,    78,    55,    75,
      55,    64,    67,    57,    96,    53,    96,    98,    99,   100,
     100,   101,   101,   101,   101,   102,   102,   103,   103,   103,
      51,    54,    84,    55,    85,    20,    22,    23,    24,    25,
      26,    27,    28,    29,    30,    51,    68,    72,    83,    84,
      86,    87,    88,    89,    90,    93,    94,    95,   106,    52,
      52,    52,    54,    83,    52,     4,    58,    51,    51,    92,
      95,    51,    73,    55,    87,    51,     3,    95,   108,    95,
      68,    91,    95,   107,    22,    95,    58,    83,    51,    33,
      34,    35,    36,    42,    43,    53,    53,    53,    51,    20,
      24,    55,    68,    95,   106,    52,    53,    83,     3,     3,
       3,     3,     3,     3,    83,    54,    83,    92,    52,    54,
      22,    51,    51,    95,    84,    21,   107,    51,     3,    52,
      53,    83,    55,    92,   108,    51,    21,    53,    53,    54,
      83,    51,   107,   107,    55,   107
};

#define yyerrok		(yyerrstatus = 0)
#define yyclearin	(yychar = YYEMPTY)
#define YYEMPTY		(-2)
#define YYEOF		0

#define YYACCEPT	goto yyacceptlab
#define YYABORT		goto yyabortlab
#define YYERROR		goto yyerrorlab


/* Like YYERROR except do call yyerror.  This remains here temporarily
   to ease the transition to the new meaning of YYERROR, for GCC.
   Once GCC version 2 has supplanted version 1, this can go.  However,
   YYFAIL appears to be in use.  Nevertheless, it is formally deprecated
   in Bison 2.4.2's NEWS entry, where a plan to phase it out is
   discussed.  */

#define YYFAIL		goto yyerrlab
#if defined YYFAIL
  /* This is here to suppress warnings from the GCC cpp's
     -Wunused-macros.  Normally we don't worry about that warning, but
     some users do, and we want to make it easy for users to remove
     YYFAIL uses, which will produce warnings from Bison 2.5.  */
#endif

#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)					\
do								\
  if (yychar == YYEMPTY && yylen == 1)				\
    {								\
      yychar = (Token);						\
      yylval = (Value);						\
      yytoken = YYTRANSLATE (yychar);				\
      YYPOPSTACK (1);						\
      goto yybackup;						\
    }								\
  else								\
    {								\
      yyerror (YY_("syntax error: cannot back up")); \
      YYERROR;							\
    }								\
while (YYID (0))


#define YYTERROR	1
#define YYERRCODE	256


/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#define YYRHSLOC(Rhs, K) ((Rhs)[K])
#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)				\
    do									\
      if (YYID (N))                                                    \
	{								\
	  (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;	\
	  (Current).first_column = YYRHSLOC (Rhs, 1).first_column;	\
	  (Current).last_line    = YYRHSLOC (Rhs, N).last_line;		\
	  (Current).last_column  = YYRHSLOC (Rhs, N).last_column;	\
	}								\
      else								\
	{								\
	  (Current).first_line   = (Current).last_line   =		\
	    YYRHSLOC (Rhs, 0).last_line;				\
	  (Current).first_column = (Current).last_column =		\
	    YYRHSLOC (Rhs, 0).last_column;				\
	}								\
    while (YYID (0))
#endif


/* YY_LOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

#ifndef YY_LOCATION_PRINT
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
#  define YY_LOCATION_PRINT(File, Loc)			\
     fprintf (File, "%d.%d-%d.%d",			\
	      (Loc).first_line, (Loc).first_column,	\
	      (Loc).last_line,  (Loc).last_column)
# else
#  define YY_LOCATION_PRINT(File, Loc) ((void) 0)
# endif
#endif


/* YYLEX -- calling `yylex' with the right arguments.  */

#ifdef YYLEX_PARAM
# define YYLEX yylex (YYLEX_PARAM)
#else
# define YYLEX yylex ()
#endif

/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)			\
do {						\
  if (yydebug)					\
    YYFPRINTF Args;				\
} while (YYID (0))

# define YY_SYMBOL_PRINT(Title, Type, Value, Location)			  \
do {									  \
  if (yydebug)								  \
    {									  \
      YYFPRINTF (stderr, "%s ", Title);					  \
      yy_symbol_print (stderr,						  \
		  Type, Value, Location); \
      YYFPRINTF (stderr, "\n");						  \
    }									  \
} while (YYID (0))


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_value_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
#else
static void
yy_symbol_value_print (yyoutput, yytype, yyvaluep, yylocationp)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
    YYLTYPE const * const yylocationp;
#endif
{
  if (!yyvaluep)
    return;
  YYUSE (yylocationp);
# ifdef YYPRINT
  if (yytype < YYNTOKENS)
    YYPRINT (yyoutput, yytoknum[yytype], *yyvaluep);
# else
  YYUSE (yyoutput);
# endif
  switch (yytype)
    {
      default:
	break;
    }
}


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
#else
static void
yy_symbol_print (yyoutput, yytype, yyvaluep, yylocationp)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
    YYLTYPE const * const yylocationp;
#endif
{
  if (yytype < YYNTOKENS)
    YYFPRINTF (yyoutput, "token %s (", yytname[yytype]);
  else
    YYFPRINTF (yyoutput, "nterm %s (", yytname[yytype]);

  YY_LOCATION_PRINT (yyoutput, *yylocationp);
  YYFPRINTF (yyoutput, ": ");
  yy_symbol_value_print (yyoutput, yytype, yyvaluep, yylocationp);
  YYFPRINTF (yyoutput, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_stack_print (yytype_int16 *yybottom, yytype_int16 *yytop)
#else
static void
yy_stack_print (yybottom, yytop)
    yytype_int16 *yybottom;
    yytype_int16 *yytop;
#endif
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)				\
do {								\
  if (yydebug)							\
    yy_stack_print ((Bottom), (Top));				\
} while (YYID (0))


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_reduce_print (YYSTYPE *yyvsp, YYLTYPE *yylsp, int yyrule)
#else
static void
yy_reduce_print (yyvsp, yylsp, yyrule)
    YYSTYPE *yyvsp;
    YYLTYPE *yylsp;
    int yyrule;
#endif
{
  int yynrhs = yyr2[yyrule];
  int yyi;
  unsigned long int yylno = yyrline[yyrule];
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %lu):\n",
	     yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr, yyrhs[yyprhs[yyrule] + yyi],
		       &(yyvsp[(yyi + 1) - (yynrhs)])
		       , &(yylsp[(yyi + 1) - (yynrhs)])		       );
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)		\
do {					\
  if (yydebug)				\
    yy_reduce_print (yyvsp, yylsp, Rule); \
} while (YYID (0))

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args)
# define YY_SYMBOL_PRINT(Title, Type, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef	YYINITDEPTH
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



#if YYERROR_VERBOSE

# ifndef yystrlen
#  if defined __GLIBC__ && defined _STRING_H
#   define yystrlen strlen
#  else
/* Return the length of YYSTR.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static YYSIZE_T
yystrlen (const char *yystr)
#else
static YYSIZE_T
yystrlen (yystr)
    const char *yystr;
#endif
{
  YYSIZE_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
#  endif
# endif

# ifndef yystpcpy
#  if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#   define yystpcpy stpcpy
#  else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static char *
yystpcpy (char *yydest, const char *yysrc)
#else
static char *
yystpcpy (yydest, yysrc)
    char *yydest;
    const char *yysrc;
#endif
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
#  endif
# endif

# ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYSIZE_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYSIZE_T yyn = 0;
      char const *yyp = yystr;

      for (;;)
	switch (*++yyp)
	  {
	  case '\'':
	  case ',':
	    goto do_not_strip_quotes;

	  case '\\':
	    if (*++yyp != '\\')
	      goto do_not_strip_quotes;
	    /* Fall through.  */
	  default:
	    if (yyres)
	      yyres[yyn] = *yyp;
	    yyn++;
	    break;

	  case '"':
	    if (yyres)
	      yyres[yyn] = '\0';
	    return yyn;
	  }
    do_not_strip_quotes: ;
    }

  if (! yyres)
    return yystrlen (yystr);

  return yystpcpy (yyres, yystr) - yyres;
}
# endif

/* Copy into YYRESULT an error message about the unexpected token
   YYCHAR while in state YYSTATE.  Return the number of bytes copied,
   including the terminating null byte.  If YYRESULT is null, do not
   copy anything; just return the number of bytes that would be
   copied.  As a special case, return 0 if an ordinary "syntax error"
   message will do.  Return YYSIZE_MAXIMUM if overflow occurs during
   size calculation.  */
static YYSIZE_T
yysyntax_error (char *yyresult, int yystate, int yychar)
{
  int yyn = yypact[yystate];

  if (! (YYPACT_NINF < yyn && yyn <= YYLAST))
    return 0;
  else
    {
      int yytype = YYTRANSLATE (yychar);
      YYSIZE_T yysize0 = yytnamerr (0, yytname[yytype]);
      YYSIZE_T yysize = yysize0;
      YYSIZE_T yysize1;
      int yysize_overflow = 0;
      enum { YYERROR_VERBOSE_ARGS_MAXIMUM = 5 };
      char const *yyarg[YYERROR_VERBOSE_ARGS_MAXIMUM];
      int yyx;

# if 0
      /* This is so xgettext sees the translatable formats that are
	 constructed on the fly.  */
      YY_("syntax error, unexpected %s");
      YY_("syntax error, unexpected %s, expecting %s");
      YY_("syntax error, unexpected %s, expecting %s or %s");
      YY_("syntax error, unexpected %s, expecting %s or %s or %s");
      YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s");
# endif
      char *yyfmt;
      char const *yyf;
      static char const yyunexpected[] = "syntax error, unexpected %s";
      static char const yyexpecting[] = ", expecting %s";
      static char const yyor[] = " or %s";
      char yyformat[sizeof yyunexpected
		    + sizeof yyexpecting - 1
		    + ((YYERROR_VERBOSE_ARGS_MAXIMUM - 2)
		       * (sizeof yyor - 1))];
      char const *yyprefix = yyexpecting;

      /* Start YYX at -YYN if negative to avoid negative indexes in
	 YYCHECK.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;

      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yycount = 1;

      yyarg[0] = yytname[yytype];
      yyfmt = yystpcpy (yyformat, yyunexpected);

      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
	if (yycheck[yyx + yyn] == yyx && yyx != YYTERROR)
	  {
	    if (yycount == YYERROR_VERBOSE_ARGS_MAXIMUM)
	      {
		yycount = 1;
		yysize = yysize0;
		yyformat[sizeof yyunexpected - 1] = '\0';
		break;
	      }
	    yyarg[yycount++] = yytname[yyx];
	    yysize1 = yysize + yytnamerr (0, yytname[yyx]);
	    yysize_overflow |= (yysize1 < yysize);
	    yysize = yysize1;
	    yyfmt = yystpcpy (yyfmt, yyprefix);
	    yyprefix = yyor;
	  }

      yyf = YY_(yyformat);
      yysize1 = yysize + yystrlen (yyf);
      yysize_overflow |= (yysize1 < yysize);
      yysize = yysize1;

      if (yysize_overflow)
	return YYSIZE_MAXIMUM;

      if (yyresult)
	{
	  /* Avoid sprintf, as that infringes on the user's name space.
	     Don't have undefined behavior even if the translation
	     produced a string with the wrong number of "%s"s.  */
	  char *yyp = yyresult;
	  int yyi = 0;
	  while ((*yyp = *yyf) != '\0')
	    {
	      if (*yyp == '%' && yyf[1] == 's' && yyi < yycount)
		{
		  yyp += yytnamerr (yyp, yyarg[yyi++]);
		  yyf += 2;
		}
	      else
		{
		  yyp++;
		  yyf++;
		}
	    }
	}
      return yysize;
    }
}
#endif /* YYERROR_VERBOSE */


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yydestruct (const char *yymsg, int yytype, YYSTYPE *yyvaluep, YYLTYPE *yylocationp)
#else
static void
yydestruct (yymsg, yytype, yyvaluep, yylocationp)
    const char *yymsg;
    int yytype;
    YYSTYPE *yyvaluep;
    YYLTYPE *yylocationp;
#endif
{
  YYUSE (yyvaluep);
  YYUSE (yylocationp);

  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yytype, yyvaluep, yylocationp);

  switch (yytype)
    {

      default:
	break;
    }
}

/* Prevent warnings from -Wmissing-prototypes.  */
#ifdef YYPARSE_PARAM
#if defined __STDC__ || defined __cplusplus
int yyparse (void *YYPARSE_PARAM);
#else
int yyparse ();
#endif
#else /* ! YYPARSE_PARAM */
#if defined __STDC__ || defined __cplusplus
int yyparse (void);
#else
int yyparse ();
#endif
#endif /* ! YYPARSE_PARAM */


/* The lookahead symbol.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;

/* Location data for the lookahead symbol.  */
YYLTYPE yylloc;

/* Number of syntax errors so far.  */
int yynerrs;



/*-------------------------.
| yyparse or yypush_parse.  |
`-------------------------*/

#ifdef YYPARSE_PARAM
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void *YYPARSE_PARAM)
#else
int
yyparse (YYPARSE_PARAM)
    void *YYPARSE_PARAM;
#endif
#else /* ! YYPARSE_PARAM */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void)
#else
int
yyparse ()

#endif
#endif
{


    int yystate;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus;

    /* The stacks and their tools:
       `yyss': related to states.
       `yyvs': related to semantic values.
       `yyls': related to locations.

       Refer to the stacks thru separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* The state stack.  */
    yytype_int16 yyssa[YYINITDEPTH];
    yytype_int16 *yyss;
    yytype_int16 *yyssp;

    /* The semantic value stack.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs;
    YYSTYPE *yyvsp;

    /* The location stack.  */
    YYLTYPE yylsa[YYINITDEPTH];
    YYLTYPE *yyls;
    YYLTYPE *yylsp;

    /* The locations where the error started and ended.  */
    YYLTYPE yyerror_range[2];

    YYSIZE_T yystacksize;

  int yyn;
  int yyresult;
  /* Lookahead token as an internal (translated) token number.  */
  int yytoken;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;
  YYLTYPE yyloc;

#if YYERROR_VERBOSE
  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYSIZE_T yymsg_alloc = sizeof yymsgbuf;
#endif

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N), yylsp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  yytoken = 0;
  yyss = yyssa;
  yyvs = yyvsa;
  yyls = yylsa;
  yystacksize = YYINITDEPTH;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yystate = 0;
  yyerrstatus = 0;
  yynerrs = 0;
  yychar = YYEMPTY; /* Cause a token to be read.  */

  /* Initialize stack pointers.
     Waste one element of value and location stack
     so that they stay on the same level as the state stack.
     The wasted elements are never initialized.  */
  yyssp = yyss;
  yyvsp = yyvs;
  yylsp = yyls;

#if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
  /* Initialize the default location before parsing starts.  */
  yylloc.first_line   = yylloc.last_line   = 1;
  yylloc.first_column = yylloc.last_column = 1;
#endif

  goto yysetstate;

/*------------------------------------------------------------.
| yynewstate -- Push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
 yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;

 yysetstate:
  *yyssp = yystate;

  if (yyss + yystacksize - 1 <= yyssp)
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYSIZE_T yysize = yyssp - yyss + 1;

#ifdef yyoverflow
      {
	/* Give user a chance to reallocate the stack.  Use copies of
	   these so that the &'s don't force the real ones into
	   memory.  */
	YYSTYPE *yyvs1 = yyvs;
	yytype_int16 *yyss1 = yyss;
	YYLTYPE *yyls1 = yyls;

	/* Each stack pointer address is followed by the size of the
	   data in use in that stack, in bytes.  This used to be a
	   conditional around just the two extra args, but that might
	   be undefined if yyoverflow is a macro.  */
	yyoverflow (YY_("memory exhausted"),
		    &yyss1, yysize * sizeof (*yyssp),
		    &yyvs1, yysize * sizeof (*yyvsp),
		    &yyls1, yysize * sizeof (*yylsp),
		    &yystacksize);

	yyls = yyls1;
	yyss = yyss1;
	yyvs = yyvs1;
      }
#else /* no yyoverflow */
# ifndef YYSTACK_RELOCATE
      goto yyexhaustedlab;
# else
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
	goto yyexhaustedlab;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
	yystacksize = YYMAXDEPTH;

      {
	yytype_int16 *yyss1 = yyss;
	union yyalloc *yyptr =
	  (union yyalloc *) YYSTACK_ALLOC (YYSTACK_BYTES (yystacksize));
	if (! yyptr)
	  goto yyexhaustedlab;
	YYSTACK_RELOCATE (yyss_alloc, yyss);
	YYSTACK_RELOCATE (yyvs_alloc, yyvs);
	YYSTACK_RELOCATE (yyls_alloc, yyls);
#  undef YYSTACK_RELOCATE
	if (yyss1 != yyssa)
	  YYSTACK_FREE (yyss1);
      }
# endif
#endif /* no yyoverflow */

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;
      yylsp = yyls + yysize - 1;

      YYDPRINTF ((stderr, "Stack size increased to %lu\n",
		  (unsigned long int) yystacksize));

      if (yyss + yystacksize - 1 <= yyssp)
	YYABORT;
    }

  YYDPRINTF ((stderr, "Entering state %d\n", yystate));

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
  if (yyn == YYPACT_NINF)
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either YYEMPTY or YYEOF or a valid lookahead symbol.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token: "));
      yychar = YYLEX;
    }

  if (yychar <= YYEOF)
    {
      yychar = yytoken = YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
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
      if (yyn == 0 || yyn == YYTABLE_NINF)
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

  /* Discard the shifted token.  */
  yychar = YYEMPTY;

  yystate = yyn;
  *++yyvsp = yylval;
  *++yylsp = yylloc;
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
| yyreduce -- Do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     `$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];

  /* Default location.  */
  YYLLOC_DEFAULT (yyloc, (yylsp - yylen), yylen);
  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
        case 8:

/* Line 1464 of yacc.c  */
#line 108 "src\\parser.y"
    {
        /* Insert function into symbol table */
        Symbol *s = symtab_insert((yyvsp[(3) - (6)].sval), KIND_FUNCTION, current_base_type,
                                   current_storage, scope_current(),
                                   (yylsp[(3) - (6)]).first_line, (yylsp[(3) - (6)]).first_column,
                                   current_filename);
        if (s) {
            s->type_info.is_function = 1;
            s->type_info.return_type = current_base_type;
        }
        current_storage = SC_NONE;
        scope_enter();
      ;}
    break;

  case 9:

/* Line 1464 of yacc.c  */
#line 121 "src\\parser.y"
    {
        scope_exit();
        free((yyvsp[(3) - (8)].sval));
      ;}
    break;

  case 14:

/* Line 1464 of yacc.c  */
#line 138 "src\\parser.y"
    {
        symtab_insert((yyvsp[(2) - (2)].sval), KIND_PARAMETER, current_base_type,
                       SC_NONE, scope_current() + 1,
                       (yylsp[(2) - (2)]).first_line, (yylsp[(2) - (2)]).first_column, current_filename);
        free((yyvsp[(2) - (2)].sval));
      ;}
    break;

  case 17:

/* Line 1464 of yacc.c  */
#line 153 "src\\parser.y"
    {
        symtab_insert((yyvsp[(3) - (4)].sval), KIND_STRUCT_TAG, TYPE_STRUCT, SC_NONE,
                       scope_current(), (yylsp[(3) - (4)]).first_line, (yylsp[(3) - (4)]).first_column,
                       current_filename);
        free((yyvsp[(3) - (4)].sval));
        scope_enter();
      ;}
    break;

  case 18:

/* Line 1464 of yacc.c  */
#line 160 "src\\parser.y"
    {
        scope_exit();
      ;}
    break;

  case 19:

/* Line 1464 of yacc.c  */
#line 163 "src\\parser.y"
    {
        symtab_insert((yyvsp[(3) - (4)].sval), KIND_UNION_TAG, TYPE_UNION, SC_NONE,
                       scope_current(), (yylsp[(3) - (4)]).first_line, (yylsp[(3) - (4)]).first_column,
                       current_filename);
        free((yyvsp[(3) - (4)].sval));
        scope_enter();
      ;}
    break;

  case 20:

/* Line 1464 of yacc.c  */
#line 170 "src\\parser.y"
    {
        scope_exit();
      ;}
    break;

  case 21:

/* Line 1464 of yacc.c  */
#line 173 "src\\parser.y"
    {
        symtab_insert((yyvsp[(3) - (3)].sval), KIND_TYPEDEF, current_base_type, SC_NONE,
                       scope_current(), (yylsp[(3) - (3)]).first_line, (yylsp[(3) - (3)]).first_column,
                       current_filename);
        free((yyvsp[(3) - (3)].sval));
      ;}
    break;

  case 22:

/* Line 1464 of yacc.c  */
#line 179 "src\\parser.y"
    {
        symtab_insert((yyvsp[(2) - (3)].sval), KIND_ENUM_CONST, TYPE_ENUM, SC_NONE,
                       scope_current(), (yylsp[(2) - (3)]).first_line, (yylsp[(2) - (3)]).first_column,
                       current_filename);
        free((yyvsp[(2) - (3)].sval));
      ;}
    break;

  case 24:

/* Line 1464 of yacc.c  */
#line 189 "src\\parser.y"
    { current_storage = SC_NONE; ;}
    break;

  case 25:

/* Line 1464 of yacc.c  */
#line 190 "src\\parser.y"
    { current_storage = SC_AUTO; ;}
    break;

  case 26:

/* Line 1464 of yacc.c  */
#line 191 "src\\parser.y"
    { current_storage = SC_STATIC; ;}
    break;

  case 27:

/* Line 1464 of yacc.c  */
#line 192 "src\\parser.y"
    { current_storage = SC_EXTERN; ;}
    break;

  case 28:

/* Line 1464 of yacc.c  */
#line 193 "src\\parser.y"
    { current_storage = SC_REGISTER; ;}
    break;

  case 29:

/* Line 1464 of yacc.c  */
#line 197 "src\\parser.y"
    { current_base_type = TYPE_VOID; ;}
    break;

  case 30:

/* Line 1464 of yacc.c  */
#line 198 "src\\parser.y"
    { current_base_type = TYPE_INT; ;}
    break;

  case 31:

/* Line 1464 of yacc.c  */
#line 199 "src\\parser.y"
    { current_base_type = TYPE_FLOAT; ;}
    break;

  case 32:

/* Line 1464 of yacc.c  */
#line 200 "src\\parser.y"
    { current_base_type = TYPE_CHAR; ;}
    break;

  case 33:

/* Line 1464 of yacc.c  */
#line 201 "src\\parser.y"
    { current_base_type = TYPE_DOUBLE; ;}
    break;

  case 39:

/* Line 1464 of yacc.c  */
#line 219 "src\\parser.y"
    {
        symtab_insert((yyvsp[(1) - (1)].sval), KIND_ENUM_CONST, TYPE_INT, SC_NONE,
                       scope_current(), (yylsp[(1) - (1)]).first_line, (yylsp[(1) - (1)]).first_column,
                       current_filename);
        free((yyvsp[(1) - (1)].sval));
      ;}
    break;

  case 40:

/* Line 1464 of yacc.c  */
#line 225 "src\\parser.y"
    {
        Symbol *s = symtab_insert((yyvsp[(1) - (3)].sval), KIND_ENUM_CONST, TYPE_INT, SC_NONE,
                                   scope_current(), (yylsp[(1) - (3)]).first_line,
                                   (yylsp[(1) - (3)]).first_column, current_filename);
        if (s) symtab_set_value(s, (yyvsp[(3) - (3)].ival));
        free((yyvsp[(1) - (3)].sval));
      ;}
    break;

  case 43:

/* Line 1464 of yacc.c  */
#line 240 "src\\parser.y"
    {
        Symbol *existing = symtab_lookup((yyvsp[(1) - (1)].sval), scope_current());
        if (existing) {
            fprintf(stderr, "Error at line %d: redeclaration of '%s'\n",
                    (yylsp[(1) - (1)]).first_line, (yyvsp[(1) - (1)].sval));
            semantic_errors++;
        } else {
            symtab_insert((yyvsp[(1) - (1)].sval), KIND_VARIABLE, current_base_type,
                          current_storage, scope_current(),
                          (yylsp[(1) - (1)]).first_line, (yylsp[(1) - (1)]).first_column, current_filename);
        }
        current_storage = SC_NONE;
        free((yyvsp[(1) - (1)].sval));
      ;}
    break;

  case 44:

/* Line 1464 of yacc.c  */
#line 254 "src\\parser.y"
    {
        Symbol *existing = symtab_lookup((yyvsp[(1) - (3)].sval), scope_current());
        Symbol *s;
        double val;
        if (existing) {
            fprintf(stderr, "Error at line %d: redeclaration of '%s'\n",
                    (yylsp[(1) - (3)]).first_line, (yyvsp[(1) - (3)].sval));
            semantic_errors++;
        } else {
            s = symtab_insert((yyvsp[(1) - (3)].sval), KIND_VARIABLE, current_base_type,
                              current_storage, scope_current(),
                              (yylsp[(1) - (3)]).first_line, (yylsp[(1) - (3)]).first_column, current_filename);
            if (s && (yyvsp[(3) - (3)].ast)) {
                val = ast_evaluate((yyvsp[(3) - (3)].ast));
                symtab_set_value(s, val);
            }
        }
        /* PE5: print AST tree and postorder for the initialiser expression */
        if ((yyvsp[(3) - (3)].ast)) {
            printf("\nAST for '%s = ...':\n", (yyvsp[(1) - (3)].sval));
            ast_print_tree((yyvsp[(3) - (3)].ast), "  ", 0);
            printf("Postorder(%s = ...): ", (yyvsp[(1) - (3)].sval));
            ast_print_postorder((yyvsp[(3) - (3)].ast));
            printf("\n");
            ast_free((yyvsp[(3) - (3)].ast));
        }
        current_storage = SC_NONE;
        free((yyvsp[(1) - (3)].sval));
      ;}
    break;

  case 45:

/* Line 1464 of yacc.c  */
#line 286 "src\\parser.y"
    { (yyval.sval) = (yyvsp[(1) - (2)].sval); ;}
    break;

  case 46:

/* Line 1464 of yacc.c  */
#line 287 "src\\parser.y"
    {
        /* pointer declarator */
        (yyval.sval) = (yyvsp[(2) - (3)].sval);
        /* We'll mark pointer depth when inserting */
      ;}
    break;

  case 59:

/* Line 1464 of yacc.c  */
#line 320 "src\\parser.y"
    { scope_enter(); ;}
    break;

  case 60:

/* Line 1464 of yacc.c  */
#line 320 "src\\parser.y"
    { scope_exit(); ;}
    break;

  case 65:

/* Line 1464 of yacc.c  */
#line 334 "src\\parser.y"
    {
        /* PE5: print AST tree + postorder */
        if ((yyvsp[(1) - (2)].ast)) {
            ast_evaluate((yyvsp[(1) - (2)].ast)); /* Keep evaluating to update symbol table silently for later reference but no output */
            printf("\nAST:\n");
            ast_print_tree((yyvsp[(1) - (2)].ast), "  ", 0);
            printf("Postorder: ");
            ast_print_postorder((yyvsp[(1) - (2)].ast));
            printf("\n");
            ast_free((yyvsp[(1) - (2)].ast));
        }
      ;}
    break;

  case 67:

/* Line 1464 of yacc.c  */
#line 350 "src\\parser.y"
    { if ((yyvsp[(3) - (5)].ast)) ast_free((yyvsp[(3) - (5)].ast)); ;}
    break;

  case 68:

/* Line 1464 of yacc.c  */
#line 351 "src\\parser.y"
    { if ((yyvsp[(3) - (7)].ast)) ast_free((yyvsp[(3) - (7)].ast)); ;}
    break;

  case 69:

/* Line 1464 of yacc.c  */
#line 352 "src\\parser.y"
    { if ((yyvsp[(3) - (5)].ast)) ast_free((yyvsp[(3) - (5)].ast)); ;}
    break;

  case 70:

/* Line 1464 of yacc.c  */
#line 356 "src\\parser.y"
    { if ((yyvsp[(3) - (5)].ast)) ast_free((yyvsp[(3) - (5)].ast)); ;}
    break;

  case 71:

/* Line 1464 of yacc.c  */
#line 357 "src\\parser.y"
    { if ((yyvsp[(5) - (7)].ast)) ast_free((yyvsp[(5) - (7)].ast)); ;}
    break;

  case 72:

/* Line 1464 of yacc.c  */
#line 358 "src\\parser.y"
    {
        if ((yyvsp[(5) - (9)].ast)) ast_free((yyvsp[(5) - (9)].ast));
        if ((yyvsp[(7) - (9)].ast)) ast_free((yyvsp[(7) - (9)].ast));
      ;}
    break;

  case 74:

/* Line 1464 of yacc.c  */
#line 366 "src\\parser.y"
    { if ((yyvsp[(1) - (1)].ast)) ast_free((yyvsp[(1) - (1)].ast)); ;}
    break;

  case 76:

/* Line 1464 of yacc.c  */
#line 371 "src\\parser.y"
    { (yyval.ast) = NULL; ;}
    break;

  case 77:

/* Line 1464 of yacc.c  */
#line 372 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 80:

/* Line 1464 of yacc.c  */
#line 378 "src\\parser.y"
    { if ((yyvsp[(2) - (3)].ast)) ast_free((yyvsp[(2) - (3)].ast)); ;}
    break;

  case 83:

/* Line 1464 of yacc.c  */
#line 391 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 84:

/* Line 1464 of yacc.c  */
#line 392 "src\\parser.y"
    {
        /* Comma operator: evaluate left, return right */
        if ((yyvsp[(1) - (3)].ast)) {
            ast_evaluate((yyvsp[(1) - (3)].ast));
            printf("Postorder: ");
            ast_print_postorder((yyvsp[(1) - (3)].ast));
            printf("\n");
            ast_free((yyvsp[(1) - (3)].ast));
        }
        (yyval.ast) = (yyvsp[(3) - (3)].ast);
      ;}
    break;

  case 85:

/* Line 1464 of yacc.c  */
#line 406 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 86:

/* Line 1464 of yacc.c  */
#line 407 "src\\parser.y"
    {
        /* Check if variable was declared (PE4) */
        Symbol *sym = symtab_lookup_any((yyvsp[(1) - (3)].sval));
        if (!sym) {
            fprintf(stderr, "Error at line %d: variable '%s' not declared\n",
                    (yylsp[(1) - (3)]).first_line, (yyvsp[(1) - (3)].sval));
            semantic_errors++;
        } else {
            symtab_add_use(sym, (yylsp[(1) - (3)]).first_line, (yylsp[(1) - (3)]).first_column, current_filename);
        }
        (yyval.ast) = ast_make_assign((yyvsp[(1) - (3)].sval), (yyvsp[(3) - (3)].ast));
        free((yyvsp[(1) - (3)].sval));
      ;}
    break;

  case 87:

/* Line 1464 of yacc.c  */
#line 423 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 88:

/* Line 1464 of yacc.c  */
#line 424 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('|', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 89:

/* Line 1464 of yacc.c  */
#line 430 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 90:

/* Line 1464 of yacc.c  */
#line 431 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('&', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 91:

/* Line 1464 of yacc.c  */
#line 437 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 92:

/* Line 1464 of yacc.c  */
#line 438 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('e', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 93:

/* Line 1464 of yacc.c  */
#line 441 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('n', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 94:

/* Line 1464 of yacc.c  */
#line 447 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 95:

/* Line 1464 of yacc.c  */
#line 448 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('<', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 96:

/* Line 1464 of yacc.c  */
#line 451 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('>', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 97:

/* Line 1464 of yacc.c  */
#line 454 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('l', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 98:

/* Line 1464 of yacc.c  */
#line 457 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('g', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 99:

/* Line 1464 of yacc.c  */
#line 463 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 100:

/* Line 1464 of yacc.c  */
#line 464 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('+', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 101:

/* Line 1464 of yacc.c  */
#line 467 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('-', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 102:

/* Line 1464 of yacc.c  */
#line 473 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 103:

/* Line 1464 of yacc.c  */
#line 474 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('*', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 104:

/* Line 1464 of yacc.c  */
#line 477 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('/', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 105:

/* Line 1464 of yacc.c  */
#line 480 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('%', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 106:

/* Line 1464 of yacc.c  */
#line 486 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 107:

/* Line 1464 of yacc.c  */
#line 487 "src\\parser.y"
    { (yyval.ast) = ast_make_unary('-', (yyvsp[(2) - (2)].ast)); ;}
    break;

  case 108:

/* Line 1464 of yacc.c  */
#line 488 "src\\parser.y"
    { (yyval.ast) = ast_make_unary('!', (yyvsp[(2) - (2)].ast)); ;}
    break;

  case 109:

/* Line 1464 of yacc.c  */
#line 489 "src\\parser.y"
    {
        Symbol *sym = symtab_lookup_any((yyvsp[(2) - (2)].sval));
        if (!sym) {
            fprintf(stderr, "Error at line %d: variable '%s' not declared\n",
                    (yylsp[(2) - (2)]).first_line, (yyvsp[(2) - (2)].sval));
            semantic_errors++;
        }
        (yyval.ast) = ast_make_id((yyvsp[(2) - (2)].sval));
        free((yyvsp[(2) - (2)].sval));
      ;}
    break;

  case 110:

/* Line 1464 of yacc.c  */
#line 499 "src\\parser.y"
    {
        Symbol *sym = symtab_lookup_any((yyvsp[(2) - (2)].sval));
        if (!sym) {
            fprintf(stderr, "Error at line %d: variable '%s' not declared\n",
                    (yylsp[(2) - (2)]).first_line, (yyvsp[(2) - (2)].sval));
            semantic_errors++;
        }
        (yyval.ast) = ast_make_id((yyvsp[(2) - (2)].sval));
        free((yyvsp[(2) - (2)].sval));
      ;}
    break;

  case 111:

/* Line 1464 of yacc.c  */
#line 512 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 112:

/* Line 1464 of yacc.c  */
#line 513 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (2)].ast); ;}
    break;

  case 113:

/* Line 1464 of yacc.c  */
#line 514 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (2)].ast); ;}
    break;

  case 114:

/* Line 1464 of yacc.c  */
#line 518 "src\\parser.y"
    {
        Symbol *sym = symtab_lookup_any((yyvsp[(1) - (1)].sval));
        if (!sym) {
            fprintf(stderr, "Error at line %d: variable '%s' not declared\n",
                    (yylsp[(1) - (1)]).first_line, (yyvsp[(1) - (1)].sval));
            semantic_errors++;
        } else {
            symtab_add_use(sym, (yylsp[(1) - (1)]).first_line, (yylsp[(1) - (1)]).first_column, current_filename);
        }
        (yyval.ast) = ast_make_id((yyvsp[(1) - (1)].sval));
        free((yyvsp[(1) - (1)].sval));
      ;}
    break;

  case 115:

/* Line 1464 of yacc.c  */
#line 530 "src\\parser.y"
    { (yyval.ast) = ast_make_num((double)(yyvsp[(1) - (1)].ival)); ;}
    break;

  case 116:

/* Line 1464 of yacc.c  */
#line 531 "src\\parser.y"
    { (yyval.ast) = ast_make_num((yyvsp[(1) - (1)].dval)); ;}
    break;

  case 117:

/* Line 1464 of yacc.c  */
#line 532 "src\\parser.y"
    { (yyval.ast) = ast_make_num((double)(yyvsp[(1) - (1)].ival)); ;}
    break;

  case 118:

/* Line 1464 of yacc.c  */
#line 533 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(2) - (3)].ast); ;}
    break;

  case 119:

/* Line 1464 of yacc.c  */
#line 546 "src\\parser.y"
    {
        ASTNode *do_node = ast_make_do_while((yyvsp[(3) - (10)].ast), (yyvsp[(7) - (10)].ast));
        ASTNode *full;
        if ((yyvsp[(10) - (10)].ast)) {
            full = ast_make_stmtlist(do_node, (yyvsp[(10) - (10)].ast));
        } else {
            full = do_node;
        }
        printf("\n=== Assignment 2: do-while AST ===\n");
        printf("AST:\n");
        ast_print_tree(full, "  ", 0);
        printf("Postorder: ");
        ast_print_postorder(full);
        printf("\n");

        ast_free(full);
        (yyval.ast) = NULL;
      ;}
    break;

  case 120:

/* Line 1464 of yacc.c  */
#line 564 "src\\parser.y"
    {
        ASTNode *if_node = ast_make_if((yyvsp[(3) - (12)].ast), (yyvsp[(6) - (12)].ast), (yyvsp[(10) - (12)].ast));
        ASTNode *full;
        if ((yyvsp[(12) - (12)].ast)) {
            full = ast_make_stmtlist(if_node, (yyvsp[(12) - (12)].ast));
        } else {
            full = if_node;
        }
        printf("\n=== Assignment 2: if-else AST ===\n");
        printf("AST:\n");
        ast_print_tree(full, "  ", 0);
        printf("Postorder: ");
        ast_print_postorder(full);
        printf("\n");

        ast_free(full);
        (yyval.ast) = NULL;
      ;}
    break;

  case 121:

/* Line 1464 of yacc.c  */
#line 585 "src\\parser.y"
    { (yyval.ast) = NULL; ;}
    break;

  case 122:

/* Line 1464 of yacc.c  */
#line 586 "src\\parser.y"
    {
        ASTNode *expr = (yyvsp[(2) - (3)].ast);
        if ((yyvsp[(1) - (3)].ast) == NULL) {
            (yyval.ast) = expr;
        } else {
            (yyval.ast) = ast_make_stmtlist((yyvsp[(1) - (3)].ast), expr);
        }
      ;}
    break;

  case 123:

/* Line 1464 of yacc.c  */
#line 594 "src\\parser.y"
    {
        if ((yyvsp[(1) - (2)].ast) == NULL) {
            (yyval.ast) = (yyvsp[(2) - (2)].ast);
        } else if ((yyvsp[(2) - (2)].ast) == NULL) {
            (yyval.ast) = (yyvsp[(1) - (2)].ast);
        } else {
            (yyval.ast) = ast_make_stmtlist((yyvsp[(1) - (2)].ast), (yyvsp[(2) - (2)].ast));
        }
      ;}
    break;

  case 124:

/* Line 1464 of yacc.c  */
#line 603 "src\\parser.y"
    {
        (yyval.ast) = (yyvsp[(1) - (3)].ast);  /* declarations don't produce AST nodes here */
      ;}
    break;

  case 125:

/* Line 1464 of yacc.c  */
#line 609 "src\\parser.y"
    {
        ASTNode *l = ast_make_id((yyvsp[(1) - (3)].sval));
        ASTNode *r = ast_make_id((yyvsp[(3) - (3)].sval));
        (yyval.ast) = ast_make_relop("<", l, r);
        free((yyvsp[(1) - (3)].sval)); free((yyvsp[(3) - (3)].sval));
      ;}
    break;

  case 126:

/* Line 1464 of yacc.c  */
#line 615 "src\\parser.y"
    {
        ASTNode *l = ast_make_id((yyvsp[(1) - (3)].sval));
        ASTNode *r = ast_make_id((yyvsp[(3) - (3)].sval));
        (yyval.ast) = ast_make_relop(">", l, r);
        free((yyvsp[(1) - (3)].sval)); free((yyvsp[(3) - (3)].sval));
      ;}
    break;

  case 127:

/* Line 1464 of yacc.c  */
#line 621 "src\\parser.y"
    {
        ASTNode *l = ast_make_id((yyvsp[(1) - (3)].sval));
        ASTNode *r = ast_make_id((yyvsp[(3) - (3)].sval));
        (yyval.ast) = ast_make_relop("<=", l, r);
        free((yyvsp[(1) - (3)].sval)); free((yyvsp[(3) - (3)].sval));
      ;}
    break;

  case 128:

/* Line 1464 of yacc.c  */
#line 627 "src\\parser.y"
    {
        ASTNode *l = ast_make_id((yyvsp[(1) - (3)].sval));
        ASTNode *r = ast_make_id((yyvsp[(3) - (3)].sval));
        (yyval.ast) = ast_make_relop(">=", l, r);
        free((yyvsp[(1) - (3)].sval)); free((yyvsp[(3) - (3)].sval));
      ;}
    break;

  case 129:

/* Line 1464 of yacc.c  */
#line 633 "src\\parser.y"
    {
        ASTNode *l = ast_make_id((yyvsp[(1) - (3)].sval));
        ASTNode *r = ast_make_id((yyvsp[(3) - (3)].sval));
        (yyval.ast) = ast_make_relop("==", l, r);
        free((yyvsp[(1) - (3)].sval)); free((yyvsp[(3) - (3)].sval));
      ;}
    break;

  case 130:

/* Line 1464 of yacc.c  */
#line 639 "src\\parser.y"
    {
        ASTNode *l = ast_make_id((yyvsp[(1) - (3)].sval));
        ASTNode *r = ast_make_id((yyvsp[(3) - (3)].sval));
        (yyval.ast) = ast_make_relop("!=", l, r);
        free((yyvsp[(1) - (3)].sval)); free((yyvsp[(3) - (3)].sval));
      ;}
    break;



/* Line 1464 of yacc.c  */
#line 2614 "generated\\parser.tab.c"
      default: break;
    }
  YY_SYMBOL_PRINT ("-> $$ =", yyr1[yyn], &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);

  *++yyvsp = yyval;
  *++yylsp = yyloc;

  /* Now `shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */

  yyn = yyr1[yyn];

  yystate = yypgoto[yyn - YYNTOKENS] + *yyssp;
  if (0 <= yystate && yystate <= YYLAST && yycheck[yystate] == *yyssp)
    yystate = yytable[yystate];
  else
    yystate = yydefgoto[yyn - YYNTOKENS];

  goto yynewstate;


/*------------------------------------.
| yyerrlab -- here on detecting error |
`------------------------------------*/
yyerrlab:
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
#if ! YYERROR_VERBOSE
      yyerror (YY_("syntax error"));
#else
      {
	YYSIZE_T yysize = yysyntax_error (0, yystate, yychar);
	if (yymsg_alloc < yysize && yymsg_alloc < YYSTACK_ALLOC_MAXIMUM)
	  {
	    YYSIZE_T yyalloc = 2 * yysize;
	    if (! (yysize <= yyalloc && yyalloc <= YYSTACK_ALLOC_MAXIMUM))
	      yyalloc = YYSTACK_ALLOC_MAXIMUM;
	    if (yymsg != yymsgbuf)
	      YYSTACK_FREE (yymsg);
	    yymsg = (char *) YYSTACK_ALLOC (yyalloc);
	    if (yymsg)
	      yymsg_alloc = yyalloc;
	    else
	      {
		yymsg = yymsgbuf;
		yymsg_alloc = sizeof yymsgbuf;
	      }
	  }

	if (0 < yysize && yysize <= yymsg_alloc)
	  {
	    (void) yysyntax_error (yymsg, yystate, yychar);
	    yyerror (yymsg);
	  }
	else
	  {
	    yyerror (YY_("syntax error"));
	    if (yysize != 0)
	      goto yyexhaustedlab;
	  }
      }
#endif
    }

  yyerror_range[0] = yylloc;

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
		      yytoken, &yylval, &yylloc);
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

  /* Pacify compilers like GCC when the user code never invokes
     YYERROR and the label yyerrorlab therefore never appears in user
     code.  */
  if (/*CONSTCOND*/ 0)
     goto yyerrorlab;

  yyerror_range[0] = yylsp[1-yylen];
  /* Do not reclaim the symbols of the rule which action triggered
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
  yyerrstatus = 3;	/* Each real token shifted decrements this.  */

  for (;;)
    {
      yyn = yypact[yystate];
      if (yyn != YYPACT_NINF)
	{
	  yyn += YYTERROR;
	  if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYTERROR)
	    {
	      yyn = yytable[yyn];
	      if (0 < yyn)
		break;
	    }
	}

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
	YYABORT;

      yyerror_range[0] = *yylsp;
      yydestruct ("Error: popping",
		  yystos[yystate], yyvsp, yylsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  *++yyvsp = yylval;

  yyerror_range[1] = yylloc;
  /* Using YYLLOC is tempting, but would change the location of
     the lookahead.  YYLOC is available though.  */
  YYLLOC_DEFAULT (yyloc, (yyerror_range - 1), 2);
  *++yylsp = yyloc;

  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", yystos[yyn], yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturn;

/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturn;

#if !defined(yyoverflow) || YYERROR_VERBOSE
/*-------------------------------------------------.
| yyexhaustedlab -- memory exhaustion comes here.  |
`-------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  /* Fall through.  */
#endif

yyreturn:
  if (yychar != YYEMPTY)
     yydestruct ("Cleanup: discarding lookahead",
		 yytoken, &yylval, &yylloc);
  /* Do not reclaim the symbols of the rule which action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
		  yystos[*yyssp], yyvsp, yylsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
#if YYERROR_VERBOSE
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
#endif
  /* Make sure YYID is used.  */
  return YYID (yyresult);
}



/* Line 1684 of yacc.c  */
#line 647 "src\\parser.y"


/* ═══════════════════════════════════════════════════
 *  Error handler
 * ═══════════════════════════════════════════════════ */

void yyerror(const char *msg) {
    fprintf(stderr, "Syntax error at line %d, col %d: %s\n",
            yylloc.first_line, yylloc.first_column, msg);
}

/* ═══════════════════════════════════════════════════
 *  Main
 * ═══════════════════════════════════════════════════ */

int main(int argc, char **argv) {
    int result;

    if (argc > 2) {
        fprintf(stderr, "Usage: %s [input-file]\n", argv[0]);
        return 1;
    }

    symtab_init();

    if (argc == 2) {
        current_filename = argv[1];
        yyin = fopen(argv[1], "r");
        if (!yyin) {
            perror(argv[1]);
            return 1;
        }
    }

    printf("=== PE5: Abstract Syntax Tree (AST) & Postorder ===\n");
    result = yyparse();

    if (result == 0 && semantic_errors == 0) {
        printf("\nSyntax valid. No semantic errors.\n");
    } else if (result == 0) {
        printf("\nSyntax valid, but %d semantic error(s) detected.\n", semantic_errors);
    } else {
        printf("\nParsing failed.\n");
    }

    if (yyin && yyin != stdin)
        fclose(yyin);

    return (result == 0 && semantic_errors == 0) ? 0 : 1;
}

