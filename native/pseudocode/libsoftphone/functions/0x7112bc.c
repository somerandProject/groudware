// rea decompile_all
// name: FUN_007112bc
// address: 0x7112bc
// body: available
// range: 0x7112bc-0x711467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007112bc(undefined8 *param_1,long *param_2,ulong param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  undefined **local_50;
  long local_48;
  undefined **local_40;
  undefined8 local_38;
  
  if ((param_3 & 1) == 0) {
    lVar6 = FUN_012e19c8(1);
    uVar3 = (**(code **)(**(long **)(lVar6 + 8) + 0x580))(*(long **)(lVar6 + 8),(int)param_2[1]);
    local_50 = &PTR_FUN_013a97c0;
    local_48 = 0;
    local_40 = (undefined **)0x0;
    local_38 = (ulong)local_38._4_4_ << 0x20;
                    /* try { // try from 0071133c to 0071134b has its CatchHandler @ 0071146c */
    FUN_0126c7c8(&local_50,uVar3,&local_40,3);
    param_1[4] = local_48;
    param_1[1] = &DAT_013a97e0;
    param_1[2] = &DAT_014a0740;
    if (local_48 != 0) {
      *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
    }
  }
  else {
    local_48 = 0;
    param_1[4] = 0;
    param_1[1] = &DAT_013a97e0;
    param_1[2] = &DAT_014a0740;
  }
  local_50 = &PTR_FUN_013b6160;
  param_1[3] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_50);
  *param_1 = &PTR_FUN_013b62e8;
  param_1[1] = &PTR_LAB_013b6310;
  if ((param_3 & 1) == 0) {
    lVar6 = param_1[4];
    if (lVar6 != 0) {
      *(int *)(lVar6 + 4) = *(int *)(lVar6 + 4) + 1;
    }
    local_40 = &PTR_FUN_013b6160;
    local_38 = lVar6;
                    /* try { // try from 007113c8 to 007113cf has its CatchHandler @ 00711468 */
    lVar2 = FUN_012e19c8(1);
    plVar5 = *(long **)(lVar2 + 8);
    if (lVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(lVar6 + 8);
    }
                    /* try { // try from 007113ec to 0071144b has its CatchHandler @ 00711478 */
    lVar2 = (**(code **)(*plVar5 + 0x5c0))(plVar5,uVar3,0);
    uVar1 = *(uint *)(param_2 + 1);
    if (uVar1 != 0) {
      uVar4 = 0;
      do {
        *(undefined1 *)(lVar2 + uVar4) = *(undefined1 *)(*param_2 + uVar4);
        uVar4 = uVar4 + 1;
      } while (uVar1 != uVar4);
      lVar6 = local_38;
    }
    if (lVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(lVar6 + 8);
    }
    (**(code **)(*plVar5 + 0x600))(plVar5,uVar3,lVar2,0);
    FUN_0126cb58(&local_40);
  }
  return;
}

