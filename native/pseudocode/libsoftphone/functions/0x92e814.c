// rea decompile_all
// name: FUN_0092e814
// address: 0x92e814
// body: available
// range: 0x92e814-0x92e977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0092e814(undefined8 *param_1,undefined8 *param_2,long *param_3,undefined8 param_4,
                 uint param_5)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *local_38;
  long *local_18;
  
  local_18 = (long *)*param_2;
  *param_2 = 0;
  local_38 = (long *)*param_3;
  if (local_38 != (long *)0x0) {
    *(int *)((long)local_38 + 0xa4) = *(int *)((long)local_38 + 0xa4) + 1;
  }
                    /* try { // try from 0092e854 to 0092e867 has its CatchHandler @ 0092e998 */
  FUN_0092a474(param_1,&local_18,&local_38,param_4,param_5 & 1);
  plVar3 = local_38;
  if (local_38 != (long *)0x0) {
    if ((int)local_38[0x14] - 1U < 2) {
                    /* try { // try from 0092e880 to 0092e887 has its CatchHandler @ 0092e978 */
      FUN_0096ea60(local_38);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  if (local_18 != (long *)0x0) {
    (**(code **)(*local_18 + 0x48))();
  }
  local_18 = (long *)0xffffffffffffffff;
  *param_1 = &PTR_FUN_013cd9b0;
  param_1[0x4f] = &PTR_LAB_013cdc70;
  param_1[0x98] = &PTR_LAB_013cdcf8;
  param_1[0x78] = &PTR_LAB_013cdcd0;
  param_1[0xa1] = &PTR_LAB_013cdd18;
  *(undefined1 *)((long)param_1 + 0x5ec) = 0;
  param_1[0xbc] = (undefined1 *)((long)param_1 + 0x5ec);
  *(undefined1 *)((long)param_1 + 0x5dc) = 0;
  param_1[0xba] = (undefined1 *)((long)param_1 + 0x5dc);
  *(undefined1 *)((long)param_1 + 0x5fc) = 0;
  param_1[0xbe] = (undefined1 *)((long)param_1 + 0x5fc);
  *(undefined4 *)(param_1 + 0xbb) = 0;
  *(undefined4 *)(param_1 + 0xbd) = 0;
  *(undefined1 *)((long)param_1 + 0x61c) = 0;
  param_1[0xc2] = (undefined1 *)((long)param_1 + 0x61c);
  *(undefined4 *)(param_1 + 0xbf) = 0;
  param_1[0xc1] = 0;
  param_1[0xc0] = 0;
  *(undefined4 *)(param_1 + 0xc3) = 0;
  *(undefined1 *)((long)param_1 + 0x62c) = 0;
  param_1[0xc4] = (undefined1 *)((long)param_1 + 0x62c);
  *(undefined4 *)(param_1 + 0xc5) = 0;
  param_1[199] = 0;
  param_1[0xc6] = 0;
  *(undefined2 *)(param_1 + 200) = 0;
  if ((param_5 & 1) != 0) {
                    /* try { // try from 0092e95c to 0092e963 has its CatchHandler @ 0092e97c */
    FUN_0092e9c8(param_1);
  }
  return;
}

