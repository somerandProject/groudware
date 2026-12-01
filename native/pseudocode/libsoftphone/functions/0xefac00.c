// rea decompile_all
// name: FUN_00efac00
// address: 0xefac00
// body: available
// range: 0xefac00-0xefb343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00efac00(long *param_1,void *param_2,long param_3,undefined8 param_4,ulong param_5,
            undefined4 param_6,int *param_7,float *param_8,uint *param_9,undefined4 param_10,
            undefined4 param_11,int *param_12)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long *plVar11;
  void *pvVar12;
  void *pvVar13;
  long lVar14;
  long *plVar15;
  int iVar16;
  int iVar17;
  ulong uVar18;
  long lVar19;
  ulong __n;
  long lVar20;
  size_t sVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auStack_7ffffffe [2147483326];
  int aiStack_140 [4];
  undefined4 local_130;
  uint local_12c;
  uint *local_128;
  undefined1 *local_120;
  float *local_118;
  int *local_110;
  int local_104;
  ulong local_100;
  size_t local_f8;
  long local_f0;
  int *local_e8;
  ulong local_e0;
  void *local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  undefined4 local_ac;
  ulong local_a8;
  ulong local_a0;
  long local_98;
  int local_8c;
  long local_88 [3];
  
  local_120 = (undefined1 *)&local_130;
  local_98 = *param_1;
  local_e8 = param_12;
  local_a0 = CONCAT44(local_a0._4_4_,param_11);
  local_f0 = CONCAT44(local_f0._4_4_,param_10);
  local_128 = param_9;
  local_d0 = (long)(int)param_5;
  local_100 = local_d0 + 0x400;
  local_c8 = (long)*(int *)(local_98 + 4);
  lVar4 = -((ulong)(uint)((int)local_100 * (int)param_4) * 4 + 0xf & 0x7fffffff0);
  lVar14 = (long)aiStack_140 + lVar4 + 0x10;
  iVar16 = 0;
  uVar18 = 0;
  lVar19 = 0;
  local_88[0] = lVar14;
  uVar1 = *(int *)(local_98 + 4) + (int)param_5;
  __n = -(param_5 >> 0x1f & 1) & 0xfffffffc00000000 | (param_5 & 0xffffffff) << 2;
  lVar20 = (long)(int)param_4;
  lVar7 = local_c8 * 4;
  local_88[1] = lVar14 + local_100 * 4;
  local_118 = param_8;
  local_110 = param_7;
  local_f8 = param_4;
  local_d8 = param_2;
  local_ac = param_6;
  local_a8 = param_5;
  do {
    pvVar13 = (void *)local_88[lVar19];
    memcpy(pvVar13,(void *)(param_3 + (uVar18 & 0xfffffc00) * 4),0x1000);
    memcpy((void *)((long)pvVar13 + 0x1000),(void *)((long)param_2 + (long)iVar16 * 4 + lVar7),__n);
    lVar19 = lVar19 + 1;
    uVar18 = uVar18 + 0x400;
    iVar16 = iVar16 + uVar1;
  } while (lVar19 < lVar20);
  local_e0 = __n;
  local_c0 = lVar20;
  local_b8 = param_3;
  if ((int)local_f0 == 0) {
    iVar10 = (int)local_a8;
    fVar22 = 0.0;
    local_8c = 0xf;
    iVar16 = *local_e8;
    pvVar13 = local_d8;
    lVar7 = local_c8;
  }
  else {
    lVar14 = lVar14 - ((ulong)(uint)((int)local_100 >> 1) * 4 + 0xf & 0x7fffffff0);
    FUN_00ee5f70(local_88,lVar14,local_100,local_f8,*(undefined4 *)((long)param_1 + 0x4c));
    uVar18 = local_a8;
    iVar10 = (int)local_a8;
    FUN_00ee62d8(lVar14 + 0x800,lVar14,local_a8 & 0xffffffff,0x3d3,&local_8c,
                 *(undefined4 *)((long)param_1 + 0x4c));
    local_8c = 0x400 - local_8c;
    fVar22 = (float)FUN_00ee6794((int)param_1[0xe],lVar14,0x400,0xf,uVar18 & 0xffffffff,&local_8c,
                                 *(undefined4 *)((long)param_1 + 0x6c),
                                 *(undefined4 *)((long)param_1 + 0x4c));
    if (0x3fe < local_8c) {
      local_8c = 0x3fe;
    }
    iVar16 = *(int *)((long)param_1 + 0x3c);
    fVar24 = fVar22 * 0.7 * 0.5;
    if (iVar16 < 3) {
      fVar24 = fVar22 * 0.7;
    }
    fVar23 = fVar24 * 0.5;
    if (iVar16 < 5) {
      fVar23 = fVar24;
    }
    fVar22 = 0.0;
    if (iVar16 < 9) {
      fVar22 = fVar23;
    }
    iVar16 = *local_e8;
    pvVar13 = local_d8;
    lVar7 = local_c8;
  }
  if (iVar16 != 0) {
    fVar22 = fVar22 * (float)local_e8[10];
  }
  iVar8 = *(int *)((long)param_1 + 0x6c);
  fVar24 = *(float *)(param_1 + 0xe);
  iVar9 = local_8c - iVar8;
  iVar16 = -iVar9;
  if (-1 < iVar9) {
    iVar16 = iVar9;
  }
  fVar23 = 0.4;
  if (iVar16 * 10 <= local_8c) {
    fVar23 = 0.2;
  }
  fVar25 = fVar23 + 0.1;
  if (0x18 < (int)local_a0) {
    fVar25 = fVar23;
  }
  fVar23 = fVar25 + 0.1;
  if (0x22 < (int)local_a0) {
    fVar23 = fVar25;
  }
  fVar25 = fVar23 + -0.1;
  if (fVar24 <= 0.4) {
    fVar25 = fVar23;
  }
  fVar23 = fVar25 + -0.1;
  if (fVar24 <= 0.55) {
    fVar23 = fVar25;
  }
  if (fVar23 <= fVar22) {
    if (0.1 <= ABS(fVar22 - fVar24)) {
      fVar24 = fVar22;
    }
    local_12c = (int)((fVar24 * 32.0) / 3.0 + 0.5) - 1;
    if (6 < (int)local_12c) {
      local_12c = 7;
    }
    local_12c = local_12c & ((int)local_12c >> 0x1f ^ 0xffffffffU);
    fVar22 = (float)(int)(local_12c + 1) * 0.09375;
    local_130 = 1;
    fVar24 = -fVar22;
  }
  else {
    local_12c = 0;
    local_130 = 0;
    fVar22 = 0.0;
    fVar24 = -0.0;
  }
  local_d8 = pvVar13;
  if (iVar10 < 0x401) {
    sVar21 = lVar7 << 2;
    iVar9 = 0;
    local_e8 = (int *)-local_d0;
    iVar16 = 0;
    iVar17 = (int)lVar7;
    local_104 = iVar17 + iVar10;
    lVar14 = 1;
    local_f0 = local_d0 << 2;
    lVar19 = 0;
    local_100 = -(ulong)(0x400U - iVar10 >> 0x1f) & 0xfffffffc00000000 |
                (ulong)(0x400U - iVar10) << 2;
    plVar15 = local_88;
    local_a0 = 0;
    local_f8 = sVar21;
    local_c8 = lVar7;
    while( true ) {
      local_c8 = CONCAT44(local_c8._4_4_,iVar9);
      iVar10 = *(int *)(local_98 + 0x30);
      pvVar13 = (void *)((long)local_d8 + (long)iVar9 * 4);
      pvVar12 = (void *)((long)param_1 + (long)iVar16 * 4 + 0xfc);
      if (iVar8 < 0x10) {
        iVar8 = 0xf;
      }
      local_d0 = CONCAT44(local_d0._4_4_,iVar16);
      *(int *)((long)param_1 + 0x6c) = iVar8;
      uVar1 = iVar10 - iVar17;
      memcpy(pvVar13,pvVar12,sVar21);
      if (uVar1 == 0) {
        plVar11 = plVar15;
      }
      else {
        lVar20 = *plVar15;
        fVar23 = *(float *)(param_1 + 0xe);
        uVar2 = *(undefined4 *)((long)param_1 + 0x6c);
        uVar3 = *(undefined4 *)((long)param_1 + 0x74);
        *(undefined4 *)((long)aiStack_140 + lVar4 + 8) = *(undefined4 *)((long)param_1 + 0x4c);
        *(undefined4 *)((long)aiStack_140 + lVar4) = 0;
        FUN_00ee5c14(-fVar23,-fVar23,(void *)((long)pvVar13 + lVar7 * 4),lVar20 + 0x1000,uVar2,uVar2
                     ,uVar1,uVar3,uVar3,0);
        plVar11 = local_88 + lVar19;
      }
      iVar16 = local_8c;
      uVar5 = local_ac;
      lVar20 = *plVar11;
      fVar23 = *(float *)(param_1 + 0xe);
      uVar2 = *(undefined4 *)((long)param_1 + 0x6c);
      iVar10 = (int)local_a8;
      uVar3 = *(undefined4 *)((long)param_1 + 0x74);
      uVar6 = *(undefined8 *)(local_98 + 0x48);
      uVar18 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
      *(undefined4 *)((long)aiStack_140 + lVar4 + 8) = *(undefined4 *)((long)param_1 + 0x4c);
      *(int *)((long)aiStack_140 + lVar4) = iVar17;
      FUN_00ee5c14(-fVar23,fVar24,(long)pvVar13 + uVar18 + lVar7 * 4,lVar20 + uVar18 + 0x1000,uVar2,
                   iVar16,iVar10 - uVar1,uVar3,uVar5,uVar6);
      lVar20 = local_f0;
      sVar21 = local_f8;
      memcpy(pvVar12,(void *)((long)pvVar13 + local_f0),local_f8);
      uVar18 = local_a0;
      pvVar13 = (void *)(local_b8 + (local_a0 & 0xfffffc00) * 4);
      memmove(pvVar13,(void *)((long)pvVar13 + lVar20),local_100);
      memcpy((void *)((long)pvVar13 + (long)local_e8 * 4 + 0x1000),(void *)(*plVar11 + 0x1000),
             local_e0);
      if (local_c0 <= lVar14) break;
      local_a0 = uVar18 + 0x400;
      iVar8 = *(int *)((long)param_1 + 0x6c);
      lVar19 = lVar19 + 1;
      plVar15 = plVar15 + 1;
      iVar16 = (int)local_d0 + iVar17;
      iVar9 = (int)local_c8 + local_104;
      lVar14 = lVar14 + 1;
    }
  }
  else {
    sVar21 = lVar7 * 4;
    local_e8 = (int *)(-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
    uVar18 = 0;
    pvVar12 = (void *)((long)param_1 + 0xfc);
    lVar19 = 1;
    local_e0 = local_d0 << 2;
    plVar15 = local_88;
    local_a0 = 0;
    local_c8 = lVar7;
    while( true ) {
      iVar16 = *(int *)(local_98 + 0x30);
      if (iVar8 < 0x10) {
        iVar8 = 0xf;
      }
      iVar10 = iVar16 - (int)lVar7;
      *(int *)((long)param_1 + 0x6c) = iVar8;
      memcpy(pvVar13,pvVar12,sVar21);
      if (iVar10 == 0) {
        plVar11 = plVar15;
      }
      else {
        lVar7 = *plVar15;
        fVar23 = *(float *)(param_1 + 0xe);
        uVar2 = *(undefined4 *)((long)param_1 + 0x6c);
        uVar3 = *(undefined4 *)((long)param_1 + 0x74);
        plVar11 = local_88 + local_a0;
        *(undefined4 *)((long)aiStack_140 + lVar4 + 8) = *(undefined4 *)((long)param_1 + 0x4c);
        *(undefined4 *)((long)aiStack_140 + lVar4) = 0;
        FUN_00ee5c14(-fVar23,-fVar23,(void *)((long)pvVar13 + sVar21),lVar7 + 0x1000,uVar2,uVar2,
                     iVar10,uVar3,uVar3,0);
      }
      iVar8 = local_8c;
      uVar5 = local_ac;
      lVar7 = local_c8;
      lVar14 = *plVar11;
      fVar23 = *(float *)(param_1 + 0xe);
      uVar2 = *(undefined4 *)((long)param_1 + 0x6c);
      iVar9 = (int)local_a8;
      uVar3 = *(undefined4 *)((long)param_1 + 0x74);
      uVar6 = *(undefined8 *)(local_98 + 0x48);
      *(undefined4 *)((long)aiStack_140 + lVar4 + 8) = *(undefined4 *)((long)param_1 + 0x4c);
      *(int *)((long)aiStack_140 + lVar4) = (int)lVar7;
      FUN_00ee5c14(-fVar23,fVar24,(void *)((long)pvVar13 + (long)iVar16 * 4),
                   lVar14 + (long)iVar10 * 4 + 0x1000,uVar2,iVar8,iVar9 - iVar10,uVar3,uVar5,uVar6);
      memcpy(pvVar12,(void *)((long)pvVar13 + local_e0),sVar21);
      memcpy((void *)(local_b8 + (uVar18 & 0xfffffc00) * 4),(void *)(*plVar11 + local_d0 * 4),0x1000
            );
      if (local_c0 <= lVar19) break;
      uVar18 = uVar18 + 0x400;
      local_a0 = local_a0 + 1;
      iVar8 = *(int *)((long)param_1 + 0x6c);
      plVar15 = plVar15 + 1;
      pvVar12 = (void *)((long)pvVar12 + sVar21);
      pvVar13 = (void *)((long)pvVar13 + (long)local_e8);
      lVar19 = lVar19 + 1;
    }
  }
  *local_118 = fVar22;
  *local_110 = local_8c;
  *local_128 = local_12c;
  return local_130;
}

