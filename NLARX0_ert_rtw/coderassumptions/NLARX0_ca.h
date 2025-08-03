/*
 * File: NLARX0_ca.h
 *
 * Abstract: Tests assumptions in the generated code.
 */

#ifndef NLARX0_CA_H
#define NLARX0_CA_H

/* preprocessor validation checks */
#include "NLARX0_ca_preproc.h"
#include "coder_assumptions_hwimpl.h"

/* variables holding test results */
extern CA_HWImpl_TestResults CA_NLARX0_HWRes;
extern CA_PWS_TestResults CA_NLARX0_PWSRes;

/* variables holding "expected" and "actual" hardware implementation */
extern const CA_HWImpl CA_NLARX0_ExpHW;
extern CA_HWImpl CA_NLARX0_ActHW;

/* entry point function to run tests */
void NLARX0_caRunTests(void);

#endif                                 /* NLARX0_CA_H */
