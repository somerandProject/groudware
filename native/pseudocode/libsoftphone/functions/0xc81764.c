// rea decompile_all
// name: FUN_00c81764
// address: 0xc81764
// body: available
// range: 0xc81764-0xc8186f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c81764(long *param_1,undefined8 *param_2)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  void *local_50;
  int local_48;
  int iStack_44;
  undefined8 local_40;
  int local_38;
  
  iVar1 = *(int *)(param_2 + 1);
  local_50 = operator_new__((long)iVar1 * 0x38);
  local_40 = *param_2;
  local_48 = 0;
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
                    /* try { // try from 00c817b0 to 00c817bf has its CatchHandler @ 00c81870 */
  iStack_44 = iVar1;
  local_38 = iVar1;
  FUN_00c81884(&local_50,iVar1,&local_40);
  iVar1 = (int)param_1[1];
  pvVar2 = (void *)*param_1;
  *param_1 = (long)local_50;
  param_1[1] = CONCAT44(iStack_44,local_48);
  local_50 = pvVar2;
  local_48 = iVar1;
  iStack_44 = *(int *)((long)param_1 + 0xc);
  if (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    local_48 = iVar1;
    (*(code *)**(undefined8 **)((long)pvVar2 + (long)iVar1 * 0x38))();
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar3 = (long)local_48;
      local_48 = (int)(lVar3 + -1);
      (*(code *)**(undefined8 **)((long)local_50 + (lVar3 + -1) * 0x38))();
    }
  }
  if (iStack_44 != 0) {
    memset(local_50,0,(long)(iStack_44 * 0x38));
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  return;
}

