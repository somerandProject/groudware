// rea decompile_all
// name: FUN_00c9fc98
// address: 0xc9fc98
// body: available
// range: 0xc9fc98-0xca005b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c9fc98(long param_1)

{
  long *plVar1;
  bool bVar2;
  undefined **ppuVar3;
  uint uVar4;
  long *plVar5;
  int iVar6;
  ulong uVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined **local_a0;
  undefined8 local_98;
  undefined7 uStack_90;
  undefined1 local_89;
  undefined7 uStack_88;
  bool local_81;
  undefined **local_80;
  undefined8 local_78;
  undefined **local_70;
  long local_68;
  undefined **local_60;
  long *local_58;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  undefined ***local_38;
  
  uStack_40 = 0;
  local_38 = &local_60;
  local_50 = 0;
  uStack_48 = 0;
  local_41 = 0;
  local_60 = &PTR_LAB_013e30a0;
  local_58 = (long *)0x0;
  iVar6 = *(int *)(*(long *)(DAT_014693a0 + 0x6b0) + 0x1f0);
                    /* try { // try from 00c9fce4 to 00c9fceb has its CatchHandler @ 00ca00b0 */
  FUN_00c9faec(*(undefined8 *)(param_1 + 0x170),&local_60);
  if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00c9fcfc to 00c9fd03 has its CatchHandler @ 00ca00ac */
    (*(code *)(*local_38)[3])(local_38,&local_60);
  }
  if (iVar6 == 5 || iVar6 == 0) {
    FUN_00c9cffc();
    if (iVar6 != 0) {
      return;
    }
    uVar7 = FUN_0073f7b8();
    if ((uVar7 & 1) != 0) {
      return;
    }
    local_60 = (undefined **)0x0;
    local_58 = (long *)0x0;
    uVar4 = *(uint *)(**(long **)(param_1 + 0x170) + 0x18);
    puVar8 = *(undefined8 **)(**(long **)(param_1 + 0x170) + 0x10);
    plVar11 = local_58;
    if (uVar4 == 0) {
      uVar7 = 0;
LAB_00c9fe58:
      uVar9 = (uint)uVar7;
      if ((uVar9 != uVar4) && (puVar8 != (undefined8 *)0x0)) {
        plVar11 = (long *)puVar8[(long)(int)uVar9 * 3 + 2];
        ppuVar3 = (undefined **)0x0;
        if (puVar8[(long)(int)uVar9 * 3 + 1] != 0) {
          ppuVar3 = (undefined **)(puVar8[(long)(int)uVar9 * 3 + 1] + -8);
        }
        if (plVar11 == (long *)0x0) {
          local_58 = (long *)0x0;
          local_60 = ppuVar3;
          plVar11 = local_58;
        }
        else {
          FUN_013a0a00(1,plVar11 + 1);
          plVar5 = local_58;
          local_60 = ppuVar3;
          if ((local_58 != (long *)0x0) &&
             (plVar1 = local_58 + 1, local_58 = plVar11, iVar6 = FUN_013a0a00(0xffffffff,plVar1),
             plVar11 = local_58, iVar6 == 1)) {
                    /* try { // try from 00c9feb4 to 00c9febb has its CatchHandler @ 00ca005c */
            (**(code **)(*plVar5 + 0x10))(plVar5);
            iVar6 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
            plVar11 = local_58;
            if (iVar6 == 1) {
              (**(code **)(*plVar5 + 8))(plVar5);
              plVar11 = local_58;
            }
          }
        }
      }
    }
    else {
      uVar7 = 0;
      puVar10 = puVar8;
      do {
        if ((undefined *)*puVar10 == &DAT_002d5838) goto LAB_00c9fe58;
        uVar7 = uVar7 + 1;
        puVar10 = puVar10 + 3;
      } while (uVar4 != uVar7);
    }
    local_58 = plVar11;
    ppuVar3 = local_60;
    local_78 = *(undefined8 *)(&DAT_014375b0 + *(long *)(DAT_014375a8 + -0x18));
    local_68 = *(long *)(&DAT_014375c0 + *(long *)(DAT_014375a8 + -0x18));
    if (local_68 != 0) {
      *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 1;
    }
    local_98 = 0;
    uStack_90 = 0;
    local_89 = 0;
    uStack_88 = 0;
    local_70 = &PTR_FUN_013a97c0;
    local_80 = &PTR_FUN_013b54f8;
    local_a0 = &PTR_FUN_013b54d0;
    local_81 = true;
    bVar2 = DAT_014375c7 == '\0';
    if (bVar2) {
                    /* try { // try from 00c9ff9c to 00c9ffab has its CatchHandler @ 00ca0068 */
      FUN_0121c350(&local_98,&DAT_014375b0,0,0x7fffffff);
    }
    local_81 = !bVar2;
    local_a0 = &PTR_FUN_013b5450;
    local_80 = &PTR_FUN_013b5478;
                    /* try { // try from 00c9ffc4 to 00c9ffd3 has its CatchHandler @ 00ca008c */
    FUN_00702118(ppuVar3,&local_a0);
    FUN_012c2f94(&local_a0,&PTR_PTR_013b5490);
    local_80 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_70);
    plVar11 = local_58;
    if (local_58 == (long *)0x0) {
      return;
    }
    iVar6 = FUN_013a0a00(0xffffffff,local_58 + 1);
    if (iVar6 != 1) {
      return;
    }
                    /* try { // try from 00ca001c to 00ca0023 has its CatchHandler @ 00ca0064 */
    (**(code **)(*plVar11 + 0x10))(plVar11);
  }
  else {
    uVar7 = FUN_00c9cb18(param_1);
    if ((iVar6 != 1) && ((uVar7 & 1) == 0)) {
      return;
    }
    local_60 = (undefined **)0x0;
    local_58 = (long *)0x0;
    uVar4 = *(uint *)(**(long **)(param_1 + 0x170) + 0x18);
    puVar8 = *(undefined8 **)(**(long **)(param_1 + 0x170) + 0x10);
    plVar11 = local_58;
    if (uVar4 == 0) {
      uVar7 = 0;
LAB_00c9fdc8:
      uVar9 = (uint)uVar7;
      if ((uVar9 != uVar4) && (puVar8 != (undefined8 *)0x0)) {
        plVar11 = (long *)puVar8[(long)(int)uVar9 * 3 + 2];
        ppuVar3 = (undefined **)0x0;
        if (puVar8[(long)(int)uVar9 * 3 + 1] != 0) {
          ppuVar3 = (undefined **)(puVar8[(long)(int)uVar9 * 3 + 1] + -8);
        }
        if (plVar11 == (long *)0x0) {
          local_58 = (long *)0x0;
          local_60 = ppuVar3;
          plVar11 = local_58;
        }
        else {
          FUN_013a0a00(1,plVar11 + 1);
          plVar5 = local_58;
          local_60 = ppuVar3;
          if ((local_58 != (long *)0x0) &&
             (plVar1 = local_58 + 1, local_58 = plVar11, iVar6 = FUN_013a0a00(0xffffffff,plVar1),
             plVar11 = local_58, iVar6 == 1)) {
                    /* try { // try from 00c9fe24 to 00c9fe2b has its CatchHandler @ 00ca0060 */
            (**(code **)(*plVar5 + 0x10))(plVar5);
            iVar6 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
            plVar11 = local_58;
            if (iVar6 == 1) {
              (**(code **)(*plVar5 + 8))(plVar5);
              plVar11 = local_58;
            }
          }
        }
      }
    }
    else {
      uVar7 = 0;
      puVar10 = puVar8;
      do {
        if ((undefined *)*puVar10 == &DAT_002d5838) goto LAB_00c9fdc8;
        uVar7 = uVar7 + 1;
        puVar10 = puVar10 + 3;
      } while (uVar4 != uVar7);
    }
    local_58 = plVar11;
                    /* try { // try from 00c9feec to 00c9feef has its CatchHandler @ 00ca009c */
    FUN_00702550(local_60);
    plVar11 = local_58;
    if (local_58 == (long *)0x0) {
      return;
    }
    iVar6 = FUN_013a0a00(0xffffffff,local_58 + 1);
    if (iVar6 != 1) {
      return;
    }
                    /* try { // try from 00c9ff14 to 00c9ff1b has its CatchHandler @ 00ca0088 */
    (**(code **)(*plVar11 + 0x10))(plVar11);
  }
  iVar6 = FUN_013a0a00(0xffffffff,(long)plVar11 + 0xc);
  if (iVar6 == 1) {
    (**(code **)(*plVar11 + 8))(plVar11);
  }
  return;
}

