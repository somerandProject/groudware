// rea decompile_all
// name: FUN_007547c8
// address: 0x7547c8
// body: available
// range: 0x7547c8-0x75494b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007547c8(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  long lVar4;
  long *plVar5;
  undefined **local_78;
  undefined **local_70;
  undefined8 *local_68;
  undefined **local_60;
  undefined8 uStack_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined **local_40;
  undefined8 uStack_38;
  
  lVar4 = FUN_00c52b58();
  plVar5 = *(long **)(lVar4 + 0x18);
  local_78 = (undefined **)FUN_012a18cc(param_2);
  if (local_78 != (undefined **)0x0) {
    *(int *)((long)local_78 + 0xa4) = *(int *)((long)local_78 + 0xa4) + 1;
  }
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    local_50 = (undefined4 *)*param_3;
  }
  local_48 = *(undefined4 *)(param_3 + 1);
                    /* try { // try from 00754834 to 00754843 has its CatchHandler @ 00754980 */
  lVar4 = (**(code **)(*plVar5 + 0x100))(plVar5,&local_78,&local_50);
  ppuVar3 = local_78;
  if (local_78 != (undefined **)0x0) {
    if (*(int *)(local_78 + 0x14) - 1U < 2) {
                    /* try { // try from 00754860 to 00754867 has its CatchHandler @ 0075494c */
      FUN_0096ea60(local_78);
    }
    iVar1 = *(int *)((long)ppuVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)ppuVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*ppuVar3 + 8))(ppuVar3);
    }
  }
  if (lVar4 == 0) {
    local_78 = &PTR_FUN_013a97c0;
    local_70 = (undefined **)0x0;
    param_1[7] = &PTR_FUN_013a97c0;
    param_1[8] = 0;
    param_1[5] = &DAT_013a97e0;
    param_1[6] = &DAT_0149e6c0;
    FUN_0126cb58(&local_78);
                    /* try { // try from 00754910 to 00754923 has its CatchHandler @ 00754950 */
    FUN_012a0ee8(param_1,&PTR_PTR_013a9fd0,0);
    *param_1 = &PTR_LAB_013a9f90;
    param_1[5] = &PTR_LAB_013a9fb8;
  }
  else {
    local_40 = &PTR_FUN_013a97c0;
    uStack_38 = 0;
    local_60 = &PTR_FUN_013a97c0;
    uStack_58 = 0;
    local_68 = &DAT_014a2be8;
    FUN_0126cb58(&local_40);
    local_78 = &PTR_LAB_013aba80;
    local_70 = &PTR_LAB_013abaa8;
                    /* try { // try from 007548c0 to 007548d3 has its CatchHandler @ 00754960 */
    FUN_012a4944(param_1,lVar4,&local_78);
    local_70 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_60);
  }
  return;
}

