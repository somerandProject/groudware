// rea decompile_all
// name: FUN_00dbf914
// address: 0xdbf914
// body: available
// range: 0xdbf914-0xdbfa97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dbf914(long *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  void *pvVar6;
  undefined8 *local_50;
  uint local_48;
  long local_40;
  int local_38;
  
  plVar5 = param_1 + 1;
  *param_1 = (long)&PTR_FUN_013e7230;
  if (*plVar5 != 0) {
                    /* try { // try from 00dbf944 to 00dbf947 has its CatchHandler @ 00dbfa98 */
    FUN_00dbd81c();
    pvVar6 = (void *)*plVar5;
    *plVar5 = 0;
    if ((pvVar6 != (void *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,pvVar6), iVar3 == 1)) {
      FUN_00dbd688(pvVar6);
      operator_delete(pvVar6);
    }
                    /* try { // try from 00dbf980 to 00dbf98f has its CatchHandler @ 00dbfa98 */
    (**(code **)(*param_1 + 0x28))(param_1);
    FUN_0130ace0(param_1);
  }
  if ((int)(uint)DAT_0146af28 < 1) {
    iVar3 = 0;
    uVar4 = (uint)DAT_0146af28;
  }
  else {
    iVar3 = 0;
    uVar4 = (uint)DAT_0146af28;
    do {
      uVar2 = uVar4 >> 1;
      if (*(long **)(DAT_0146af20 + (long)(int)(uVar2 + iVar3) * 8) < param_1) {
        iVar3 = uVar2 + iVar3 + 1;
        uVar2 = uVar4 + ~uVar2;
      }
      uVar4 = uVar2;
    } while (0 < (int)uVar2);
    uVar4 = (uint)DAT_0146af28 - iVar3;
  }
  if ((uVar4 != 0) &&
     (puVar1 = (undefined8 *)(DAT_0146af20 + (long)iVar3 * 8), (long *)*puVar1 == param_1)) {
    local_38 = (uint)DAT_0146af28 - (int)((long)iVar3 + 1);
    local_40 = DAT_0146af20 + ((long)iVar3 + 1) * 8;
    local_50 = puVar1;
    local_48 = uVar4;
    FUN_00dc06dc(&local_50,&local_40);
    DAT_0146af28._0_4_ = (uint)DAT_0146af28 - 1;
  }
  if ((long *)param_1[5] != (long *)0x0) {
    (**(code **)(*(long *)param_1[5] + 8))();
  }
  pvVar6 = (void *)param_1[1];
  param_1[5] = -1;
  if ((pvVar6 != (void *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,pvVar6), iVar3 == 1)) {
    FUN_00dbd688(pvVar6);
    operator_delete(pvVar6);
  }
  return;
}

