/* Invaluable - demo-replay test mode and per-tick state fingerprints (plan stage 4).
 *
 * Controlled by environment variables, which tools/demo_check.py sets for each run:
 *   INVALUABLE_DEMO=<level>   play misc\game<level>.rec as a timedemo (no frame cap) and exit.
 *                             Playable recordings: levels 1-4, 30 and 31 (31 = the -timedemo one).
 *                             game0.rec is for CAVE1, a cut level whose files are missing.
 *   INVALUABLE_FPLOG=<path>   write one state fingerprint per game tick to this file.
 *   INVALUABLE_HOOKS=0|1      overrides [hooks] enabled in invaluable.ini.
 *   INVALUABLE_BREAK=<tick>   deliberately disturb the game state at this tick, to prove
 *                             the comparison catches a difference.
 */
#ifndef INV_TEST_H
#define INV_TEST_H

/* Reads the environment and sets up test mode. Call from DLL start-up, before WinMain.
 * probes_path: where to write the stage 4b probe log, or NULL for no probes. */
void test_init(const char *probes_path);
void test_shutdown(void);

/* Returns the integer value of an environment variable, or def if it is not set. */
int test_env_int(const char *name, int def);

#endif
