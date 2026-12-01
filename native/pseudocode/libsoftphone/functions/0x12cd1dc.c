// rea decompile_all
// name: FUN_012cd1dc
// address: 0x12cd1dc
// body: available
// range: 0x12cd1dc-0x12cd2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_012cd1dc(undefined8 param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  long lStack_1d0;
  undefined4 auStack_1c8 [3];
  char local_1b9;
  long local_b8;
  undefined4 local_b0 [24];
  undefined4 *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
                    /* try { // try from 012cd1f8 to 012cd207 has its CatchHandler @ 012cd2d8 */
  FUN_012ccf9c(&lStack_1d0,&DAT_014a3368,param_1);
  local_38 = 0xc;
  local_40 = "<no message>";
                    /* try { // try from 012cd21c to 012cd22b has its CatchHandler @ 012cd2bc */
  FUN_0121c414(&local_b8,&local_40);
  puVar1 = auStack_1c8;
  plVar2 = &lStack_1d0;
  if (local_1b9 != '\0') {
    puVar1 = local_b0;
    plVar2 = &local_b8;
  }
  local_48 = *puVar1;
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)*plVar2 != (undefined4 *)0x0) {
    local_50 = (undefined4 *)*plVar2;
  }
                    /* try { // try from 012cd268 to 012cd273 has its CatchHandler @ 012cd2a8 */
  uVar3 = FUN_0121d03c(param_2,&local_50);
  FUN_0121c4d4(&local_b8);
  if (local_1b9 == '\0') {
    FUN_0121c4d4(&lStack_1d0);
  }
  return uVar3;
}

