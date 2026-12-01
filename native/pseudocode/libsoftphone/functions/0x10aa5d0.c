// rea decompile_all
// name: FUN_010aa5d0
// address: 0x10aa5d0
// body: available
// range: 0x10aa5d0-0x10aab17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_010aa5d0(long param_1,long *param_2,undefined4 param_3)

{
  long lVar1;
  undefined1 *puVar2;
  undefined ***pppuVar3;
  int iVar4;
  long lVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  uint uVar8;
  long *plVar9;
  undefined *puVar10;
  undefined8 uVar11;
  undefined **local_c8;
  long lStack_c0;
  undefined1 *local_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined3 uStack_a4;
  undefined ***local_a0;
  undefined1 local_94 [4];
  undefined **local_90;
  undefined **local_88;
  undefined8 local_80;
  undefined1 *local_78;
  long *local_70;
  ulong local_68;
  undefined ***local_60;
  undefined1 local_58;
  undefined **local_38;
  
  plVar9 = (long *)param_2[0x16];
  param_2[0x16] = 0;
  if (plVar9 != (long *)0x0) {
    (**(code **)(*plVar9 + 8))(plVar9);
  }
  local_38 = (undefined **)0x0;
                    /* try { // try from 010aa620 to 010aa627 has its CatchHandler @ 010aabf4 */
  lVar5 = (**(code **)(*param_2 + 0x10))(param_2);
  if (lVar5 == 0) {
                    /* try { // try from 010aa800 to 010aa807 has its CatchHandler @ 010aabf0 */
    lVar5 = (**(code **)(*param_2 + 0x18))(param_2);
    if ((lVar5 == 0) || (*(int *)(lVar5 + 300) != 2)) goto LAB_010aaae4;
    uVar11 = *(undefined8 *)(param_1 + 0x10);
                    /* try { // try from 010aa820 to 010aa827 has its CatchHandler @ 010aabac */
    ppuVar7 = operator_new(0xb0);
                    /* try { // try from 010aa830 to 010aa83b has its CatchHandler @ 010aab9c */
    FUN_010b69b4(ppuVar7,uVar11,lVar5 + 0x120,param_1);
    if ((local_38 != ppuVar7) && (local_38 != (undefined **)0x0)) {
      puVar10 = *local_38;
      local_38 = ppuVar7;
      (**(code **)(puVar10 + 8))();
      ppuVar7 = local_38;
    }
  }
  else {
    if (2 < *(int *)(lVar5 + 300) - 1U) goto LAB_010aaae4;
    local_88 = *(undefined ***)(lVar5 + 0x120);
    local_78 = *(undefined1 **)(lVar5 + 0x130);
    local_70 = *(long **)(lVar5 + 0x138);
    local_80 = CONCAT44(*(int *)(lVar5 + 300),*(undefined4 *)(lVar5 + 0x128));
    if (local_70 != (long *)0x0) {
      FUN_013a0a00(1,local_70 + 1);
    }
    local_68 = *(ulong *)(lVar5 + 0x140);
    local_60 = *(undefined ****)(lVar5 + 0x148);
    if (local_60 != (undefined ***)0x0) {
      FUN_013a0a00(1,local_60 + 1);
    }
    uVar11 = *(undefined8 *)(param_1 + 0x10);
    local_58 = 0;
    local_80 = CONCAT44(2,(undefined4)local_80);
                    /* try { // try from 010aa690 to 010aa697 has its CatchHandler @ 010aabe0 */
    ppuVar6 = operator_new(0xb0);
                    /* try { // try from 010aa69c to 010aa6ab has its CatchHandler @ 010aabd0 */
    FUN_010b4f70(ppuVar6,uVar11,&local_88,param_1);
    ppuVar7 = local_38;
    if ((local_38 != ppuVar6) && (local_38 != (undefined **)0x0)) {
      puVar10 = *local_38;
      local_38 = ppuVar6;
      ppuVar7 = (undefined **)(**(code **)(puVar10 + 8))();
      ppuVar6 = local_38;
    }
    local_38 = ppuVar6;
    ppuVar6 = local_38;
    pppuVar3 = local_60;
    if ((local_60 != (undefined ***)0x0) &&
       (ppuVar7 = (undefined **)FUN_013a0a00(0xffffffff,local_60 + 1), (int)ppuVar7 == 1)) {
                    /* try { // try from 010aa6f4 to 010aa6fb has its CatchHandler @ 010aab88 */
      (*(code *)(*pppuVar3)[2])(pppuVar3);
      ppuVar7 = (undefined **)FUN_013a0a00(0xffffffff,(long)pppuVar3 + 0xc);
      if ((int)ppuVar7 == 1) {
        ppuVar7 = (undefined **)(*(code *)(*pppuVar3)[1])(pppuVar3);
      }
    }
    plVar9 = local_70;
    if ((local_70 != (long *)0x0) &&
       (ppuVar7 = (undefined **)FUN_013a0a00(0xffffffff,local_70 + 1), (int)ppuVar7 == 1)) {
                    /* try { // try from 010aa744 to 010aa74b has its CatchHandler @ 010aab84 */
      (**(code **)(*plVar9 + 0x10))(plVar9);
      ppuVar7 = (undefined **)FUN_013a0a00(0xffffffff,(long)plVar9 + 0xc);
      if ((int)ppuVar7 == 1) {
        ppuVar7 = (undefined **)(**(code **)(*plVar9 + 8))(plVar9);
      }
    }
    if (ppuVar6 == (undefined **)0x0) goto LAB_010aaae4;
    if ((*(char *)(param_1 + 0x1e8) == '\0') || (*(char *)(lVar5 + 0x128) != '\0')) {
      ppuVar6 = local_38;
      if (*(char *)(lVar5 + 0x150) != '\0') goto LAB_010aa78c;
LAB_010aa8d8:
      local_38 = ppuVar6;
      uVar8 = *(uint *)(lVar5 + 300);
    }
    else {
                    /* try { // try from 010aa860 to 010aa867 has its CatchHandler @ 010aab50 */
      ppuVar6 = operator_new(0x158);
      local_88 = local_38;
      local_38 = (undefined **)0x0;
                    /* try { // try from 010aa880 to 010aa88b has its CatchHandler @ 010aab4c */
      FUN_011619a8(ppuVar6,param_1,&local_88,param_1 + 0x1a0,param_1 + 0x1d8);
      if (local_88 != (undefined **)0x0) {
        (**(code **)(*local_88 + 8))();
      }
      ppuVar7 = local_38;
      if (((local_38 != ppuVar6) && (local_38 != (undefined **)0x0)) &&
         (puVar10 = *local_38, local_38 = ppuVar6,
         ppuVar7 = (undefined **)(**(code **)(puVar10 + 8))(), ppuVar6 = local_38,
         local_38 == (undefined **)0x0)) {
        return param_2;
      }
      local_38 = ppuVar6;
      *(undefined1 *)((long)param_2 + 0x2a) = 1;
      ppuVar6 = local_38;
      if (*(char *)(lVar5 + 0x150) == '\0') goto LAB_010aa8d8;
LAB_010aa78c:
      uVar8 = *(uint *)(lVar5 + 300);
      if (uVar8 == 1) {
                    /* try { // try from 010aa798 to 010aa79f has its CatchHandler @ 010aab7c */
        ppuVar6 = operator_new(0x40);
        local_88 = local_38;
        local_38 = (undefined **)0x0;
                    /* try { // try from 010aa7b0 to 010aa7b7 has its CatchHandler @ 010aab54 */
        FUN_010b454c(ppuVar6,&local_88);
        if (local_88 != (undefined **)0x0) {
          (**(code **)(*local_88 + 8))();
        }
        ppuVar7 = local_38;
        if (((local_38 != ppuVar6) && (local_38 != (undefined **)0x0)) &&
           (puVar10 = *local_38, local_38 = ppuVar6,
           ppuVar7 = (undefined **)(**(code **)(puVar10 + 8))(), ppuVar6 = local_38,
           local_38 == (undefined **)0x0)) {
          return param_2;
        }
        goto LAB_010aa8d8;
      }
    }
    if ((uVar8 | 2) == 3) {
      puVar2 = *(undefined1 **)(lVar5 + 0x140);
      plVar9 = *(long **)(lVar5 + 0x148);
      lVar1 = param_1 + 0x80;
      if (*(long *)(lVar5 + 0x130) != 0) {
        lVar1 = *(long *)(lVar5 + 0x130);
      }
      if (plVar9 != (long *)0x0) {
        ppuVar7 = (undefined **)FUN_013a0a00(1,plVar9 + 1);
        uVar8 = *(uint *)(lVar5 + 300);
      }
      local_94[0] = uVar8 == 1;
      local_68 = local_68 & 0xff00000000000000;
      local_88 = &PTR_LAB_013f32a8;
      local_60 = &local_88;
                    /* try { // try from 010aa93c to 010aa953 has its CatchHandler @ 010aab8c */
      local_80 = param_1;
      local_78 = puVar2;
      local_70 = plVar9;
      FUN_010b1b0c(&local_90,ppuVar7,&local_38,lVar1,&local_88,local_94);
      ppuVar7 = local_38;
      local_38 = local_90;
      local_90 = (undefined **)0x0;
      if (((ppuVar7 != local_38) && (ppuVar7 != (undefined **)0x0)) &&
         ((**(code **)(*ppuVar7 + 8))(), local_90 != (undefined **)0x0)) {
        (**(code **)(*local_90 + 8))();
      }
      local_90 = (undefined **)0xffffffffffffffff;
      if (local_60 != (undefined ***)0x0) {
                    /* try { // try from 010aa9a8 to 010aa9af has its CatchHandler @ 010aab80 */
        (*(code *)(*local_60)[3])(local_60,&local_88);
      }
      if (local_38 == (undefined **)0x0) {
        return param_2;
      }
    }
    ppuVar7 = local_38;
    if ((*(char *)(lVar5 + 0x150) != '\0') && (*(int *)(lVar5 + 300) != 1)) {
                    /* try { // try from 010aa9cc to 010aa9d3 has its CatchHandler @ 010aab48 */
      ppuVar7 = operator_new(0x40);
      local_88 = local_38;
      local_38 = (undefined **)0x0;
                    /* try { // try from 010aa9e4 to 010aa9eb has its CatchHandler @ 010aab18 */
      FUN_010b454c(ppuVar7,&local_88);
      if (local_88 != (undefined **)0x0) {
        (**(code **)(*local_88 + 8))();
      }
      if (((local_38 != ppuVar7) && (local_38 != (undefined **)0x0)) &&
         (puVar10 = *local_38, local_38 = ppuVar7, (**(code **)(puVar10 + 8))(), ppuVar7 = local_38,
         local_38 == (undefined **)0x0)) {
        return param_2;
      }
    }
  }
  local_38 = ppuVar7;
  local_60 = &local_88;
  local_88 = &PTR_LAB_013f31e8;
  local_c8 = &PTR_LAB_013f31e8;
  local_a0 = &local_c8;
  local_68 = local_68 & 0xff00000000000000;
  local_78 = &LAB_010ad478;
  local_70 = (long *)0x0;
  uStack_a4 = 0;
  uStack_a8 = 0;
  local_b8 = &LAB_010ad478;
  uStack_b0 = 0;
                    /* try { // try from 010aaa74 to 010aaa7f has its CatchHandler @ 010aabb8 */
  lStack_c0 = param_1;
  local_80 = param_1;
  iVar4 = (**(code **)(*local_38 + 0x10))(local_38,&local_c8,param_3);
  if (local_a0 != (undefined ***)0x0) {
                    /* try { // try from 010aaa94 to 010aaa9b has its CatchHandler @ 010aabb4 */
    (*(code *)(*local_a0)[3])(local_a0,&local_c8);
    local_a0 = (undefined ***)0x0;
  }
  ppuVar7 = local_38;
  if (iVar4 == 0) {
    local_38 = (undefined **)0x0;
    ppuVar6 = (undefined **)param_2[0x16];
    param_2[0x16] = (long)ppuVar7;
    if ((ppuVar6 != ppuVar7) && (ppuVar6 != (undefined **)0x0)) {
      (**(code **)(*ppuVar6 + 8))();
    }
  }
  if (local_60 != (undefined ***)0x0) {
                    /* try { // try from 010aaadc to 010aaae3 has its CatchHandler @ 010aabb0 */
    (*(code *)(*local_60)[3])(local_60,&local_88);
  }
LAB_010aaae4:
  if (local_38 != (undefined **)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  return param_2;
}

