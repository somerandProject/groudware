// rea decompile_all
// name: FUN_00feeba0
// address: 0xfeeba0
// body: available
// range: 0xfeeba0-0xfeeefb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00feeba0(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  int *piVar8;
  code *pcVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  int *piVar13;
  undefined8 *puVar14;
  int iVar15;
  ulong local_b0;
  long lStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_90;
  long *plStack_88;
  undefined4 local_74;
  ulong local_70;
  ulong local_68;
  
  puVar10 = (undefined8 *)(param_1 + 0x48);
  plVar11 = (long *)*puVar10;
  puVar14 = *(undefined8 **)(*(long *)(param_1 + 0x10) + 0x20);
  uStack_98 = 0;
  local_a0 = 0;
  plStack_88 = (long *)0x0;
  local_90 = 0;
  lStack_a8 = 0;
  local_b0 = 0;
  if (plVar11 == (long *)0x0) {
    if ((DAT_0141bd78 != (code *)0x0) && (iVar6 = (*DAT_0141bd78)(0xca), iVar6 != 0)) {
      return 0xd0a;
    }
    uVar7 = FUN_00fdb258(*puVar14,0,puVar10,0x101e,&local_70);
    local_70 = CONCAT44(local_70._4_4_,(int)uVar7);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    local_68 = 0x7fff0000;
    (**(code **)(*(long *)*puVar10 + 0x50))((long *)*puVar10,0x12,&local_68);
    if ((int)local_70 != 0) {
      return local_70 & 0xffffffff;
    }
    plVar11 = (long *)*puVar10;
  }
  local_68 = *(long *)(param_1 + 0x50) + (long)*(int *)(param_2 + 2) + 9;
  if (((long)local_68 <= (long)*(int *)(puVar14 + 0x13)) && (2 < *(int *)*plVar11)) {
    local_70 = 0;
    local_74 = 0x1000;
    (**(code **)((int *)*plVar11 + 0x14))(plVar11,6,&local_74);
    (**(code **)(*plVar11 + 0x50))(plVar11,5,&local_68);
    (**(code **)(*plVar11 + 0x88))(plVar11,0,local_68 & 0xffffffff,&local_70);
    (**(code **)(*plVar11 + 0x90))(plVar11,0,local_70);
  }
  uVar7 = FUN_00fee2d0(param_1,param_2);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  plVar11 = *(long **)(param_1 + 0x48);
  lVar2 = *(long *)(param_1 + 0x50);
  iVar6 = *(int *)(*(long *)(param_1 + 0x10) + 0xc);
  lStack_a8 = 0;
  local_b0 = 0;
  uStack_98._0_4_ = 0;
  uStack_98._4_4_ = 0;
  local_a0 = 0;
  plStack_88 = (long *)0x0;
  local_90 = 0;
  lVar12 = (long)iVar6;
  lStack_a8 = FUN_00fafe64(lVar12);
  if (lStack_a8 == 0) {
    local_b0 = CONCAT44(local_b0._4_4_,7);
  }
  else {
    local_90 = 0;
    if (lVar12 != 0) {
      local_90 = lVar2 / lVar12;
    }
    local_90 = local_90 * lVar12;
    uStack_98._0_4_ = (int)lVar2 - (int)local_90;
    local_a0 = CONCAT44((int)uStack_98,iVar6);
    plStack_88 = plVar11;
  }
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  FUN_00fef05c(&local_b0,(long)*(int *)(param_2 + 2));
  piVar13 = (int *)*param_2;
joined_r0x00feed78:
  do {
    piVar8 = piVar13;
    if (piVar8 == (int *)0x0) {
      *param_2 = 0;
      uVar7 = FUN_00fef180(&local_b0,(long *)(param_1 + 0x50));
      return uVar7;
    }
    piVar13 = *(int **)(piVar8 + 2);
    FUN_00fef05c(&local_b0,(long)*piVar8);
    iVar6 = *piVar8;
    if (0 < iVar6) {
      uVar7 = local_b0 & 0xffffffff;
      iVar15 = iVar6;
      do {
        iVar4 = (int)uStack_98;
        lVar2 = lStack_a8;
        if ((int)uVar7 != 0) break;
        iVar3 = (int)local_a0;
        lVar12 = (long)(int)local_a0;
        iVar1 = (int)local_a0 - (int)uStack_98;
        if (iVar15 <= (int)local_a0 - (int)uStack_98) {
          iVar1 = iVar15;
        }
        memcpy((void *)(lStack_a8 + (int)uStack_98),
               (void *)((long)piVar8 + (long)(iVar6 - iVar15) + 0x10),(long)iVar1);
        lVar5 = local_90;
        uStack_98._0_4_ = iVar1 + iVar4;
        if ((int)uStack_98 == iVar3) {
          uVar7 = (**(code **)(*plStack_88 + 0x18))
                            (plStack_88,lVar2 + local_a0._4_4_,iVar3 - local_a0._4_4_,
                             local_90 + local_a0._4_4_);
          local_90 = lVar5 + lVar12;
          local_a0 = local_a0 & 0xffffffff;
          uStack_98._0_4_ = 0;
          local_b0 = CONCAT44(local_b0._4_4_,(int)uVar7);
        }
        else {
          uVar7 = 0;
        }
        iVar15 = iVar15 - iVar1;
      } while (0 < iVar15);
    }
  } while (param_2[1] != 0);
  if (DAT_0141bbd8 != 0) goto code_r0x00feee78;
  pcVar9 = DAT_0141bc08;
  goto LAB_00feeef4;
code_r0x00feee78:
  if (DAT_0146b5c8 != (int *)0x0) {
    (*DAT_0141bc60)();
  }
  iVar6 = (*DAT_0141bc18)(piVar8);
  DAT_0146b520 = DAT_0146b520 - iVar6;
  DAT_0146b568 = DAT_0146b568 + -1;
  (*DAT_0141bc08)(piVar8);
  if (DAT_0146b5c8 != (int *)0x0) {
    piVar8 = DAT_0146b5c8;
    pcVar9 = DAT_0141bc70;
LAB_00feeef4:
    (*pcVar9)(piVar8);
  }
  goto joined_r0x00feed78;
}

