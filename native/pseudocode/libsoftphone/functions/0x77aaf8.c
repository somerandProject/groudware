// rea decompile_all
// name: FUN_0077aaf8
// address: 0x77aaf8
// body: available
// range: 0x77aaf8-0x77abf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0077aaf8(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined4 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined4 *local_60;
  undefined4 local_58;
  undefined *local_50;
  undefined4 local_48;
  undefined *local_40;
  undefined4 local_38;
  undefined1 auStack_30 [16];
  
  *(undefined4 *)(param_1 + 1) = 0;
  local_40 = &DAT_002b3202;
  local_38 = 1;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
                    /* try { // try from 0077ab30 to 0077ab3b has its CatchHandler @ 0077ac20 */
  FUN_0121d03c(param_1,&local_40);
                    /* try { // try from 0077ab3c to 0077ab43 has its CatchHandler @ 0077ac1c */
  FUN_0077ac34(param_1);
  local_48 = 1;
  local_50 = &DAT_002bf2eb;
                    /* try { // try from 0077ab58 to 0077ab63 has its CatchHandler @ 0077ac18 */
  uVar1 = FUN_0121d03c(param_1,&local_50);
                    /* try { // try from 0077ab68 to 0077ab77 has its CatchHandler @ 0077ac14 */
  FUN_0064b25c(auStack_30,&DAT_01430f90);
                    /* try { // try from 0077ab78 to 0077ab8b has its CatchHandler @ 0077ac04 */
  FUN_0121dcc0(auStack_30,0,0x5b,1);
  local_70 = (undefined4 *)local_64;
  local_68 = 0;
  local_64[0] = 0;
  FUN_0121c688(&local_70,auStack_30);
  FUN_0121c4d4(auStack_30);
  local_60 = &DAT_002bc31a;
  if (local_70 != (undefined4 *)0x0) {
    local_60 = local_70;
  }
  local_58 = local_68;
                    /* try { // try from 0077abd4 to 0077abdf has its CatchHandler @ 0077abf8 */
  FUN_0121d03c(uVar1,&local_60);
  FUN_0121c4d4(&local_70);
  return;
}

