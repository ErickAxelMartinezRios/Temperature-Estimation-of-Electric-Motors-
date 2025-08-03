/*
 * File: LPTNLTITONE_ca.h
 *
 * Abstract: Tests assumptions in the generated code.
 */

#ifndef LPTNLTITONE_CA_H
#define LPTNLTITONE_CA_H

/* preprocessor validation checks */
#include "LPTNLTITONE_ca_preproc.h"
#include "coder_assumptions_hwimpl.h"

/* variables holding test results */
extern CA_HWImpl_TestResults CA_LPTNLTITONE_HWRes;
extern CA_PWS_TestResults CA_LPTNLTITONE_PWSRes;

/* variables holding "expected" and "actual" hardware implementation */
extern const CA_HWImpl CA_LPTNLTITONE_ExpHW;
extern CA_HWImpl CA_LPTNLTITONE_ActHW;

/* entry point function to run tests */
void LPTNLTITONE_caRunTests(void);

#endif                                 /* LPTNLTITONE_CA_H */
