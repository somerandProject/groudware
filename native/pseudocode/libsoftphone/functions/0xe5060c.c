// rea decompile_all
// name: FUN_00e5060c
// address: 0xe5060c
// body: available
// range: 0xe5060c-0xe507df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e5060c(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 auStack_48 [16];
  long *local_38;
  char *local_30;
  undefined4 local_28;
  
  uVar3 = *param_1;
  local_30 = "INVITE";
  local_28 = 6;
  FUN_0121c414(auStack_48,&local_30);
                    /* try { // try from 00e50644 to 00e50663 has its CatchHandler @ 00e507e8 */
  FUN_00e51a18(&local_38,uVar3,auStack_48,param_1,&LAB_00e51b14,0);
  plVar1 = local_38;
  local_38 = (long *)0x0;
  plVar2 = (long *)param_1[9];
  param_1[9] = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
    if (local_38 != (long *)0x0) {
      (**(code **)(*local_38 + 8))();
    }
  }
  local_38 = (long *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_48);
  uVar3 = *param_1;
  local_28 = 6;
  local_30 = "CANCEL";
  FUN_0121c414(auStack_48,&local_30);
                    /* try { // try from 00e506d4 to 00e506f3 has its CatchHandler @ 00e507e4 */
  FUN_00e51bd4(&local_38,uVar3,auStack_48,param_1,&LAB_00e51cd0,0);
  plVar1 = local_38;
  local_38 = (long *)0x0;
  plVar2 = (long *)param_1[10];
  param_1[10] = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
    if (local_38 != (long *)0x0) {
      (**(code **)(*local_38 + 8))();
    }
  }
  local_38 = (long *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_48);
  uVar3 = *param_1;
  local_28 = 7;
  local_30 = "OPTIONS";
  FUN_0121c414(auStack_48,&local_30);
                    /* try { // try from 00e50764 to 00e50783 has its CatchHandler @ 00e507e0 */
  FUN_00e51bd4(&local_38,uVar3,auStack_48,param_1,&LAB_00e51e64,0);
  plVar1 = local_38;
  local_38 = (long *)0x0;
  plVar2 = (long *)param_1[0xb];
  param_1[0xb] = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
    if (local_38 != (long *)0x0) {
      (**(code **)(*local_38 + 8))();
    }
  }
  local_38 = (long *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_48);
  return;
}

