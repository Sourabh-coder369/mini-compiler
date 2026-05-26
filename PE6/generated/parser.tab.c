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


/* Line 189 of yacc.c  */
#line 97 "generated\\parser.tab.c"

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
#line 28 "src\\parser.y"

    int      ival;
    double   dval;
    char    *sval;
    ASTNode *ast;



/* Line 214 of yacc.c  */
#line 182 "generated\\parser.tab.c"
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
#line 207 "generated\\parser.tab.c"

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
#define YYLAST   450

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  59
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  50
/* YYNRULES -- Number of rules.  */
#define YYNRULES  129
/* YYNRULES -- Number of states.  */
#define YYNSTATES  248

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
     204,   210,   220,   221,   223,   225,   226,   228,   231,   234,
     238,   243,   247,   258,   271,   272,   276,   279,   283,   287,
     291,   295,   299,   303,   307,   309,   313,   315,   319,   321,
     325,   327,   331,   333,   337,   341,   343,   347,   351,   355,
     359,   361,   365,   369,   371,   375,   379,   383,   385,   388,
     391,   394,   397,   399,   402,   405,   407,   409,   411,   413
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
      -1,    80,    -1,    80,    41,    98,    -1,     3,    81,    -1,
      46,     3,    81,    -1,    -1,    82,    -1,    56,     4,    57,
      -1,    82,    56,     4,    57,    -1,    84,    -1,    88,    -1,
      89,    -1,    90,    -1,    93,    -1,    94,    -1,    68,    51,
      -1,    95,    -1,    -1,    54,    85,    86,    55,    -1,    54,
      55,    -1,    87,    -1,    86,    87,    -1,    83,    -1,    98,
      51,    -1,    51,    -1,    20,    52,    98,    53,    83,    -1,
      20,    52,    98,    53,    83,    21,    83,    -1,    25,    52,
      98,    53,    84,    -1,    22,    52,    98,    53,    83,    -1,
      23,    52,    91,    51,    92,    51,    92,    53,    83,    -1,
      -1,    98,    -1,    68,    -1,    -1,    98,    -1,    28,    51,
      -1,    29,    51,    -1,    30,    92,    51,    -1,    26,     4,
      58,    83,    -1,    27,    58,    83,    -1,    24,    54,    96,
      55,    22,    52,    97,    53,    51,    96,    -1,    20,    52,
      97,    53,    54,    96,    55,    21,    54,    96,    55,    96,
      -1,    -1,    96,    98,    51,    -1,    96,    95,    -1,    96,
      68,    51,    -1,     3,    42,     3,    -1,     3,    43,     3,
      -1,     3,    33,     3,    -1,     3,    34,     3,    -1,     3,
      35,     3,    -1,     3,    36,     3,    -1,    99,    -1,    98,
      40,    99,    -1,   100,    -1,     3,    41,    99,    -1,   101,
      -1,   100,    38,   101,    -1,   102,    -1,   101,    37,   102,
      -1,   103,    -1,   102,    35,   103,    -1,   102,    36,   103,
      -1,   104,    -1,   103,    42,   104,    -1,   103,    43,   104,
      -1,   103,    33,   104,    -1,   103,    34,   104,    -1,   105,
      -1,   104,    44,   105,    -1,   104,    45,   105,    -1,   106,
      -1,   105,    46,   106,    -1,   105,    47,   106,    -1,   105,
      48,   106,    -1,   107,    -1,    45,   106,    -1,    49,   106,
      -1,    31,     3,    -1,    32,     3,    -1,   108,    -1,   107,
      31,    -1,   107,    32,    -1,     3,    -1,     4,    -1,     5,
      -1,     6,    -1,    52,    98,    53,    -1
};

/* YYRLINE[YYN] -- source line where rule number YYN was defined.  */
static const yytype_uint16 yyrline[] =
{
       0,    87,    87,    91,    92,    96,    97,    98,   106,   106,
     125,   127,   131,   132,   136,   142,   150,   151,   151,   161,
     161,   171,   177,   177,   187,   188,   189,   190,   191,   195,
     196,   197,   198,   199,   203,   204,   208,   212,   213,   217,
     223,   233,   234,   238,   252,   291,   292,   298,   300,   304,
     305,   313,   314,   315,   316,   317,   318,   319,   320,   324,
     324,   325,   329,   330,   334,   338,   361,   365,   366,   367,
     371,   372,   378,   380,   381,   385,   386,   390,   391,   392,
     396,   397,   415,   436,   460,   461,   469,   478,   484,   490,
     496,   502,   508,   514,   527,   528,   542,   543,   559,   560,
     566,   567,   573,   574,   577,   583,   584,   587,   590,   593,
     599,   600,   603,   609,   610,   613,   616,   622,   623,   624,
     625,   635,   648,   649,   650,   654,   666,   667,   668,   669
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
  "ctrl_statement", "ctrl_stmt_list", "ctrl_condition", "expression",
  "assignment_expression", "logical_or_expression",
  "logical_and_expression", "equality_expression", "relational_expression",
  "additive_expression", "multiplicative_expression", "unary_expression",
  "postfix_expression", "primary_expression", 0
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
      90,    90,    91,    91,    91,    92,    92,    93,    93,    93,
      94,    94,    95,    95,    96,    96,    96,    96,    97,    97,
      97,    97,    97,    97,    98,    98,    99,    99,   100,   100,
     101,   101,   102,   102,   102,   103,   103,   103,   103,   103,
     104,   104,   104,   105,   105,   105,   105,   106,   106,   106,
     106,   106,   107,   107,   107,   108,   108,   108,   108,   108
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
       5,     9,     0,     1,     1,     0,     1,     2,     2,     3,
       4,     3,    10,    12,     0,     3,     2,     3,     3,     3,
       3,     3,     3,     3,     1,     3,     1,     3,     1,     3,
       1,     3,     1,     3,     3,     1,     3,     3,     3,     3,
       1,     3,     3,     1,     3,     3,     3,     1,     2,     2,
       2,     2,     1,     2,     2,     1,     1,     1,     1,     3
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
     125,   126,   127,   128,     0,     0,     0,     0,     0,    44,
      94,    96,    98,   100,   102,   105,   110,   113,   117,   122,
       0,     0,    23,     0,     0,    34,     0,     8,     0,    14,
      49,     0,     0,   120,   121,   125,   118,   119,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   123,   124,    40,    38,     0,    18,    35,
      20,     0,    13,    50,    97,   129,    95,    99,   101,   103,
     104,   108,   109,   106,   107,   111,   112,   114,   115,   116,
      36,    59,     9,    61,    24,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    75,    66,     0,     0,    64,    51,
      24,    62,    52,    53,    54,    55,    56,    58,     0,     0,
       0,    24,    84,     0,     0,    24,    77,    78,     0,    76,
      57,     0,    60,    63,    65,   125,     0,     0,     0,    74,
       0,    73,    24,     0,    24,    81,    79,     0,     0,     0,
       0,     0,     0,     0,    24,    24,    75,     0,     0,     0,
      86,     0,     0,    80,    90,    91,    92,    93,    88,    89,
      84,    67,    70,     0,     0,     0,    87,    85,    69,    24,
      24,    75,     0,     0,     0,    68,     0,     0,     0,    24,
       0,    84,    71,    84,    24,    82,    84,    83
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,     8,     9,    10,    11,   121,    51,    52,    53,   156,
      49,    50,    36,   157,    83,    84,    85,    47,    48,    33,
      34,    35,    41,    42,   158,   159,   144,   160,   161,   162,
     163,   164,   190,   178,   165,   166,   167,   192,   186,   168,
      70,    71,    72,    73,    74,    75,    76,    77,    78,    79
};

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
#define YYPACT_NINF -200
static const yytype_int16 yypact[] =
{
     240,    82,   271,  -200,  -200,  -200,  -200,  -200,    19,    29,
    -200,  -200,    37,   296,    41,  -200,  -200,  -200,  -200,  -200,
     110,  -200,  -200,  -200,   137,   158,     3,  -200,  -200,   109,
     115,   -34,   161,   130,  -200,   143,   192,  -200,  -200,   271,
     195,  -200,   146,   148,    38,   374,   164,   -28,  -200,   271,
     271,   153,   168,  -200,   206,   156,   208,  -200,   148,  -200,
     169,  -200,  -200,  -200,   212,   213,   379,   379,   374,  -200,
    -200,   180,   182,    98,    48,   102,    75,  -200,   122,  -200,
     220,   192,  -200,    38,    28,  -200,   128,  -200,   271,  -200,
    -200,   170,   374,  -200,  -200,  -200,  -200,  -200,   -32,   374,
     379,   379,   379,   379,   379,   379,   379,   379,   379,   379,
     379,   379,   379,  -200,  -200,  -200,  -200,   -20,  -200,  -200,
    -200,   171,  -200,  -200,  -200,  -200,  -200,   182,    98,    48,
      48,   102,   102,   102,   102,    75,    75,  -200,  -200,  -200,
    -200,   173,  -200,  -200,   270,   174,   178,   186,   185,   188,
     238,   193,   199,   201,   374,  -200,   202,   296,  -200,  -200,
      47,  -200,  -200,  -200,  -200,  -200,  -200,  -200,    57,   398,
     374,   344,  -200,   374,   203,   270,  -200,  -200,   209,   223,
    -200,    38,  -200,  -200,  -200,   155,   190,   -27,   -25,  -200,
     214,   223,   100,   -23,   270,  -200,  -200,   243,   261,   264,
     265,   267,   268,   229,   270,   270,   374,   225,   288,   260,
    -200,    60,   171,  -200,  -200,  -200,  -200,  -200,  -200,  -200,
    -200,   291,  -200,   262,   311,   266,  -200,  -200,  -200,   162,
     270,   374,   108,   311,   295,  -200,   290,   292,   263,   270,
     269,  -200,  -200,  -200,   217,   322,  -200,   322
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -200,  -200,  -200,   314,  -200,  -200,  -200,  -200,   256,     0,
    -200,  -200,  -200,    16,     1,   301,    44,  -200,   274,   273,
     308,  -200,   321,  -200,  -171,  -119,  -200,  -200,   197,  -200,
    -200,  -200,  -200,  -199,  -200,  -200,  -187,  -134,   132,   -44,
      -5,  -200,   272,   280,    54,    68,    51,   -56,  -200,  -200
};

/* YYTABLE[YYPACT[STATE-NUM]].  What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule which
   number is the opposite.  If zero, do what YYDEFACT says.
   If YYTABLE_NINF, syntax error.  */
#define YYTABLE_NINF -73
static const yytype_int16 yytable[] =
{
      12,    69,   142,    20,   195,   210,    31,   223,    99,    12,
      96,    97,    81,    99,    26,    99,    13,    99,    39,    21,
      44,   125,    40,   213,    98,    13,   204,    82,   205,    -2,
     212,   140,   236,   221,   222,    15,    16,    17,    18,    19,
      54,    58,   210,     1,     2,     3,     4,     5,     6,    32,
      60,    61,    62,    63,   137,   138,   139,   210,   210,   235,
     210,     1,     2,     3,     4,     5,     6,   145,   242,   146,
     147,   148,   149,   150,   151,   152,   153,   154,    64,    65,
       7,   104,   105,   118,    32,    14,   229,   124,    23,    54,
     106,   107,    66,   228,   126,    27,    67,    99,   155,    68,
      99,   141,   182,    60,    61,    62,    63,   244,   184,   245,
     179,   227,   247,    28,     1,     2,     3,     4,     5,     6,
     207,   110,   111,   112,   148,   187,   188,   191,   119,   193,
     119,    64,    65,   102,   103,    15,    16,    17,    18,    19,
      29,   197,   198,   199,   200,    66,   108,   109,   211,    67,
     201,   202,    68,   113,   114,   208,   129,   130,   181,   135,
     136,    30,   179,    37,    43,    60,    61,    62,    63,    38,
      44,   189,   131,   132,   133,   134,     1,     2,     3,     4,
       5,     6,   207,   120,    45,   211,   148,   179,   197,   198,
     199,   200,   209,    64,    65,    46,    92,   201,   202,    55,
     211,   211,    56,   211,    40,    80,    87,    66,    88,    89,
      92,    67,    91,    90,    68,    93,    94,   234,   100,   101,
      60,    61,    62,    63,   115,   141,   169,   123,   143,   209,
     170,     1,     2,     3,     4,     5,     6,   207,   171,   172,
     173,   148,   174,   203,   209,   209,   214,   209,    64,    65,
     176,   175,   177,   180,     1,     2,     3,     4,     5,     6,
     196,   194,    66,    99,   215,   206,    67,   216,   217,    68,
     218,   219,   246,    60,    61,    62,    63,   224,    15,    16,
      17,    18,    19,   220,     1,     2,     3,     4,     5,     6,
     145,     7,   146,   147,   148,   149,   150,   151,   152,   153,
     154,    64,    65,    15,    16,    17,    18,    19,    24,    25,
     225,   226,   230,   231,   232,    66,   238,   241,   233,    67,
     243,   155,    68,    22,   141,    60,    61,    62,    63,   -24,
     -24,   -24,   -24,   -24,   -24,   -24,     1,     2,     3,     4,
       5,     6,   207,   239,   122,   240,   148,    60,    61,    62,
      63,    86,    59,    64,    65,   116,   117,   183,     1,     2,
       3,     4,     5,     6,    57,   237,     0,    66,     0,     0,
       0,    67,   127,     0,    68,    64,    65,    60,    61,    62,
      63,   128,    95,    61,    62,    63,     0,     0,     0,    66,
       0,     0,     0,    67,     0,   -72,    68,     0,     0,     0,
       0,   185,    61,    62,    63,    64,    65,     0,     0,     0,
      64,    65,     0,     0,     0,     0,     0,     0,     0,    66,
       0,     0,     0,    67,    66,     0,    68,     0,    67,    64,
      65,    68,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    66,     0,     0,     0,    67,     0,     0,
      68
};

static const yytype_int16 yycheck[] =
{
       0,    45,   121,     2,   175,   192,     3,   206,    40,     9,
      66,    67,    40,    40,    13,    40,     0,    40,    52,     0,
      40,    53,    56,   194,    68,     9,    53,    55,    53,     0,
      53,    51,   231,   204,   205,     7,     8,     9,    10,    11,
      39,     3,   229,    14,    15,    16,    17,    18,    19,    46,
       3,     4,     5,     6,   110,   111,   112,   244,   245,   230,
     247,    14,    15,    16,    17,    18,    19,    20,   239,    22,
      23,    24,    25,    26,    27,    28,    29,    30,    31,    32,
      51,    33,    34,    55,    46,     3,   220,    92,    51,    88,
      42,    43,    45,   212,    99,    54,    49,    40,    51,    52,
      40,    54,    55,     3,     4,     5,     6,   241,    51,   243,
     154,    51,   246,     3,    14,    15,    16,    17,    18,    19,
      20,    46,    47,    48,    24,   169,   170,   171,    84,   173,
      86,    31,    32,    35,    36,     7,     8,     9,    10,    11,
       3,    33,    34,    35,    36,    45,    44,    45,   192,    49,
      42,    43,    52,    31,    32,    55,   102,   103,   157,   108,
     109,     3,   206,    54,     3,     3,     4,     5,     6,    54,
      40,   171,   104,   105,   106,   107,    14,    15,    16,    17,
      18,    19,    20,    55,    41,   229,    24,   231,    33,    34,
      35,    36,   192,    31,    32,     3,    41,    42,    43,     4,
     244,   245,    56,   247,    56,    41,    53,    45,    40,     3,
      41,    49,     4,    57,    52,     3,     3,    55,    38,    37,
       3,     4,     5,     6,     4,    54,    52,    57,    55,   229,
      52,    14,    15,    16,    17,    18,    19,    20,    52,    54,
      52,    24,     4,    53,   244,   245,     3,   247,    31,    32,
      51,    58,    51,    51,    14,    15,    16,    17,    18,    19,
      51,    58,    45,    40,     3,    51,    49,     3,     3,    52,
       3,     3,    55,     3,     4,     5,     6,    52,     7,     8,
       9,    10,    11,    54,    14,    15,    16,    17,    18,    19,
      20,    51,    22,    23,    24,    25,    26,    27,    28,    29,
      30,    31,    32,     7,     8,     9,    10,    11,    12,    13,
      22,    51,    21,    51,     3,    45,    21,    54,    52,    49,
      51,    51,    52,     9,    54,     3,     4,     5,     6,     7,
       8,     9,    10,    11,    12,    13,    14,    15,    16,    17,
      18,    19,    20,    53,    88,    53,    24,     3,     4,     5,
       6,    50,    44,    31,    32,    81,    83,   160,    14,    15,
      16,    17,    18,    19,    43,   233,    -1,    45,    -1,    -1,
      -1,    49,   100,    -1,    52,    31,    32,     3,     4,     5,
       6,   101,     3,     4,     5,     6,    -1,    -1,    -1,    45,
      -1,    -1,    -1,    49,    -1,    51,    52,    -1,    -1,    -1,
      -1,     3,     4,     5,     6,    31,    32,    -1,    -1,    -1,
      31,    32,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    45,
      -1,    -1,    -1,    49,    45,    -1,    52,    -1,    49,    31,
      32,    52,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    45,    -1,    -1,    -1,    49,    -1,    -1,
      52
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
       3,     4,     5,     6,    31,    32,    45,    49,    52,    98,
      99,   100,   101,   102,   103,   104,   105,   106,   107,   108,
      41,    40,    55,    73,    74,    75,    74,    53,    40,     3,
      57,     4,    41,     3,     3,     3,   106,   106,    98,    40,
      38,    37,    35,    36,    33,    34,    42,    43,    44,    45,
      46,    47,    48,    31,    32,     4,    77,    78,    55,    75,
      55,    64,    67,    57,    99,    53,    99,   101,   102,   103,
     103,   104,   104,   104,   104,   105,   105,   106,   106,   106,
      51,    54,    84,    55,    85,    20,    22,    23,    24,    25,
      26,    27,    28,    29,    30,    51,    68,    72,    83,    84,
      86,    87,    88,    89,    90,    93,    94,    95,    98,    52,
      52,    52,    54,    52,     4,    58,    51,    51,    92,    98,
      51,    73,    55,    87,    51,     3,    97,    98,    98,    68,
      91,    98,    96,    98,    58,    83,    51,    33,    34,    35,
      36,    42,    43,    53,    53,    53,    51,    20,    55,    68,
      95,    98,    53,    83,     3,     3,     3,     3,     3,     3,
      54,    83,    83,    92,    52,    22,    51,    51,    84,    96,
      21,    51,     3,    52,    55,    83,    92,    97,    21,    53,
      53,    54,    83,    51,    96,    96,    55,    96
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
#line 106 "src\\parser.y"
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
#line 119 "src\\parser.y"
    {
        scope_exit();
        free((yyvsp[(3) - (8)].sval));
      ;}
    break;

  case 14:

/* Line 1464 of yacc.c  */
#line 136 "src\\parser.y"
    {
        symtab_insert((yyvsp[(2) - (2)].sval), KIND_PARAMETER, current_base_type,
                       SC_NONE, scope_current() + 1,
                       (yylsp[(2) - (2)]).first_line, (yylsp[(2) - (2)]).first_column, current_filename);
        free((yyvsp[(2) - (2)].sval));
      ;}
    break;

  case 17:

/* Line 1464 of yacc.c  */
#line 151 "src\\parser.y"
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
#line 158 "src\\parser.y"
    {
        scope_exit();
      ;}
    break;

  case 19:

/* Line 1464 of yacc.c  */
#line 161 "src\\parser.y"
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
#line 168 "src\\parser.y"
    {
        scope_exit();
      ;}
    break;

  case 21:

/* Line 1464 of yacc.c  */
#line 171 "src\\parser.y"
    {
        symtab_insert((yyvsp[(3) - (3)].sval), KIND_TYPEDEF, current_base_type, SC_NONE,
                       scope_current(), (yylsp[(3) - (3)]).first_line, (yylsp[(3) - (3)]).first_column,
                       current_filename);
        free((yyvsp[(3) - (3)].sval));
      ;}
    break;

  case 22:

/* Line 1464 of yacc.c  */
#line 177 "src\\parser.y"
    {
        symtab_insert((yyvsp[(2) - (3)].sval), KIND_ENUM_CONST, TYPE_ENUM, SC_NONE,
                       scope_current(), (yylsp[(2) - (3)]).first_line, (yylsp[(2) - (3)]).first_column,
                       current_filename);
        free((yyvsp[(2) - (3)].sval));
      ;}
    break;

  case 24:

/* Line 1464 of yacc.c  */
#line 187 "src\\parser.y"
    { current_storage = SC_NONE; ;}
    break;

  case 25:

/* Line 1464 of yacc.c  */
#line 188 "src\\parser.y"
    { current_storage = SC_AUTO; ;}
    break;

  case 26:

/* Line 1464 of yacc.c  */
#line 189 "src\\parser.y"
    { current_storage = SC_STATIC; ;}
    break;

  case 27:

/* Line 1464 of yacc.c  */
#line 190 "src\\parser.y"
    { current_storage = SC_EXTERN; ;}
    break;

  case 28:

/* Line 1464 of yacc.c  */
#line 191 "src\\parser.y"
    { current_storage = SC_REGISTER; ;}
    break;

  case 29:

/* Line 1464 of yacc.c  */
#line 195 "src\\parser.y"
    { current_base_type = TYPE_VOID; ;}
    break;

  case 30:

/* Line 1464 of yacc.c  */
#line 196 "src\\parser.y"
    { current_base_type = TYPE_INT; ;}
    break;

  case 31:

/* Line 1464 of yacc.c  */
#line 197 "src\\parser.y"
    { current_base_type = TYPE_FLOAT; ;}
    break;

  case 32:

/* Line 1464 of yacc.c  */
#line 198 "src\\parser.y"
    { current_base_type = TYPE_CHAR; ;}
    break;

  case 33:

/* Line 1464 of yacc.c  */
#line 199 "src\\parser.y"
    { current_base_type = TYPE_DOUBLE; ;}
    break;

  case 39:

/* Line 1464 of yacc.c  */
#line 217 "src\\parser.y"
    {
        symtab_insert((yyvsp[(1) - (1)].sval), KIND_ENUM_CONST, TYPE_INT, SC_NONE,
                       scope_current(), (yylsp[(1) - (1)]).first_line, (yylsp[(1) - (1)]).first_column,
                       current_filename);
        free((yyvsp[(1) - (1)].sval));
      ;}
    break;

  case 40:

/* Line 1464 of yacc.c  */
#line 223 "src\\parser.y"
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
#line 238 "src\\parser.y"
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
#line 252 "src\\parser.y"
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

            /* PE6: generate IC for initialiser */
            printf("\nIC for '%s = ...':\n", (yyvsp[(1) - (3)].sval));
            icg_generate((yyvsp[(3) - (3)].ast));
            /* Also emit the assignment to the variable */
            /* (icg_generate for AST_ASSIGN already handles this) */

            ast_free((yyvsp[(3) - (3)].ast));
        }
        current_storage = SC_NONE;
        free((yyvsp[(1) - (3)].sval));
      ;}
    break;

  case 45:

/* Line 1464 of yacc.c  */
#line 291 "src\\parser.y"
    { (yyval.sval) = (yyvsp[(1) - (2)].sval); ;}
    break;

  case 46:

/* Line 1464 of yacc.c  */
#line 292 "src\\parser.y"
    {
        /* pointer declarator */
        (yyval.sval) = (yyvsp[(2) - (3)].sval);
      ;}
    break;

  case 59:

/* Line 1464 of yacc.c  */
#line 324 "src\\parser.y"
    { scope_enter(); ;}
    break;

  case 60:

/* Line 1464 of yacc.c  */
#line 324 "src\\parser.y"
    { scope_exit(); ;}
    break;

  case 65:

/* Line 1464 of yacc.c  */
#line 338 "src\\parser.y"
    {
        /* PE5: print AST tree + postorder */
        if ((yyvsp[(1) - (2)].ast)) {
            double val = ast_evaluate((yyvsp[(1) - (2)].ast));
            printf("\nAST:\n");
            ast_print_tree((yyvsp[(1) - (2)].ast), "  ", 0);
            printf("Postorder: ");
            ast_print_postorder((yyvsp[(1) - (2)].ast));
            printf("\n");
            if ((yyvsp[(1) - (2)].ast)->type == AST_ASSIGN) {
                printf("  => %s = ", (yyvsp[(1) - (2)].ast)->name);
                if (val == (int)val)
                    printf("%d\n", (int)val);
                else
                    printf("%g\n", val);
            }

            /* PE6: generate IC */
            icg_generate((yyvsp[(1) - (2)].ast));

            ast_free((yyvsp[(1) - (2)].ast));
        }
      ;}
    break;

  case 67:

/* Line 1464 of yacc.c  */
#line 365 "src\\parser.y"
    { if ((yyvsp[(3) - (5)].ast)) ast_free((yyvsp[(3) - (5)].ast)); ;}
    break;

  case 68:

/* Line 1464 of yacc.c  */
#line 366 "src\\parser.y"
    { if ((yyvsp[(3) - (7)].ast)) ast_free((yyvsp[(3) - (7)].ast)); ;}
    break;

  case 69:

/* Line 1464 of yacc.c  */
#line 367 "src\\parser.y"
    { if ((yyvsp[(3) - (5)].ast)) ast_free((yyvsp[(3) - (5)].ast)); ;}
    break;

  case 70:

/* Line 1464 of yacc.c  */
#line 371 "src\\parser.y"
    { if ((yyvsp[(3) - (5)].ast)) ast_free((yyvsp[(3) - (5)].ast)); ;}
    break;

  case 71:

/* Line 1464 of yacc.c  */
#line 372 "src\\parser.y"
    {
        if ((yyvsp[(5) - (9)].ast)) ast_free((yyvsp[(5) - (9)].ast));
        if ((yyvsp[(7) - (9)].ast)) ast_free((yyvsp[(7) - (9)].ast));
      ;}
    break;

  case 73:

/* Line 1464 of yacc.c  */
#line 380 "src\\parser.y"
    { if ((yyvsp[(1) - (1)].ast)) ast_free((yyvsp[(1) - (1)].ast)); ;}
    break;

  case 75:

/* Line 1464 of yacc.c  */
#line 385 "src\\parser.y"
    { (yyval.ast) = NULL; ;}
    break;

  case 76:

/* Line 1464 of yacc.c  */
#line 386 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 79:

/* Line 1464 of yacc.c  */
#line 392 "src\\parser.y"
    { if ((yyvsp[(2) - (3)].ast)) ast_free((yyvsp[(2) - (3)].ast)); ;}
    break;

  case 82:

/* Line 1464 of yacc.c  */
#line 415 "src\\parser.y"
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

        printf("\n=== Assignment 2: do-while IC ===\n");
        icg_generate(full);

        ast_free(full);
        (yyval.ast) = NULL;
      ;}
    break;

  case 83:

/* Line 1464 of yacc.c  */
#line 436 "src\\parser.y"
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

        printf("\n=== Assignment 2: if-else IC ===\n");
        icg_generate(full);

        ast_free(full);
        (yyval.ast) = NULL;
      ;}
    break;

  case 84:

/* Line 1464 of yacc.c  */
#line 460 "src\\parser.y"
    { (yyval.ast) = NULL; ;}
    break;

  case 85:

/* Line 1464 of yacc.c  */
#line 461 "src\\parser.y"
    {
        ASTNode *expr = (yyvsp[(2) - (3)].ast);
        if ((yyvsp[(1) - (3)].ast) == NULL) {
            (yyval.ast) = expr;
        } else {
            (yyval.ast) = ast_make_stmtlist((yyvsp[(1) - (3)].ast), expr);
        }
      ;}
    break;

  case 86:

/* Line 1464 of yacc.c  */
#line 469 "src\\parser.y"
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

  case 87:

/* Line 1464 of yacc.c  */
#line 478 "src\\parser.y"
    {
        (yyval.ast) = (yyvsp[(1) - (3)].ast);  /* declarations don't produce AST nodes here */
      ;}
    break;

  case 88:

/* Line 1464 of yacc.c  */
#line 484 "src\\parser.y"
    {
        ASTNode *l = ast_make_id((yyvsp[(1) - (3)].sval));
        ASTNode *r = ast_make_id((yyvsp[(3) - (3)].sval));
        (yyval.ast) = ast_make_relop("<", l, r);
        free((yyvsp[(1) - (3)].sval)); free((yyvsp[(3) - (3)].sval));
      ;}
    break;

  case 89:

/* Line 1464 of yacc.c  */
#line 490 "src\\parser.y"
    {
        ASTNode *l = ast_make_id((yyvsp[(1) - (3)].sval));
        ASTNode *r = ast_make_id((yyvsp[(3) - (3)].sval));
        (yyval.ast) = ast_make_relop(">", l, r);
        free((yyvsp[(1) - (3)].sval)); free((yyvsp[(3) - (3)].sval));
      ;}
    break;

  case 90:

/* Line 1464 of yacc.c  */
#line 496 "src\\parser.y"
    {
        ASTNode *l = ast_make_id((yyvsp[(1) - (3)].sval));
        ASTNode *r = ast_make_id((yyvsp[(3) - (3)].sval));
        (yyval.ast) = ast_make_relop("<=", l, r);
        free((yyvsp[(1) - (3)].sval)); free((yyvsp[(3) - (3)].sval));
      ;}
    break;

  case 91:

/* Line 1464 of yacc.c  */
#line 502 "src\\parser.y"
    {
        ASTNode *l = ast_make_id((yyvsp[(1) - (3)].sval));
        ASTNode *r = ast_make_id((yyvsp[(3) - (3)].sval));
        (yyval.ast) = ast_make_relop(">=", l, r);
        free((yyvsp[(1) - (3)].sval)); free((yyvsp[(3) - (3)].sval));
      ;}
    break;

  case 92:

/* Line 1464 of yacc.c  */
#line 508 "src\\parser.y"
    {
        ASTNode *l = ast_make_id((yyvsp[(1) - (3)].sval));
        ASTNode *r = ast_make_id((yyvsp[(3) - (3)].sval));
        (yyval.ast) = ast_make_relop("==", l, r);
        free((yyvsp[(1) - (3)].sval)); free((yyvsp[(3) - (3)].sval));
      ;}
    break;

  case 93:

/* Line 1464 of yacc.c  */
#line 514 "src\\parser.y"
    {
        ASTNode *l = ast_make_id((yyvsp[(1) - (3)].sval));
        ASTNode *r = ast_make_id((yyvsp[(3) - (3)].sval));
        (yyval.ast) = ast_make_relop("!=", l, r);
        free((yyvsp[(1) - (3)].sval)); free((yyvsp[(3) - (3)].sval));
      ;}
    break;

  case 94:

/* Line 1464 of yacc.c  */
#line 527 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 95:

/* Line 1464 of yacc.c  */
#line 528 "src\\parser.y"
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

  case 96:

/* Line 1464 of yacc.c  */
#line 542 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 97:

/* Line 1464 of yacc.c  */
#line 543 "src\\parser.y"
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

  case 98:

/* Line 1464 of yacc.c  */
#line 559 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 99:

/* Line 1464 of yacc.c  */
#line 560 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('|', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 100:

/* Line 1464 of yacc.c  */
#line 566 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 101:

/* Line 1464 of yacc.c  */
#line 567 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('&', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 102:

/* Line 1464 of yacc.c  */
#line 573 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 103:

/* Line 1464 of yacc.c  */
#line 574 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('e', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 104:

/* Line 1464 of yacc.c  */
#line 577 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('n', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 105:

/* Line 1464 of yacc.c  */
#line 583 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 106:

/* Line 1464 of yacc.c  */
#line 584 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('<', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 107:

/* Line 1464 of yacc.c  */
#line 587 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('>', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 108:

/* Line 1464 of yacc.c  */
#line 590 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('l', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 109:

/* Line 1464 of yacc.c  */
#line 593 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('g', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 110:

/* Line 1464 of yacc.c  */
#line 599 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 111:

/* Line 1464 of yacc.c  */
#line 600 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('+', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 112:

/* Line 1464 of yacc.c  */
#line 603 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('-', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 113:

/* Line 1464 of yacc.c  */
#line 609 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 114:

/* Line 1464 of yacc.c  */
#line 610 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('*', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 115:

/* Line 1464 of yacc.c  */
#line 613 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('/', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 116:

/* Line 1464 of yacc.c  */
#line 616 "src\\parser.y"
    {
        (yyval.ast) = ast_make_binop('%', (yyvsp[(1) - (3)].ast), (yyvsp[(3) - (3)].ast));
      ;}
    break;

  case 117:

/* Line 1464 of yacc.c  */
#line 622 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 118:

/* Line 1464 of yacc.c  */
#line 623 "src\\parser.y"
    { (yyval.ast) = ast_make_unary('-', (yyvsp[(2) - (2)].ast)); ;}
    break;

  case 119:

/* Line 1464 of yacc.c  */
#line 624 "src\\parser.y"
    { (yyval.ast) = ast_make_unary('!', (yyvsp[(2) - (2)].ast)); ;}
    break;

  case 120:

/* Line 1464 of yacc.c  */
#line 625 "src\\parser.y"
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

  case 121:

/* Line 1464 of yacc.c  */
#line 635 "src\\parser.y"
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

  case 122:

/* Line 1464 of yacc.c  */
#line 648 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (1)].ast); ;}
    break;

  case 123:

/* Line 1464 of yacc.c  */
#line 649 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (2)].ast); ;}
    break;

  case 124:

/* Line 1464 of yacc.c  */
#line 650 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(1) - (2)].ast); ;}
    break;

  case 125:

/* Line 1464 of yacc.c  */
#line 654 "src\\parser.y"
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

  case 126:

/* Line 1464 of yacc.c  */
#line 666 "src\\parser.y"
    { (yyval.ast) = ast_make_num((double)(yyvsp[(1) - (1)].ival)); ;}
    break;

  case 127:

/* Line 1464 of yacc.c  */
#line 667 "src\\parser.y"
    { (yyval.ast) = ast_make_num((yyvsp[(1) - (1)].dval)); ;}
    break;

  case 128:

/* Line 1464 of yacc.c  */
#line 668 "src\\parser.y"
    { (yyval.ast) = ast_make_num((double)(yyvsp[(1) - (1)].ival)); ;}
    break;

  case 129:

/* Line 1464 of yacc.c  */
#line 669 "src\\parser.y"
    { (yyval.ast) = (yyvsp[(2) - (3)].ast); ;}
    break;



/* Line 1464 of yacc.c  */
#line 2610 "generated\\parser.tab.c"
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
#line 672 "src\\parser.y"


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
    icg_init();

    if (argc == 2) {
        current_filename = argv[1];
        yyin = fopen(argv[1], "r");
        if (!yyin) {
            perror(argv[1]);
            return 1;
        }
    }

    printf("=== PE5 + PE6: AST, Postorder & ICG ===\n");
    result = yyparse();

    if (result == 0 && semantic_errors == 0) {
        printf("\nSyntax valid. No semantic errors.\n");
    } else if (result == 0) {
        printf("\nSyntax valid, but %d semantic error(s) detected.\n", semantic_errors);
    } else {
        printf("\nParsing failed.\n");
    }

    /* Print the final IC table */
    icg_print();

    /* PE3: Print the complete symbol table */
    printf("\n=== PE3: Symbol Table ===");
    symtab_print();

    if (yyin && yyin != stdin)
        fclose(yyin);

    return (result == 0 && semantic_errors == 0) ? 0 : 1;
}

