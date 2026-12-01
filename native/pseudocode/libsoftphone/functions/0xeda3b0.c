// rea decompile_all
// name: FUN_00eda3b0
// address: 0xeda3b0
// body: available
// range: 0xeda3b0-0xeda8fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eda3b0(long param_1,long param_2,long *param_3,long param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,int param_8,int param_9,uint param_10,
                 undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  long lVar11;
  uint uVar12;
  float *pfVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  long lVar19;
  undefined1 *puVar20;
  long lVar21;
  void *__dest;
  ulong uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 auStack_f0 [4];
  undefined1 auStack_e0 [8];
  ulong local_d8;
  long local_d0;
  long local_c8;
  ulong local_c0;
  long local_b8;
  long local_b0;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  long local_98;
  ulong local_90;
  undefined1 *local_88;
  undefined1 *local_80;
  ulong local_78;
  int local_70;
  uint local_6c;
  long local_68;
  
  uVar3 = *(uint *)(param_1 + 4);
  local_98 = (long)*(int *)(param_1 + 8);
  uVar4 = *(uint *)(param_1 + 0x30) << (ulong)(param_10 & 0x1f);
  uVar18 = (ulong)uVar4;
  lVar19 = -(uVar18 * 4 + 0xf & 0x7fffffff0);
  puVar20 = auStack_e0 + lVar19;
  uVar12 = 1 << (ulong)(param_10 & 0x1f);
  uVar2 = uVar4;
  if (param_9 != 0) {
    param_10 = 0;
    uVar2 = *(uint *)(param_1 + 0x30);
  }
  local_90 = (ulong)uVar2;
  uVar2 = uVar12;
  if (param_9 == 0) {
    uVar2 = 1;
  }
  local_70 = *(int *)(param_1 + 0x28) - param_10;
  local_88 = puVar20;
  if ((param_7 == 1) && (param_8 == 2)) {
    *(undefined4 *)((long)auStack_f0 + lVar19) = param_12;
    FUN_00edc1bc(param_1,param_2,puVar20,param_4,param_5,param_6,uVar12,param_11);
    uVar12 = uVar3;
    if ((int)uVar3 < 0) {
      uVar12 = uVar3 + 1;
    }
    __dest = (void *)(param_3[1] + (long)((int)uVar12 >> 1) * 4);
    memcpy(__dest,puVar20,(long)(int)uVar4 << 2);
    iVar17 = local_70;
    if ((int)uVar2 < 1) {
      return;
    }
    local_68 = param_1 + 0x50;
    uVar22 = (ulong)uVar2;
    lVar19 = 0;
    local_78 = -(local_90 >> 0x1f & 1) & 0xfffffffc00000000 | (local_90 & 0xffffffff) << 2;
    uVar18 = uVar22;
    do {
      FUN_00ee51c4(local_68,__dest,*param_3 + lVar19,*(undefined8 *)(param_1 + 0x48),uVar3,iVar17,
                   uVar2,param_13);
      __dest = (void *)((long)__dest + 4);
      uVar18 = uVar18 - 1;
      lVar19 = lVar19 + local_78;
    } while (uVar18 != 0);
    if ((int)uVar2 < 1) {
      return;
    }
    lVar19 = 0;
    uVar16 = local_90 & 0xffffffff;
    uVar18 = local_90 >> 0x1f;
    puVar20 = local_88;
    do {
      FUN_00ee51c4(param_1 + 0x50,puVar20,param_3[1] + lVar19,*(undefined8 *)(param_1 + 0x48),uVar3,
                   local_70,uVar2,param_13);
      puVar20 = puVar20 + 4;
      uVar22 = uVar22 - 1;
      lVar19 = lVar19 + (-(uVar18 & 1) & 0xfffffffc00000000 | uVar16 << 2);
    } while (uVar22 != 0);
    return;
  }
  local_78 = CONCAT44(local_78._4_4_,uVar12);
  local_9c = param_5;
  if ((param_7 != 2) || (param_8 != 1)) {
    local_80 = (undefined1 *)CONCAT44(local_80._4_4_,param_12);
    if ((int)uVar2 < 1) {
      local_68 = (long)param_8;
      lVar11 = 0;
      lVar21 = local_98 * 4;
      do {
        *(undefined4 *)((long)auStack_f0 + lVar19) = param_12;
        FUN_00edc1bc(param_1,param_2,puVar20,param_4,param_5,param_6,uVar12,param_11);
        lVar11 = lVar11 + 1;
        param_4 = param_4 + lVar21;
        param_2 = param_2 + (long)(int)uVar4 * 4;
        param_12 = local_80._0_4_;
        uVar12 = (uint)local_78;
      } while (lVar11 < local_68);
      return;
    }
    local_c0 = param_1 + 0x50;
    local_c8 = (long)(int)uVar4;
    local_d0 = (long)param_8;
    local_d8 = (ulong)uVar2;
    local_68 = 0;
    local_a0 = param_11;
    local_b8 = param_2;
    local_b0 = param_4;
    local_a4 = param_6;
    local_6c = uVar2;
    do {
      puVar20 = local_88;
      uVar8 = local_9c;
      uVar7 = local_a0;
      uVar6 = local_a4;
      lVar11 = local_b8 + local_68 * local_c8 * 4;
      lVar21 = local_b0 + local_68 * local_98 * 4;
      *(undefined4 *)((long)auStack_f0 + lVar19) = param_12;
      FUN_00edc1bc(param_1,lVar11,puVar20,lVar21,uVar8,uVar6,uVar12,uVar7);
      iVar9 = local_70;
      uVar16 = local_90;
      uVar22 = local_c0;
      iVar17 = 0;
      uVar18 = local_d8;
      do {
        FUN_00ee51c4(uVar22,puVar20,param_3[local_68] + (long)iVar17 * 4,
                     *(undefined8 *)(param_1 + 0x48),uVar3,iVar9,local_6c,param_13);
        iVar17 = iVar17 + (int)uVar16;
        uVar18 = uVar18 - 1;
        puVar20 = puVar20 + 4;
      } while (uVar18 != 0);
      local_68 = local_68 + 1;
      param_12 = local_80._0_4_;
      uVar12 = (uint)local_78;
    } while (local_68 < local_d0);
    return;
  }
  local_68 = *param_3;
  uVar1 = uVar3;
  if ((int)uVar3 < 0) {
    uVar1 = uVar3 + 1;
  }
  local_c0 = (ulong)uVar1;
  local_80 = (undefined1 *)(local_68 + (long)((int)uVar1 >> 1) * 4);
  local_a0 = param_11;
  *(undefined4 *)((long)auStack_f0 + lVar19) = param_12;
  FUN_00edc1bc(param_1,param_2,puVar20,param_4,param_5,param_6,uVar12,param_11);
  puVar20 = local_80;
  lVar11 = local_98 * 4;
  *(undefined4 *)((long)auStack_f0 + lVar19) = param_12;
  FUN_00edc1bc(param_1,param_2 + (long)(int)uVar4 * 4,puVar20,param_4 + lVar11,local_9c,param_6,
               local_78 & 0xffffffff,local_a0);
  if (0 < (int)uVar4) {
    lVar19 = (long)(local_c0 << 0x20) >> 0x21;
    if ((uVar4 < 8) ||
       ((local_88 < (undefined1 *)(local_68 + (lVar19 + uVar18) * 4) &&
        (puVar20 < local_88 + uVar18 * 4)))) {
      uVar22 = 0;
    }
    else {
      uVar22 = uVar18 & 0xfffffff8;
      puVar14 = (undefined8 *)(local_88 + 0x10);
      puVar15 = (undefined8 *)(local_68 + lVar19 * 4 + 0x10);
      uVar16 = uVar22;
      do {
        puVar5 = puVar15 + -1;
        uVar23 = puVar15[-2];
        uVar25 = puVar15[1];
        uVar24 = *puVar15;
        uVar16 = uVar16 - 8;
        puVar15 = puVar15 + 4;
        puVar14[-1] = CONCAT44((float)((ulong)puVar14[-1] >> 0x20) * 0.5 +
                               (float)((ulong)*puVar5 >> 0x20) * 0.5,
                               (float)puVar14[-1] * 0.5 + (float)*puVar5 * 0.5);
        puVar14[-2] = CONCAT44((float)((ulong)puVar14[-2] >> 0x20) * 0.5 +
                               (float)((ulong)uVar23 >> 0x20) * 0.5,
                               (float)puVar14[-2] * 0.5 + (float)uVar23 * 0.5);
        puVar14[1] = CONCAT44((float)((ulong)puVar14[1] >> 0x20) * 0.5 +
                              (float)((ulong)uVar25 >> 0x20) * 0.5,
                              (float)puVar14[1] * 0.5 + (float)uVar25 * 0.5);
        *puVar14 = CONCAT44((float)((ulong)*puVar14 >> 0x20) * 0.5 +
                            (float)((ulong)uVar24 >> 0x20) * 0.5,
                            (float)*puVar14 * 0.5 + (float)uVar24 * 0.5);
        puVar14 = puVar14 + 4;
      } while (uVar16 != 0);
      if (uVar22 == uVar18) goto LAB_00eda688;
    }
    lVar11 = uVar18 - uVar22;
    pfVar10 = (float *)(local_88 + uVar22 * 4);
    pfVar13 = (float *)(local_68 + (uVar22 + lVar19) * 4);
    do {
      lVar11 = lVar11 + -1;
      *pfVar10 = *pfVar10 * 0.5 + *pfVar13 * 0.5;
      pfVar10 = pfVar10 + 1;
      pfVar13 = pfVar13 + 1;
    } while (lVar11 != 0);
  }
LAB_00eda688:
  if (0 < (int)uVar2) {
    lVar19 = 0;
    uVar22 = (ulong)uVar2;
    uVar16 = local_90 & 0xffffffff;
    uVar18 = local_90 >> 0x1f;
    puVar20 = local_88;
    do {
      FUN_00ee51c4(param_1 + 0x50,puVar20,*param_3 + lVar19,*(undefined8 *)(param_1 + 0x48),uVar3,
                   local_70,uVar2,param_13);
      puVar20 = puVar20 + 4;
      uVar22 = uVar22 - 1;
      lVar19 = lVar19 + (-(uVar18 & 1) & 0xfffffffc00000000 | uVar16 << 2);
    } while (uVar22 != 0);
  }
  return;
}

