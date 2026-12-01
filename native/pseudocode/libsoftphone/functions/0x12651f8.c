// rea decompile_all
// name: FUN_012651f8
// address: 0x12651f8
// body: available
// range: 0x12651f8-0x1265537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012651f8(float param_1,ulong param_2,float *param_3,void *param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  float *pfVar11;
  size_t __n;
  int iVar12;
  ulong uVar13;
  uint uVar14;
  void *pvVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  float local_21c [20];
  float local_1cc [5];
  float local_1b8;
  undefined1 auStack_1b4 [4];
  undefined1 auStack_1b0 [4];
  undefined1 auStack_1ac [4];
  undefined1 auStack_1a8 [4];
  undefined1 auStack_1a4 [4];
  undefined1 auStack_1a0 [4];
  undefined1 auStack_19c [4];
  undefined8 auStack_198 [39];
  
  iVar12 = (int)(param_1 + -0.5);
  iVar1 = iVar12 + 0x52;
  iVar2 = iVar12 + 2;
  if (iVar12 < 3) {
    iVar12 = 2;
  }
  uVar3 = iVar12 - 2;
  if (param_5 <= iVar1) {
    iVar2 = param_5 + -0x51;
  }
  iVar2 = iVar2 - uVar3;
  uVar18 = (ulong)(iVar2 + 1U);
  if (iVar2 < 0) {
    FUN_01264e2c(local_21c,local_1cc,uVar18,3);
LAB_01265318:
    uVar20 = 0;
  }
  else {
    uVar13 = 0;
    pvVar15 = (void *)((long)param_4 + (ulong)uVar3 * 4);
    do {
      fVar21 = 0.0;
      lVar17 = 0x13c;
      do {
        bVar10 = lVar17 != 0;
        fVar21 = fVar21 + *(float *)((long)param_4 + lVar17 + (long)param_6 * 4) *
                          *(float *)((long)pvVar15 + lVar17);
        lVar17 = lVar17 + -4;
      } while (bVar10);
      local_1cc[uVar13] = fVar21;
      uVar13 = uVar13 + 1;
      pvVar15 = (void *)((long)pvVar15 + 4);
    } while (uVar13 != uVar18);
    FUN_01264e2c(local_21c,local_1cc,uVar18,3);
    if (iVar2 < 0) goto LAB_01265318;
    uVar14 = (iVar2 + 1U) * 4;
    if ((int)uVar14 < 3) {
      uVar14 = 2;
    }
    uVar18 = 1;
    uVar19 = 0;
    do {
      uVar20 = (uint)uVar18;
      fVar21 = local_21c[uVar18];
      if (local_21c[uVar18] <= local_21c[0]) {
        uVar20 = uVar19;
        fVar21 = local_21c[0];
      }
      local_21c[0] = fVar21;
      uVar18 = uVar18 + 1;
      uVar19 = uVar20;
    } while (uVar14 != uVar18);
  }
  uVar14 = uVar20 + 3;
  if (-1 < (int)uVar20) {
    uVar14 = uVar20;
  }
  iVar1 = (int)uVar14 >> 2;
  if (uVar20 != (uVar14 & 0xfffffffc) && (int)uVar20 % 4 < 0 == SBORROW4(uVar20,uVar14 & 0xfffffffc)
     ) {
    iVar1 = iVar1 + 1;
  }
  iVar2 = iVar1 + uVar3;
  *param_3 = (float)(int)uVar20 * 0.25 + (float)(int)uVar3 + 1.0;
  if (iVar2 < 3) {
    uVar18 = -(ulong)(3U - iVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)(3U - iVar2) << 2;
    __memset_chk(&local_1b8,0,uVar18,0x158);
    pfVar11 = (float *)((long)local_1cc + uVar18 + 0x14);
    __n = -(ulong)(iVar2 + 0x53U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar2 + 0x53U) << 2;
  }
  else {
    uVar3 = (iVar2 + 0x53) - param_5;
    param_4 = (void *)((long)param_4 + (ulong)(iVar2 - 3) * 4);
    if (uVar3 != 0 && param_5 <= iVar2 + 0x53) {
      __memcpy_chk(&local_1b8,param_4,(-(long)(int)uVar3 + 0x56) * 4,0x158);
      memset(local_1cc + -(long)(int)uVar3 + 0x5b,0,
             -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2);
      goto LAB_012653f4;
    }
    pfVar11 = &local_1b8;
    __n = 0x158;
  }
  memcpy(pfVar11,param_4,__n);
LAB_012653f4:
  lVar17 = (long)(int)((iVar1 * 4 - uVar20) * 7) * 4;
  pfVar11 = (float *)(&DAT_0141fd20 + lVar17);
  if ((param_2 < lVar17 + 0x141fd3cU) && (pfVar11 < (float *)(param_2 + 0x140))) {
    lVar16 = 0;
    do {
      *(float *)(param_2 + lVar16) =
           *(float *)(&DAT_0141fd38 + lVar17) * *(float *)(auStack_1a0 + lVar16) + 0.0 +
           *(float *)(&DAT_0141fd34 + lVar17) * *(float *)(auStack_1a4 + lVar16) +
           *(float *)(&DAT_0141fd30 + lVar17) * *(float *)(auStack_1a8 + lVar16) +
           *(float *)(&DAT_0141fd2c + lVar17) * *(float *)(auStack_1ac + lVar16) +
           *(float *)(&DAT_0141fd28 + lVar17) * *(float *)(auStack_1b0 + lVar16) +
           *(float *)(&DAT_0141fd24 + lVar17) * *(float *)(auStack_1b4 + lVar16) +
           *pfVar11 * *(float *)((long)local_1cc + lVar16 + 0x14);
      lVar16 = lVar16 + 4;
    } while (lVar16 != 0x140);
  }
  else {
    lVar16 = 0;
    fVar21 = *(float *)(&DAT_0141fd38 + lVar17);
    fVar4 = *(float *)(&DAT_0141fd34 + lVar17);
    fVar5 = *(float *)(&DAT_0141fd30 + lVar17);
    fVar6 = *(float *)(&DAT_0141fd2c + lVar17);
    fVar7 = *(float *)(&DAT_0141fd28 + lVar17);
    fVar8 = *pfVar11;
    fVar9 = *(float *)(&DAT_0141fd24 + lVar17);
    do {
      uVar22 = *(undefined8 *)(auStack_1a0 + lVar16);
      uVar23 = *(undefined8 *)(auStack_1a4 + lVar16);
      uVar24 = *(undefined8 *)(auStack_1a8 + lVar16);
      uVar25 = *(undefined8 *)(auStack_1ac + lVar16);
      uVar26 = *(undefined8 *)(auStack_1b0 + lVar16);
      uVar29 = *(undefined8 *)(auStack_1ac + lVar16);
      uVar27 = *(undefined8 *)(auStack_1b4 + lVar16);
      uVar28 = *(undefined8 *)((long)local_1cc + lVar16 + 0x14);
      ((undefined8 *)(param_2 + lVar16))[1] =
           CONCAT44(fVar21 * (float)((ulong)*(undefined8 *)((long)auStack_198 + lVar16) >> 0x20) +
                    0.0 + fVar4 * (float)((ulong)*(undefined8 *)(auStack_19c + lVar16) >> 0x20) +
                    fVar5 * (float)((ulong)*(undefined8 *)(auStack_1a0 + lVar16) >> 0x20) +
                    fVar6 * (float)((ulong)*(undefined8 *)(auStack_1a4 + lVar16) >> 0x20) +
                    fVar7 * (float)((ulong)*(undefined8 *)(auStack_1a8 + lVar16) >> 0x20) +
                    fVar9 * (float)((ulong)uVar29 >> 0x20) +
                    fVar8 * (float)((ulong)*(undefined8 *)(auStack_1b0 + lVar16) >> 0x20),
                    fVar21 * (float)*(undefined8 *)((long)auStack_198 + lVar16) + 0.0 +
                    fVar4 * (float)*(undefined8 *)(auStack_19c + lVar16) +
                    fVar5 * (float)*(undefined8 *)(auStack_1a0 + lVar16) +
                    fVar6 * (float)*(undefined8 *)(auStack_1a4 + lVar16) +
                    fVar7 * (float)*(undefined8 *)(auStack_1a8 + lVar16) + fVar9 * (float)uVar29 +
                    fVar8 * (float)*(undefined8 *)(auStack_1b0 + lVar16));
      *(undefined8 *)(param_2 + lVar16) =
           CONCAT44(fVar21 * (float)((ulong)uVar22 >> 0x20) + 0.0 +
                    fVar4 * (float)((ulong)uVar23 >> 0x20) + fVar5 * (float)((ulong)uVar24 >> 0x20)
                    + fVar6 * (float)((ulong)uVar25 >> 0x20) +
                    fVar7 * (float)((ulong)uVar26 >> 0x20) + fVar9 * (float)((ulong)uVar27 >> 0x20)
                    + fVar8 * (float)((ulong)uVar28 >> 0x20),
                    fVar21 * (float)uVar22 + 0.0 + fVar4 * (float)uVar23 + fVar5 * (float)uVar24 +
                    fVar6 * (float)uVar25 + fVar7 * (float)uVar26 + fVar9 * (float)uVar27 +
                    fVar8 * (float)uVar28);
      lVar16 = lVar16 + 0x10;
    } while (lVar16 != 0x140);
  }
  return;
}

