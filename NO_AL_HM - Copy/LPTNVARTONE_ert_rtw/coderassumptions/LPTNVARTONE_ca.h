/*
 * File: LPTNVARTONE_ca.h
 *
 * Abstract: Tests assumptions in the generated code.
 */

#ifndef LPTNVARTONE_CA_H
#define LPTNVARTONE_CA_H

/* preprocessor validation checks */
#include "LPTNVARTONE_ca_preproc.h"
#include "coder_assumptions_hwimpl.h"

/* variables holding test results */
extern CA_HWImpl_TestResults CA_LPTNVARTONE_HWRes;
extern CA_PWS_TestResults CA_LPTNVARTONE_PWSRes;

/* variables holding "expected" and "actual" hardware implementation */
extern const CA_HWImpl CA_LPTNVARTONE_ExpHW;
extern CA_HWImpl CA_LPTNVARTONE_ActHW;

/* entry point function to run tests */
void LPTNVARTONE_caRunTests(void);

#endif                                 /* LPTNVARTONE_CA_H */
