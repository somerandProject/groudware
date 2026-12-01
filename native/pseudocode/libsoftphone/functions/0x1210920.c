// rea decompile_all
// name: FUN_01210920
// address: 0x1210920
// body: available
// range: 0x1210920-0x1210ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01210920(long param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  long *plVar10;
  undefined *local_70;
  undefined4 local_68;
  long local_60;
  int local_58;
  undefined8 *local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined8 local_38;
  undefined8 local_30;
  int local_28;
  
  local_40 = (undefined4 *)((long)&local_38 + 4);
  local_38 = 0;
  lVar6 = *(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8);
  FUN_0121c688(*(long *)(lVar6 + 0x2d8) + (long)*(int *)(lVar6 + 0x2e0) * 0x10 + -0x10,&local_40);
  lVar6 = *(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8);
  lVar7 = (long)*(int *)(lVar6 + 0x2e0) + -1;
  *(int *)(lVar6 + 0x2e0) = (int)lVar7;
  FUN_0121c4d4(*(long *)(lVar6 + 0x2d8) + lVar7 * 0x10);
  puVar1 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    puVar1 = local_40;
  }
  uVar4 = (int)local_38 - 5;
  if (uVar4 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    do {
      uVar9 = (uint)*(byte *)((long)puVar1 + uVar8 + 5);
      if ((uVar9 != 0x20 && 3 < uVar9 - 9) && (uVar9 == 0x20 || uVar9 - 9 != 4)) goto LAB_012109e8;
      uVar8 = uVar8 + 1;
    } while (uVar4 != uVar8);
    uVar8 = (ulong)uVar4;
  }
LAB_012109e8:
  local_58 = uVar4 - (int)uVar8;
  local_60 = (long)puVar1 + (long)(int)uVar8 + 5;
  local_50 = (undefined8 *)0x0;
  local_48 = 0;
  local_68 = 1;
  local_70 = &DAT_0027a833;
                    /* try { // try from 01210a10 to 01210a27 has its CatchHandler @ 01210bb0 */
  FUN_0121bcdc(&local_50,&local_60,&local_70,0x7fffffff,1);
  if ((int)local_48 == 4) {
    iVar2 = *(int *)(local_50 + 1);
    if (((iVar2 != 0) && (*(int *)(local_50 + 3) != 0)) && (*(int *)(local_50 + 5) != 0)) {
      iVar3 = *(int *)(local_50 + 7);
      goto joined_r0x01210b64;
    }
  }
  else {
    if ((int)local_48 == 1) {
      iVar2 = *(int *)(local_50 + 1);
      iVar3 = iVar2;
joined_r0x01210b64:
      if (iVar3 == 0) goto LAB_01210b68;
      local_30 = *local_50;
      lVar6 = *(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8);
                    /* try { // try from 01210a68 to 01210a6f has its CatchHandler @ 01210bac */
      local_28 = iVar2;
      FUN_0121cc9c(lVar6 + 0x270,&local_30);
      if ((int)local_48 == 4) {
                    /* try { // try from 01210a7c to 01210a83 has its CatchHandler @ 01210ba8 */
        plVar5 = operator_new(0x30);
        *plVar5 = (long)plVar5 + 0xc;
        plVar5[1] = 0;
        plVar5[2] = (long)plVar5 + 0x1c;
        plVar5[3] = 0;
        plVar5[4] = (long)plVar5 + 0x2c;
        plVar5[5] = 0;
        plVar10 = *(long **)(lVar6 + 0x280);
        *(long **)(lVar6 + 0x280) = plVar5;
        if ((plVar10 != plVar5) && (plVar10 != (long *)0x0)) {
          FUN_0121c4d4(plVar10 + 4);
          FUN_0121c4d4(plVar10 + 2);
          FUN_0121c4d4(plVar10);
          operator_delete(plVar10);
          plVar5 = *(long **)(lVar6 + 0x280);
        }
        local_30 = local_50[2];
        local_28 = *(int *)(local_50 + 3);
                    /* try { // try from 01210ae8 to 01210b37 has its CatchHandler @ 01210bac */
        FUN_0121cc9c(plVar5,&local_30);
        local_30 = local_50[4];
        local_28 = *(int *)(local_50 + 5);
        FUN_0121cc9c(*(long *)(lVar6 + 0x280) + 0x10,&local_30);
        local_30 = local_50[6];
        local_28 = *(int *)(local_50 + 7);
        FUN_0121cc9c(*(long *)(lVar6 + 0x280) + 0x20,&local_30);
      }
    }
    if ((int)local_48 == 0) goto LAB_01210b6c;
  }
LAB_01210b68:
  local_48 = local_48 & 0xffffffff00000000;
LAB_01210b6c:
  if (local_48._4_4_ != 0) {
    memset(local_50,0,(long)local_48._4_4_ << 4);
  }
  if (local_50 != (undefined8 *)0x0) {
    operator_delete__(local_50);
  }
  FUN_0121c4d4(&local_40);
  return;
}

