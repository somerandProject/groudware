// rea decompile_all
// name: FUN_00edec30
// address: 0xedec30
// body: available
// range: 0xedec30-0xedf30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xedf038 to 0xee0b2c FUN_00ee0b2c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xedf0f8 to 0xee0d70 FUN_00ee0d70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00edec30(undefined8 param_1,int *param_2,float *param_3,ulong param_4,uint param_5,
                  ulong param_6,float *param_7,int param_8,uint param_9)

{
  bool bVar1;
  byte *pbVar2;
  byte *pbVar3;
  float *pfVar4;
  byte bVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  int iVar16;
  float *pfVar17;
  ulong uVar18;
  int iVar19;
  ulong uVar20;
  ulong uVar21;
  float fVar22;
  undefined1 auStack_98 [4];
  int local_94;
  int iStack_90;
  uint local_8c;
  uint uStack_88;
  int local_84;
  uint local_78;
  uint local_74;
  
  lVar14 = *(long *)(param_2 + 2);
  iVar10 = param_2[6];
  uVar12 = *(undefined8 *)(param_2 + 8);
  uVar20 = param_6 & 0xffffffff;
  pbVar2 = (byte *)(*(long *)(lVar14 + 0x90) +
                   (long)*(short *)(*(long *)(lVar14 + 0x88) +
                                   (long)(param_2[4] + *(int *)(lVar14 + 8) * (param_8 + 1)) * 2));
  uVar11 = (uint)param_4;
  iVar19 = (int)param_6;
  local_78 = param_9;
  local_74 = param_5;
  if (param_8 == -1) {
    iVar19 = param_5 - 1;
    pbVar3 = (byte *)(*(long *)(lVar14 + 0x90) +
                     (long)*(short *)(*(long *)(lVar14 + 0x88) + (long)param_2[4] * 2));
    uVar21 = (ulong)*pbVar3 + 1 >> 1;
    uVar15 = (uint)uVar21;
    uVar13 = uVar15;
    if (iVar19 <= (int)(uint)pbVar3[uVar21]) {
      uVar13 = 0;
    }
    uVar9 = (uint)*pbVar3;
    if (iVar19 <= (int)(uint)pbVar3[uVar21]) {
      uVar9 = uVar15;
    }
    uVar15 = uVar13 + uVar9 + 1 >> 1;
    if (iVar19 <= (int)(uint)pbVar3[uVar15]) {
      uVar9 = uVar15;
      uVar15 = uVar13;
    }
    uVar13 = (int)(uVar15 + uVar9 + 1) >> 1;
    if (iVar19 <= (int)(uint)pbVar3[(int)uVar13]) {
      uVar9 = uVar13;
      uVar13 = uVar15;
    }
    uVar15 = (int)(uVar13 + uVar9 + 1) >> 1;
    if (iVar19 <= (int)(uint)pbVar3[(int)uVar15]) {
      uVar9 = uVar15;
      uVar15 = uVar13;
    }
    uVar13 = (int)(uVar15 + uVar9 + 1) >> 1;
    if (iVar19 <= (int)(uint)pbVar3[(int)uVar13]) {
      uVar9 = uVar13;
      uVar13 = uVar15;
    }
    uVar15 = (int)(uVar13 + uVar9 + 1) >> 1;
    if (iVar19 <= (int)(uint)pbVar3[(int)uVar15]) {
      uVar9 = uVar15;
      uVar15 = uVar13;
    }
    if (uVar15 == 0) {
      uVar13 = 0xffffffff;
    }
    else {
      uVar13 = (uint)pbVar3[(int)uVar15];
    }
    if ((int)(iVar19 - uVar13) <= (int)((uint)pbVar3[(int)uVar9] - iVar19)) {
      uVar9 = uVar15;
    }
    uVar21 = (ulong)uVar9;
    if (uVar9 != 0) {
      bVar5 = pbVar3[(int)uVar9];
      goto LAB_00edef5c;
    }
LAB_00edefb8:
    iVar19 = 0;
    iVar16 = param_2[10];
    param_2[10] = iVar16;
  }
  else {
    bVar5 = *pbVar2;
    if ((2 < (int)uVar11) && ((int)(pbVar2[bVar5] + 0xc) < (int)param_5)) {
      uVar21 = (ulong)(uVar11 >> 1);
      pfVar17 = param_3 + uVar21;
      iVar10 = param_8 + -1;
      if (iVar19 == 1) {
        local_78 = param_9 & 1 | param_9 << 1;
        uVar20 = 1;
        uVar13 = 1;
      }
      else {
        uVar13 = iVar19 + 1 >> 1;
      }
      FUN_00edf4e4(param_2,auStack_98,param_3,pfVar17,uVar21,&local_74,uVar13,uVar20,iVar10,0,
                   &local_78);
      uVar15 = local_78;
      if ((1 < iVar19) && ((uStack_88 & 0x3fff) != 0)) {
        if ((int)uStack_88 < 0x2001) {
          local_8c = local_8c + ((int)((uVar11 >> 1) << 3) >> (6U - param_8 & 0x1f));
          local_8c = local_8c & (int)local_8c >> 0x1f;
        }
        else {
          local_8c = local_8c - ((int)local_8c >> (5U - param_8 & 0x1f));
        }
      }
      iVar16 = local_74 - local_8c;
      if (iVar16 < 0) {
        iVar16 = iVar16 + 1;
      }
      uVar11 = local_74;
      if (iVar16 >> 1 <= (int)local_74) {
        uVar11 = iVar16 >> 1;
      }
      uVar11 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
      iVar6 = param_2[10] - local_84;
      iVar16 = local_74 - uVar11;
      pfVar4 = (float *)0x0;
      if (param_7 != (float *)0x0) {
        pfVar4 = param_7 + uVar21;
      }
      param_2[10] = iVar6;
      fVar22 = (float)param_1;
      if ((int)uVar11 < iVar16) {
        iVar8 = FUN_00edec30((float)iStack_90 * 3.0517578e-05 * fVar22,param_2,pfVar17,uVar21,iVar16
                             ,uVar13,pfVar4,iVar10,(int)local_78 >> (uVar13 & 0x1f));
        iVar16 = (param_2[10] - iVar6) + iVar16;
        iVar6 = iVar16 + -0x18;
        if ((iVar6 == 0 || iVar16 < 0x18) || uStack_88 == 0x4000) {
          iVar6 = 0;
        }
        uVar9 = FUN_00edec30((float)local_94 * 3.0517578e-05 * fVar22,param_2,param_3,uVar21,
                             iVar6 + uVar11,uVar13,param_7,iVar10,uVar15);
        uVar9 = uVar9 | iVar8 << (ulong)(iVar19 >> 1 & 0x1f);
      }
      else {
        uVar9 = FUN_00edec30((float)local_94 * 3.0517578e-05 * fVar22,param_2,param_3,uVar21,uVar11,
                             uVar13,param_7,iVar10,local_78);
        iVar6 = (param_2[10] - iVar6) + uVar11;
        iVar8 = iVar6 + -0x18;
        if ((iVar8 == 0 || iVar6 < 0x18) || uStack_88 == 0) {
          iVar8 = 0;
        }
        iVar10 = FUN_00edec30((float)iStack_90 * 3.0517578e-05 * fVar22,param_2,pfVar17,uVar21,
                              iVar8 + iVar16,uVar13,pfVar4,iVar10,(int)uVar15 >> (uVar13 & 0x1f));
        uVar9 = iVar10 << (ulong)(iVar19 >> 1 & 0x1f) | uVar9;
      }
      goto LAB_00edf2e0;
    }
    uVar21 = (ulong)bVar5 + 1 >> 1;
    iVar19 = param_5 - 1;
    uVar15 = (uint)uVar21;
    uVar13 = uVar15;
    if (iVar19 <= (int)(uint)pbVar2[uVar21]) {
      uVar13 = 0;
    }
    uVar9 = (uint)bVar5;
    if (iVar19 <= (int)(uint)pbVar2[uVar21]) {
      uVar9 = uVar15;
    }
    uVar15 = uVar13 + uVar9 + 1 >> 1;
    if (iVar19 <= (int)(uint)pbVar2[uVar15]) {
      uVar9 = uVar15;
      uVar15 = uVar13;
    }
    uVar13 = (int)(uVar15 + uVar9 + 1) >> 1;
    if (iVar19 <= (int)(uint)pbVar2[(int)uVar13]) {
      uVar9 = uVar13;
      uVar13 = uVar15;
    }
    uVar15 = (int)(uVar13 + uVar9 + 1) >> 1;
    if (iVar19 <= (int)(uint)pbVar2[(int)uVar15]) {
      uVar9 = uVar15;
      uVar15 = uVar13;
    }
    uVar13 = (int)(uVar15 + uVar9 + 1) >> 1;
    if (iVar19 <= (int)(uint)pbVar2[(int)uVar13]) {
      uVar9 = uVar13;
      uVar13 = uVar15;
    }
    uVar15 = (int)(uVar13 + uVar9 + 1) >> 1;
    if (iVar19 <= (int)(uint)pbVar2[(int)uVar15]) {
      uVar9 = uVar15;
      uVar15 = uVar13;
    }
    if (uVar15 == 0) {
      uVar13 = 0xffffffff;
    }
    else {
      uVar13 = (uint)pbVar2[(int)uVar15];
    }
    if ((int)(iVar19 - uVar13) <= (int)((uint)pbVar2[(int)uVar9] - iVar19)) {
      uVar9 = uVar15;
    }
    uVar21 = (ulong)uVar9;
    if (uVar9 == 0) goto LAB_00edefb8;
    bVar5 = pbVar2[(int)uVar9];
LAB_00edef5c:
    iVar19 = bVar5 + 1;
    iVar16 = param_2[10] - iVar19;
    param_2[10] = iVar16;
  }
  if ((iVar16 < 0) && ((int)uVar21 != 0)) {
    uVar7 = (long)(int)uVar21;
    while( true ) {
      uVar18 = uVar7 - 1;
      uVar21 = uVar18 & 0xffffffff;
      iVar16 = iVar19 + iVar16;
      param_2[10] = iVar16;
      if (uVar18 == 0) break;
      iVar19 = pbVar2[uVar18] + 1;
      iVar16 = iVar16 - iVar19;
      param_2[10] = iVar16;
      if ((-1 < iVar16) || (bVar1 = (long)uVar7 < 2, uVar7 = uVar18, bVar1)) goto LAB_00edefd4;
    }
    param_2[10] = iVar16;
  }
LAB_00edefd4:
  uVar13 = (uint)uVar21;
  if (uVar13 != 0) {
    if (7 < (int)uVar13) {
      uVar21 = (ulong)((uVar13 & 7 | 8) << (ulong)((uVar13 >> 3) - 1 & 0x1f));
    }
    if (*param_2 == 0) {
      uVar20 = FUN_00ee0d70(param_1,param_3,param_4 & 0xffffffff,uVar21,iVar10,uVar20);
      return uVar20;
    }
    uVar20 = FUN_00ee0b2c(param_1,param_3,param_4 & 0xffffffff,uVar21,iVar10,uVar20,uVar12,
                          param_2[1],param_2[0xf]);
    return uVar20;
  }
  if (param_2[1] == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = (int)(1L << (param_6 & 0x3f)) - 1;
    local_78 = uVar9 & param_9;
    if (local_78 == 0) {
      memset(param_3,0,-(param_4 >> 0x1f & 1) & 0xfffffffc00000000 | (param_4 & 0xffffffff) << 2);
      uVar9 = 0;
    }
    else {
      if (param_7 == (float *)0x0) {
        if (0 < (int)uVar11) {
          iVar19 = param_2[0xe];
          uVar20 = param_4 & 0xffffffff;
          pfVar17 = param_3;
          do {
            iVar19 = iVar19 * 0x19660d + 0x3c6ef35f;
            uVar20 = uVar20 - 1;
            *pfVar17 = (float)(iVar19 >> 0x14);
            pfVar17 = pfVar17 + 1;
          } while (uVar20 != 0);
          param_2[0xe] = iVar19;
        }
      }
      else {
        if (0 < (int)uVar11) {
          uVar11 = param_2[0xe];
          uVar20 = param_4 & 0xffffffff;
          pfVar17 = param_3;
          do {
            uVar11 = uVar11 * 0x19660d + 0x3c6ef35f;
            uVar20 = uVar20 - 1;
            *pfVar17 = *param_7 + *(float *)(&DAT_0026bbd8 + (ulong)((uVar11 & 0x8000) == 0) * 4);
            pfVar17 = pfVar17 + 1;
            param_7 = param_7 + 1;
          } while (uVar20 != 0);
          param_2[0xe] = uVar11;
        }
        uVar9 = local_78;
      }
      FUN_00ee0f70(param_1,param_3,param_4 & 0xffffffff,param_2[0xf],iVar10,param_6,uVar12);
    }
  }
LAB_00edf2e0:
  return (ulong)uVar9;
}

