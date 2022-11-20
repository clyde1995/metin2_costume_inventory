#pragma once

#define WIN32_LEAN_AND_MEAN		// Exclude rarely-used stuff from Windows headers

#include <assert.h>
//#include <crtdbg.h>

//#include "Forest.h"
#include "SpeedTreeForestDirectX8.h"

// Armadillo nanomite protection
#if !defined(NANOBEGIN) && !defined(NANOEND)
	#ifdef _DEBUG
		#define NANOBEGIN
		#define NANOEND
	#else
		#include <armadillo/SecuredSections.h>
	#endif
#endif
