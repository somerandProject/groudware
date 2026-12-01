// rea decompile_all
// name: FUN_00bb3fb4
// address: 0xbb3fb4
// body: available
// range: 0xbb3fb4-0xbb4123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb3fb4(undefined8 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_f0;
  undefined4 local_e8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined1 auStack_a8 [104];
  ulong local_40;
  int local_38;
  
  if (((DAT_014693c0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_014693c0), iVar2 != 0)) {
    DAT_014693b8 = 0;
    DAT_014693bc = 0;
    DAT_014693b0 = (undefined4 *)&DAT_014693bc;
    __cxa_atexit(FUN_00658b84,&DAT_014693b0,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_014693c0);
  }
  if (DAT_014693b8 == 0) {
    FUN_0108be20(auStack_a8);
                    /* try { // try from 00bb3ff8 to 00bb3fff has its CatchHandler @ 00bb4130 */
    FUN_00c6ff88(&local_c0);
    local_e8 = local_b8;
    local_f0 = local_c0;
    local_b8 = 0;
    local_c0 = &DAT_002bc31a;
    FUN_0108bf14(auStack_a8,&local_f0);
    FUN_0108be9c(auStack_a8,0x2e);
                    /* try { // try from 00bb4030 to 00bb4037 has its CatchHandler @ 00bb412c */
    FUN_00c6fd3c(&local_c0);
    local_e8 = local_b8;
    local_f0 = local_c0;
    local_b8 = 0;
    local_c0 = &DAT_002bc31a;
    FUN_0108bf14(auStack_a8,&local_f0);
    FUN_0108d0a8(&local_c0,auStack_a8);
                    /* try { // try from 00bb4068 to 00bb407b has its CatchHandler @ 00bb4128 */
    FUN_0070ea6c(&local_f0,&local_c0,1);
    local_40 = (ulong)&local_f0 | 4;
    local_38 = (int)local_f0 + -1;
                    /* try { // try from 00bb4090 to 00bb409f has its CatchHandler @ 00bb4124 */
    FUN_0121cc9c(&DAT_014693b0,&local_40);
    FUN_0108be68(auStack_a8);
  }
  *(int *)(param_1 + 1) = DAT_014693b8;
  puVar1 = &DAT_002bc31a;
  if (DAT_014693b0 != (undefined4 *)0x0) {
    puVar1 = DAT_014693b0;
  }
  *param_1 = puVar1;
  return;
}

