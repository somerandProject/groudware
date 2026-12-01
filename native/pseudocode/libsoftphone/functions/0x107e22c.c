// rea decompile_all
// name: FUN_0107e22c
// address: 0x107e22c
// body: available
// range: 0x107e22c-0x107e40b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0107e22c(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  void *__s;
  long lVar14;
  int iVar15;
  long local_90;
  int iStack_88;
  undefined4 uStack_84;
  long local_80;
  undefined4 local_78;
  long local_70;
  undefined4 local_68;
  long local_60;
  undefined8 uStack_58;
  
  uVar4 = *(uint *)(param_2 + 1);
  iVar15 = *(int *)(param_1 + 0x140);
  if (iVar15 < (int)uVar4) {
    uVar3 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar4 < 1) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = operator_new__((ulong)uVar3);
    }
    __s = *(void **)(param_1 + 0x148);
    *(uint *)(param_1 + 0x140) = uVar3;
    *(void **)(param_1 + 0x148) = pvVar5;
    if (iVar15 != 0) {
      memset(__s,0,(long)iVar15);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
  }
  local_90 = *(long *)(param_1 + 0x148);
  iStack_88 = (int)param_2[1];
  local_60 = *param_2;
  lVar1 = param_1 + 8;
  uStack_58 = CONCAT44(uStack_58._4_4_,iStack_88);
  FUN_0070e68c(&local_90,&local_60);
  if (iStack_88 != 0) {
    lVar2 = param_1 + 0x18;
    iVar15 = *(int *)(param_1 + 0x30);
    lVar14 = local_90;
    iVar13 = iStack_88;
    do {
      if (iVar15 == 0) {
        iVar15 = 0x10;
        uStack_58 = CONCAT44(uStack_58._4_4_,0x10);
        local_68 = 0x10;
        local_70 = lVar1;
        local_60 = lVar2;
        FUN_01049fac(param_1 + 0x38,&local_60,&local_70);
        local_78 = 0x10;
        local_80 = lVar1;
        FUN_0104a9f4(&local_80);
        *(undefined4 *)(param_1 + 0x30) = 0x10;
        *(long *)(param_1 + 0x28) = lVar2;
        lVar9 = lVar2;
      }
      else {
        lVar9 = *(long *)(param_1 + 0x28);
      }
      if (iVar13 <= iVar15) {
        iVar15 = iVar13;
      }
      lVar8 = (long)iVar15;
      pbVar10 = (byte *)(lVar9 + lVar8);
      pbVar11 = (byte *)(lVar14 + lVar8);
      iVar12 = iVar15;
      do {
        pbVar11 = pbVar11 + -1;
        pbVar10 = pbVar10 + -1;
        iVar12 = iVar12 + -1;
        *pbVar11 = *pbVar11 ^ *pbVar10;
      } while (iVar12 != 0);
      iVar13 = iVar13 - iVar15;
      lVar14 = lVar14 + lVar8;
      iVar15 = *(int *)(param_1 + 0x30) - iVar15;
      *(int *)(param_1 + 0x30) = iVar15;
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + lVar8;
    } while (iVar13 != 0);
  }
  plVar6 = *(long **)(param_1 + 0x138);
  if (plVar6 == (long *)0x0) {
    uVar4 = 0;
    uVar7 = 0;
  }
  else {
    uStack_58 = CONCAT44(uStack_84,iStack_88);
    local_60 = local_90;
    uVar4 = (**(code **)(*plVar6 + 0x18))(plVar6,&local_60);
    uVar7 = (ulong)(uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU));
  }
  *(ulong *)(param_1 + 0x130) = *(long *)(param_1 + 0x130) + uVar7;
  if ((int)uVar7 != iStack_88) {
    FUN_0107e0e8(lVar1);
  }
  return uVar4;
}

