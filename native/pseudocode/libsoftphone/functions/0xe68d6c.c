// rea decompile_all
// name: FUN_00e68d6c
// address: 0xe68d6c
// body: available
// range: 0xe68d6c-0xe68ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe68eb4 to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e68d6c(long *param_1,long param_2,long *param_3,undefined8 param_4,undefined8 *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  void *pvVar4;
  void *local_68;
  
  *param_1 = param_2;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = 0;
  lVar3 = *param_3;
  *param_3 = 0;
  *(undefined1 *)((long)param_1 + 0x44) = 0;
  param_1[6] = lVar3;
  param_1[7] = (long)param_1 + 0x44;
  param_1[0x19] = 0;
  *(undefined1 *)((long)param_1 + 0x54) = 0;
  param_1[9] = (long)param_1 + 0x54;
  *(undefined1 *)((long)param_1 + 100) = 0;
  param_1[0xb] = (long)param_1 + 100;
  param_1[0xd] = 0;
  *(undefined1 *)((long)param_1 + 0x84) = 0;
  *(undefined1 *)((long)param_1 + 0x94) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = (long)param_1 + 0x84;
  param_1[0x11] = (long)param_1 + 0x94;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)((long)param_1 + 0xb4) = 0;
  *(undefined1 *)((long)param_1 + 0xcc) = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  uVar2 = *param_5;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  uVar1 = *(undefined8 *)(param_2 + 8);
  param_1[0x15] = (long)param_1 + 0xb4;
  param_1[0x18] = (long)param_1 + 0xcc;
  *(undefined4 *)((long)param_1 + 0xc) = 10;
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
                    /* try { // try from 00e68e64 to 00e68e6b has its CatchHandler @ 00e68ee8 */
  FUN_00e119b8(uVar1,param_1 + 7,uVar2);
  pvVar4 = (void *)*param_5;
  *param_5 = 0;
                    /* try { // try from 00e68e78 to 00e68e87 has its CatchHandler @ 00e68ed8 */
  local_68 = pvVar4;
  FUN_00e68f38(param_1,param_4,&local_68);
  if (pvVar4 == (void *)0x0) {
    return;
  }
  FUN_0122c6f4(pvVar4);
  operator_delete(pvVar4);
  return;
}

