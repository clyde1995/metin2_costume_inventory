#include "stdafx.h"
#include "start_position.h"


char g_nation_name[4][32] =
{
	"",
	"\xBD\xC5\xBC\xF6\xB1\xB9",
	"\xC3\xB5\xC1\xB6\xB1\xB9",
	"\xC1\xF8\xB3\xEB\xB1\xB9",
};

//	LC_TEXT("\xBD\xC5\xBC\xF6\xB1\xB9")
//	LC_TEXT("\xC3\xB5\xC1\xB6\xB1\xB9")
//	LC_TEXT("\xC1\xF8\xB3\xEB\xB1\xB9")

int g_start_map[4] =
{
	0,	// reserved
	1,	// 신수국
	21,	// 천조국
	41	// 진노국
};

DWORD g_start_position[4][2] =
{
	{      0,      0 },	// reserved
	{ 469300, 964200 },	// 신수국
	{  55700, 157900 },	// 천조국
	{ 969600, 278400 }	// 진노국
};


DWORD arena_return_position[4][2] =
{
	{       0,  0       },
	{   347600, 882700  }, // 자양현
	{   138600, 236600  }, // 복정현
	{   857200, 251800  }  // 박라현
};


DWORD g_create_position[4][2] = 
{
	{		0,		0 },
	{ 459800, 953900 },
	{ 52070, 166600 },
	{ 957300, 255200 },	
};

DWORD g_create_position_canada[4][2] = 
{
	{		0,		0 },
	{ 457100, 946900 },
	{ 45700, 166500 },
	{ 966300, 288300 },	
};

