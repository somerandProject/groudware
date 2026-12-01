// rea decompile_all
// name: FUN_00abd808
// address: 0xabd808
// body: available
// range: 0xabd808-0xabd91f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00abd808(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 local_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  
  uVar2 = *param_1;
  FUN_0121c350(auStack_88,param_1 + 1,0,0x7fffffff);
                    /* try { // try from 00abd84c to 00abd85f has its CatchHandler @ 00abd980 */
  FUN_0121c350(auStack_78,param_1 + 3,0,0x7fffffff);
                    /* try { // try from 00abd860 to 00abd867 has its CatchHandler @ 00abd964 */
  puVar1 = operator_new(0x30);
  local_68 = uVar2;
                    /* try { // try from 00abd87c to 00abd88f has its CatchHandler @ 00abd954 */
  FUN_0121c350(auStack_60,auStack_88,0,0x7fffffff);
                    /* try { // try from 00abd894 to 00abd8a7 has its CatchHandler @ 00abd944 */
  FUN_0121c350(auStack_50,auStack_78,0,0x7fffffff);
  *puVar1 = &PTR_LAB_013d6860;
  puVar1[1] = local_68;
                    /* try { // try from 00abd8bc to 00abd8cf has its CatchHandler @ 00abd934 */
  FUN_0121c350(puVar1 + 2,auStack_60,0,0x7fffffff);
                    /* try { // try from 00abd8d4 to 00abd8e3 has its CatchHandler @ 00abd920 */
  FUN_0121c350(puVar1 + 4,auStack_50,0,0x7fffffff);
  FUN_0121c4d4(auStack_50);
  FUN_0121c4d4(auStack_60);
  FUN_0121c4d4(auStack_78);
  FUN_0121c4d4(auStack_88);
  return puVar1;
}

