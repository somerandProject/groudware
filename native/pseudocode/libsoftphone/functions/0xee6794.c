// rea decompile_all
// name: FUN_00ee6794
// address: 0xee6794
// body: available
// range: 0xee6794-0xee6c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00ee6794(float param_1,long param_2,uint param_3,uint param_4,int param_5,uint *param_6,
                  int param_7)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  float *pfVar10;
  long lVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  float *pfVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float afStack_120 [2];
  undefined1 *local_118;
  uint local_10c;
  uint *local_108;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  int local_ec;
  long local_e8;
  uint local_dc;
  float local_d8;
  float local_d4;
  ulong local_d0;
  int local_c8;
  int local_c4;
  ulong local_c0;
  float local_b4;
  float local_b0;
  float local_ac [3];
  
  local_118 = (undefined1 *)afStack_120;
  uVar5 = *param_6;
  uVar17 = param_3;
  if ((int)param_3 < 0) {
    uVar17 = param_3 + 1;
  }
  uVar3 = param_4;
  if ((int)param_4 < 0) {
    uVar3 = param_4 + 1;
  }
  if ((int)uVar5 < 0) {
    uVar5 = uVar5 + 1;
  }
  iVar9 = (int)uVar17 >> 1;
  local_e8 = (long)((ulong)uVar17 << 0x20) >> 0x21;
  if (param_7 < 0) {
    param_7 = param_7 + 1;
  }
  if (param_5 < 0) {
    param_5 = param_5 + 1;
  }
  lVar1 = param_2 + (long)iVar9 * 4;
  uVar17 = (int)uVar5 >> 1;
  if (iVar9 <= (int)uVar5 >> 1) {
    uVar17 = iVar9 - 1;
  }
  local_d0 = (ulong)uVar17;
  lVar8 = -((ulong)(iVar9 + 1) * 4 + 0xf & 0x7fffffff0);
  pfVar19 = (float *)((long)afStack_120 + lVar8);
  local_c0 = (ulong)(uint)(param_5 >> 1);
  *param_6 = uVar17;
  local_10c = param_4;
  local_108 = param_6;
  FUN_00edbdc0(lVar1,lVar1,lVar1 + (long)(int)uVar17 * -4,local_c0,&local_b0,local_ac);
  fVar20 = local_b0;
  *pfVar19 = local_b0;
  if (1 < (int)param_3) {
    lVar11 = (ulong)(iVar9 + 1) - 1;
    pfVar12 = (float *)(param_2 + local_e8 * 4);
    iVar9 = (int)local_c0;
    pfVar10 = (float *)((long)afStack_120 + lVar8 + 4);
    fVar24 = fVar20;
    do {
      pfVar12 = pfVar12 + -1;
      lVar11 = lVar11 + -1;
      fVar24 = (fVar24 + *pfVar12 * *pfVar12) - pfVar12[iVar9] * pfVar12[iVar9];
      fVar21 = fVar24;
      if (fVar24 <= 0.0) {
        fVar21 = 0.0;
      }
      *pfVar10 = fVar21;
      pfVar10 = pfVar10 + 1;
    } while (lVar11 != 0);
  }
  fVar24 = local_ac[0];
  local_d4 = pfVar19[(int)uVar17];
  fVar26 = 1.0;
  iVar9 = (int)uVar3 >> 1;
  fVar21 = local_d4 * fVar20 + 1.0;
  fVar20 = SQRT(fVar21);
  if (NAN(fVar20)) {
    fVar20 = sqrtf(fVar21);
  }
  local_c4 = param_7 >> 1;
  fVar20 = fVar24 / fVar20;
  local_f0 = param_1 * 0.5;
  local_ec = iVar9 * 2;
  local_dc = (uint)local_d0;
  iVar6 = local_dc * 2;
  uVar17 = 4;
  iVar13 = 10;
  uVar15 = 2;
  local_c8 = iVar9 * 3;
  local_100 = 0.7;
  local_f8 = fVar20 * 0.7;
  fVar21 = fVar20 * 0.85;
  local_fc = fVar20 * 0.9;
  local_d8 = fVar24;
  local_f4 = 0.3;
  do {
    iVar14 = (int)uVar15;
    uVar5 = 0;
    if (uVar17 != 0) {
      uVar5 = (uint)(iVar6 + iVar14) / uVar17;
    }
    if ((int)uVar5 < iVar9) break;
    if (uVar15 == 2) {
      uVar2 = uVar5 + (uint)local_d0;
      uVar3 = (uint)local_d0;
      if ((int)uVar2 <= (int)local_e8) {
        uVar3 = uVar2;
      }
    }
    else {
      uVar3 = 0;
      if (uVar17 != 0) {
        uVar3 = (uint)(iVar14 + iVar6 * *(int *)(&UNK_002df8b0 + uVar15 * 4)) / uVar17;
      }
    }
    uVar18 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
    uVar16 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
    FUN_00edbdc0(lVar1,lVar1 - uVar18,lVar1 - uVar16,local_c0,local_ac,&local_b4);
    fVar27 = (local_ac[0] + local_b4) * 0.5;
    fVar25 = (*(float *)((long)pfVar19 + uVar18) + *(float *)((long)pfVar19 + uVar16)) * 0.5;
    fVar22 = local_b0 * fVar25 + 1.0;
    fVar24 = SQRT(fVar22);
    local_ac[0] = fVar27;
    if (NAN(fVar24)) {
      fVar24 = sqrtf(fVar22);
    }
    iVar7 = uVar5 - local_c4;
    iVar4 = -iVar7;
    if (-1 < iVar7) {
      iVar4 = iVar7;
    }
    fVar22 = param_1;
    if (((1 < iVar4) && (fVar22 = 0.0, iVar4 == 2)) &&
       (fVar22 = local_f0, (int)local_d0 <= iVar13 * iVar14)) {
      fVar22 = 0.0;
    }
    if ((int)uVar5 < local_c8) {
      fVar23 = fVar21 - fVar22;
      if (fVar23 <= 0.4) {
        fVar23 = 0.4;
      }
    }
    else if ((int)uVar5 < local_ec) {
      fVar23 = local_fc - fVar22;
      if (local_fc - fVar22 <= 0.5) {
        fVar23 = 0.5;
      }
    }
    else {
      fVar23 = local_f8 - fVar22;
      if (local_f8 - fVar22 <= local_f4) {
        fVar23 = local_f4;
      }
    }
    if (fVar23 < fVar27 / fVar24) {
      local_d8 = local_ac[0];
      local_dc = uVar5;
      local_d4 = fVar25;
      fVar20 = fVar27 / fVar24;
    }
    uVar15 = uVar15 + 1;
    uVar17 = uVar17 + 2;
    iVar13 = iVar13 + 5;
  } while (uVar15 < 0x10);
  uVar15 = local_c0;
  uVar17 = local_dc;
  if (local_d8 < local_d4) {
    fVar26 = local_d8 / (local_d4 + 1.0);
  }
  fVar24 = (float)FUN_00edbce8(lVar1,lVar1 + (long)(int)(local_dc - 1) * -4,local_c0 & 0xffffffff);
  fVar21 = (float)FUN_00edbce8(lVar1,lVar1 + (long)(int)uVar17 * -4,uVar15 & 0xffffffff);
  fVar22 = (float)FUN_00edbce8(lVar1,lVar1 + (long)(int)(uVar17 + 1) * -4,uVar15 & 0xffffffff);
  if (fVar22 - fVar24 <= (fVar21 - fVar24) * local_100) {
    iVar9 = -(uint)((fVar21 - fVar22) * local_100 < fVar24 - fVar22);
  }
  else {
    iVar9 = 1;
  }
  uVar17 = iVar9 + uVar17 * 2;
  if (fVar26 <= fVar20) {
    fVar20 = fVar26;
  }
  if ((int)local_10c <= (int)uVar17) {
    local_10c = uVar17;
  }
  *local_108 = local_10c;
  return fVar20;
}

