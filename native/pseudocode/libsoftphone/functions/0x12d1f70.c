// rea decompile_all
// name: FUN_012d1f70
// address: 0x12d1f70
// body: available
// range: 0x12d1f70-0x12d20c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012d1f70(undefined8 *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  void *local_70;
  int local_68;
  int local_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  long local_48;
  void *local_40;
  int local_38;
  
  local_50 = 0;
  local_48 = 0;
  local_60 = 0;
  uStack_58 = 0;
                    /* try { // try from 012d1fb4 to 012d1fc3 has its CatchHandler @ 012d2128 */
  FUN_012d042c(&local_70,(long)param_2 + *(long *)(*param_2 + -0x18),&DAT_014a3fe0,&local_60);
  *param_1 = 0;
  param_1[1] = 0;
  if (0 < local_68) {
    local_40 = local_70;
    local_38 = local_68;
                    /* try { // try from 012d1fe0 to 012d1feb has its CatchHandler @ 012d20c8 */
    FUN_012d0f10(param_1,&local_40);
    if (local_68 != 0) {
      iVar1 = local_68 + -1;
      local_68 = iVar1;
      (*(code *)**(undefined8 **)((long)local_70 + (long)iVar1 * 0x28))();
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar2 = (long)local_68;
        local_68 = (int)(lVar2 + -1);
        (*(code *)**(undefined8 **)((long)local_70 + (lVar2 + -1) * 0x28))();
      }
    }
  }
  if (local_64 != 0) {
    memset(local_70,0,(long)local_64 * 0x28);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  local_40 = (void *)0x0;
  FUN_0064f074(&local_60,&local_40,2);
  if (local_48 != 0) {
    plVar3 = (long *)(local_48 + -8);
    lVar2 = *plVar3;
    if (lVar2 != 0) {
      lVar2 = lVar2 << 4;
      lVar4 = local_48 + -0x10;
      do {
        FUN_0126cb58(lVar4 + lVar2);
        lVar2 = lVar2 + -0x10;
      } while (lVar2 != 0);
    }
    operator_delete__(plVar3);
  }
  return;
}

