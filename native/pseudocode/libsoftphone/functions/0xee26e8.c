// rea decompile_all
// name: FUN_00ee26e8
// address: 0xee26e8
// body: available
// range: 0xee26e8-0xee2ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee26e8(long param_1,uint param_2,int param_3,int param_4,long param_5,void *param_6,
                 uint param_7,void *param_8,long *param_9,int param_10,uint param_11,int param_12,
                 int param_13,float *param_14,int param_15,int param_16,int param_17)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  void *__dest;
  void *pvVar6;
  int iVar7;
  float *pfVar8;
  undefined1 *__dest_00;
  float *pfVar9;
  int iVar10;
  long lVar11;
  float *pfVar12;
  ulong uVar13;
  float *pfVar14;
  long lVar15;
  long *plVar16;
  undefined1 *__src;
  undefined1 *__dest_01;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 auStack_1d0 [2];
  int aiStack_1c0 [8];
  undefined1 auStack_1a0 [12];
  int local_194;
  undefined1 *local_190;
  int local_184;
  long local_180;
  void *local_178;
  ulong local_170;
  int local_164;
  undefined1 *local_160;
  undefined1 *local_158;
  float *local_150;
  int local_144;
  int local_140;
  uint local_13c;
  void *local_138;
  void *local_130;
  ulong local_128;
  int local_11c;
  long local_118;
  long local_110;
  long lStack_108;
  long local_100;
  long local_f0;
  long lStack_e8;
  undefined4 local_e0;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b0;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  
  local_158 = auStack_1a0;
  if (param_13 == 0) {
    if ((param_15 != 0) || (iVar7 = (param_3 - param_2) * param_10, *param_14 <= (float)(iVar7 * 2))
       ) {
      bVar1 = false;
    }
    else {
      bVar1 = iVar7 < param_12;
    }
  }
  else {
    bVar1 = true;
  }
  local_150 = param_14;
  fVar18 = *param_14;
  iVar7 = *(int *)(param_1 + 8);
  fVar19 = 0.0;
  if ((int)param_2 < param_4) {
    uVar13 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2;
    lVar11 = 0;
    pfVar12 = (float *)((long)param_6 + uVar13);
    pfVar14 = (float *)(param_5 + uVar13);
    fVar19 = 0.0;
    do {
      pfVar8 = pfVar14;
      pfVar9 = pfVar12;
      lVar15 = (long)param_4 - (long)(int)param_2;
      do {
        lVar15 = lVar15 + -1;
        fVar19 = fVar19 + (*pfVar8 - *pfVar9) * (*pfVar8 - *pfVar9);
        pfVar8 = pfVar8 + 1;
        pfVar9 = pfVar9 + 1;
      } while (lVar15 != 0);
      lVar11 = lVar11 + 1;
      pfVar12 = pfVar12 + iVar7;
      pfVar14 = pfVar14 + iVar7;
    } while (lVar11 < param_10);
  }
  plVar16 = param_9 + 4;
  local_128 = (ulong)param_11;
  local_144 = (int)param_9[3] + (int)LZCOUNT((int)*plVar16);
  uVar3 = local_144 - 0x1d;
  bVar4 = false;
  if (uVar3 <= param_7) {
    bVar4 = bVar1;
  }
  local_11c = 0;
  if (uVar3 <= param_7) {
    local_11c = param_15;
  }
  local_144 = local_144 + -0x20;
  if ((int)(param_3 - param_2) < 0xb) {
    fVar17 = 16.0;
  }
  else {
    fVar17 = (float)param_12 * 0.125;
    if (16.0 < fVar17) {
      fVar17 = 16.0;
    }
  }
  uStack_9c = *(undefined8 *)((long)param_9 + 0x14);
  lStack_b0 = *param_9;
  uStack_a0 = (undefined4)((ulong)*(undefined8 *)((long)param_9 + 0xc) >> 0x20);
  uStack_a8 = (undefined4)param_9[1];
  local_a4 = (undefined4)((ulong)param_9[1] >> 0x20);
  local_c0 = param_9[6];
  uVar3 = *(uint *)((long)param_9 + 0x1c);
  lStack_c8 = param_9[5];
  local_d0 = *plVar16;
  if (param_17 != 0) {
    fVar17 = 3.0;
  }
  __dest_01 = auStack_1a0 + -((ulong)(uint)(iVar7 * param_10) * 4 + 0xf & 0x7fffffff0);
  uVar2 = *(int *)(param_1 + 8) * param_10;
  __src = __dest_01 + -((ulong)uVar2 * 4 + 0xf & 0x7fffffff0);
  local_140 = param_3;
  local_13c = param_7;
  local_138 = param_8;
  local_130 = param_6;
  local_118 = param_5;
  memcpy(__dest_01,param_6,-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2);
  if (local_11c == 0 && !bVar4) {
    local_164 = 0;
    if (200.0 < fVar19) {
      fVar19 = 200.0;
    }
    if (bVar4) goto LAB_00ee29ac;
  }
  else {
    iVar10 = (int)local_128;
    *(undefined4 *)(__src + -0x10) = 1;
    lVar11 = local_118;
    uVar2 = local_13c;
    iVar5 = local_140;
    iVar7 = local_144;
    *(int *)(__src + -8) = param_17;
    *(int *)(__src + -0x18) = iVar10;
    *(int *)(__src + -0x20) = param_10;
    *(undefined1 **)(__src + -0x30) = __src;
    *(long **)(__src + -0x28) = param_9;
    local_164 = FUN_00ee2ca4(fVar17,param_1,param_2,iVar5,lVar11,__dest_01,uVar2,iVar7,
                             &UNK_002dbece + (long)iVar10 * 0x54);
    if (200.0 < fVar19) {
      fVar19 = 200.0;
    }
    if (bVar4) {
LAB_00ee29ac:
      uVar3 = *(int *)(param_1 + 8) * param_10;
      memcpy(local_130,__dest_01,-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2);
      uVar3 = *(int *)(param_1 + 8) * param_10;
      memcpy(local_138,__src,-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2);
      goto LAB_00ee2c6c;
    }
  }
  pvVar6 = local_130;
  local_194 = FUN_00ee3bec(param_9);
  local_e0 = (undefined4)param_9[3];
  local_184 = *(int *)((long)param_9 + 0x1c);
  lStack_e8 = param_9[2];
  local_f0 = param_9[1];
  local_180 = *param_9;
  local_100 = param_9[6];
  lStack_108 = param_9[5];
  local_110 = *plVar16;
  uVar2 = local_184 - uVar3;
  local_170 = (ulong)uVar2;
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  local_178 = (void *)(local_180 + (ulong)uVar3);
  __dest_00 = __src + -((ulong)uVar2 + 0xf & 0x1fffffff0);
  local_190 = __dest_00;
  local_160 = __src;
  memcpy(__dest_00,local_178,local_170);
  *(uint *)((long)param_9 + 0x1c) = uVar3;
  *(undefined8 *)((long)param_9 + 0x14) = uStack_9c;
  *(ulong *)((long)param_9 + 0xc) = CONCAT44(uStack_a0,local_a4);
  param_9[1] = CONCAT44(local_a4,uStack_a8);
  *param_9 = lStack_b0;
  param_9[6] = local_c0;
  param_9[5] = lStack_c8;
  *plVar16 = local_d0;
  iVar10 = (int)local_128;
  *(int *)(__dest_00 + -0x18) = iVar10;
  *(int *)(__dest_00 + -8) = param_17;
  lVar11 = local_118;
  __dest = local_138;
  uVar3 = local_13c;
  iVar5 = local_140;
  iVar7 = local_144;
  *(undefined4 *)(__dest_00 + -0x10) = 0;
  *(int *)(__dest_00 + -0x20) = param_10;
  *(void **)(__dest_00 + -0x30) = __dest;
  *(long **)(__dest_00 + -0x28) = param_9;
  iVar7 = FUN_00ee2ca4(fVar17,param_1,(ulong)param_2,iVar5,lVar11,pvVar6,uVar3,iVar7,
                       &UNK_002dbea4 + (long)iVar10 * 0x54);
  if ((local_11c == 0) ||
     ((iVar7 <= local_164 &&
      ((local_164 != iVar7 ||
       (iVar7 = FUN_00ee3bec(param_9),
       iVar7 + (int)((fVar18 * (float)uVar3 * (float)param_16) / (float)(param_10 << 9)) <=
       local_194)))))) {
    fVar19 = fVar19 + *(float *)(&DAT_002cea80 + (long)(int)local_128 * 4) *
                      *(float *)(&DAT_002cea80 + (long)(int)local_128 * 4) * *local_150;
  }
  else {
    *param_9 = local_180;
    *(undefined4 *)(param_9 + 3) = local_e0;
    param_9[2] = lStack_e8;
    param_9[1] = local_f0;
    *(int *)((long)param_9 + 0x1c) = local_184;
    param_9[6] = local_100;
    param_9[5] = lStack_108;
    *plVar16 = local_110;
    memcpy(local_178,local_190,local_170);
    uVar3 = *(int *)(param_1 + 8) * param_10;
    memcpy(local_130,__dest_01,-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2);
    uVar3 = *(int *)(param_1 + 8) * param_10;
    memcpy(__dest,__src,-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2);
  }
LAB_00ee2c6c:
  *local_150 = fVar19;
  return;
}

