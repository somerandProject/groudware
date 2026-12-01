// rea decompile_all
// name: FUN_00edb40c
// address: 0xedb40c
// body: available
// range: 0xedb40c-0xedb8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00edb40c(undefined1 (*param_1) [16],float *param_2,long param_3,int param_4,uint param_5,
                 ulong param_6)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  ulong uVar16;
  float *pfVar17;
  long lVar18;
  long lVar19;
  float fVar20;
  undefined1 auVar21 [16];
  float fVar22;
  undefined1 auVar23 [16];
  float fVar24;
  float afStack_a0 [2];
  undefined1 (*local_98) [16];
  ulong local_90 [2];
  int local_7c;
  long local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uVar16 = (ulong)param_5;
  lVar12 = -(uVar16 * 4 + 0xf & 0x7fffffff0);
  pfVar17 = (float *)((long)afStack_a0 + lVar12);
  uVar10 = param_5 + param_4;
  lVar19 = (long)pfVar17 - ((ulong)uVar10 * 4 + 0xf & 0x7fffffff0);
  iVar4 = param_5 - 1;
  if ((int)param_5 < 1) {
LAB_00edb570:
    uVar11 = 0;
    if (0 < (int)uVar10) {
LAB_00edb57c:
      memset((void *)(lVar19 + uVar11 * 4),0,(ulong)(uVar10 + ~(uint)uVar11) * 4 + 4);
    }
  }
  else {
    if (param_5 < 8) {
      uVar11 = 0;
LAB_00edb504:
      lVar12 = uVar16 - uVar11;
      iVar4 = iVar4 - (int)uVar11;
      pfVar5 = pfVar17 + uVar11;
      do {
        lVar18 = (long)iVar4;
        lVar12 = lVar12 + -1;
        iVar4 = iVar4 + -1;
        *pfVar5 = param_2[lVar18];
        pfVar5 = pfVar5 + 1;
      } while (lVar12 != 0);
    }
    else {
      uVar11 = 0;
      if ((iVar4 < iVar4 - (int)(uVar16 - 1)) || (uVar16 - 1 >> 0x20 != 0)) goto LAB_00edb504;
      uVar11 = uVar16 & 0xfffffff8;
      puVar9 = (undefined8 *)((long)local_90 + lVar12);
      uVar7 = uVar11;
      iVar15 = iVar4;
      do {
        lVar12 = (long)iVar15;
        lVar18 = (long)iVar15;
        uVar7 = uVar7 - 8;
        iVar15 = iVar15 + -8;
        auVar21 = NEON_rev64(*(undefined1 (*) [16])(param_2 + lVar12 + -3),4);
        auVar23 = NEON_rev64(*(undefined1 (*) [16])(param_2 + lVar18 + -7),4);
        auVar21 = NEON_ext(auVar21,auVar21,8,1);
        auVar23 = NEON_ext(auVar23,auVar23,8,1);
        puVar9[-1] = auVar21._8_8_;
        puVar9[-2] = auVar21._0_8_;
        puVar9[1] = auVar23._8_8_;
        *puVar9 = auVar23._0_8_;
        puVar9 = puVar9 + 4;
      } while (uVar7 != 0);
      if (uVar11 != uVar16) goto LAB_00edb504;
    }
    iVar4 = param_5 - 1;
    if ((int)param_5 < 1) goto LAB_00edb570;
    if (param_5 < 8) {
      uVar11 = 0;
      uVar6 = 0;
LAB_00edb53c:
      uVar6 = ~uVar6;
      do {
        iVar4 = param_5 + uVar6;
        uVar6 = uVar6 - 1;
        *(float *)(lVar19 + uVar11 * 4) = -*(float *)(param_6 + (long)iVar4 * 4);
        uVar11 = uVar11 + 1;
      } while (uVar16 != uVar11);
    }
    else {
      uVar6 = 0;
      uVar11 = 0;
      if ((iVar4 < iVar4 - (int)(uVar16 - 1)) || (uVar16 - 1 >> 0x20 != 0)) goto LAB_00edb53c;
      uVar11 = uVar16 & 0xfffffff8;
      uVar6 = (uint)uVar11;
      puVar9 = (undefined8 *)(lVar19 + 0x10);
      uVar7 = uVar11;
      do {
        pfVar5 = (float *)(param_6 + (long)iVar4 * 4);
        uVar7 = uVar7 - 8;
        iVar4 = iVar4 + -8;
        auVar21._0_4_ = -pfVar5[-3];
        auVar21._4_4_ = -pfVar5[-2];
        auVar21._8_4_ = -pfVar5[-1];
        auVar21._12_4_ = -*pfVar5;
        auVar23._0_4_ = -pfVar5[-7];
        auVar23._4_4_ = -pfVar5[-6];
        auVar23._8_4_ = -pfVar5[-5];
        auVar23._12_4_ = -pfVar5[-4];
        auVar21 = NEON_rev64(auVar21,4);
        auVar23 = NEON_rev64(auVar23,4);
        auVar21 = NEON_ext(auVar21,auVar21,8,1);
        auVar23 = NEON_ext(auVar23,auVar23,8,1);
        puVar9[-1] = auVar21._8_8_;
        puVar9[-2] = auVar21._0_8_;
        puVar9[1] = auVar23._8_8_;
        *puVar9 = auVar23._0_8_;
        puVar9 = puVar9 + 4;
      } while (uVar7 != 0);
      if (uVar11 != uVar16) goto LAB_00edb53c;
    }
    uVar11 = uVar16;
    if ((int)param_5 < (int)uVar10) goto LAB_00edb57c;
  }
  if (param_4 < 4) {
    uVar10 = 0;
    if (0 < param_4) goto LAB_00edb6a8;
  }
  else {
    pfVar5 = (float *)(param_3 + 8);
    lVar18 = 3;
    lVar12 = lVar19;
    local_98 = param_1;
    local_90[0] = uVar16;
    local_90[1] = param_6;
    local_7c = param_4;
    local_78 = param_3;
    do {
      uStack_68 = SUB168(*param_1,8);
      local_70 = SUB168(*param_1,0);
      FUN_00edb244(pfVar17,lVar12,&local_70,param_5);
      fVar20 = (float)local_70;
      pfVar13 = (float *)(lVar12 + (-(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 |
                                   (ulong)param_5 << 2));
      lVar1 = lVar18 + 1;
      *pfVar13 = -(float)local_70;
      pfVar5[-2] = fVar20;
      lVar12 = lVar12 + 0x10;
      lVar18 = lVar18 + 4;
      fVar22 = local_70._4_4_ - *param_2 * fVar20;
      local_70 = CONCAT44(fVar22,(float)local_70);
      pfVar13[1] = -fVar22;
      pfVar5[-1] = fVar22;
      fVar24 = ((float)uStack_68 - *param_2 * fVar22) - param_2[1] * fVar20;
      uStack_68._0_4_ = fVar24;
      pfVar13[2] = -fVar24;
      *pfVar5 = fVar24;
      fVar20 = ((uStack_68._4_4_ - *param_2 * fVar24) - param_2[1] * fVar22) - param_2[2] * fVar20;
      pfVar13[3] = -fVar20;
      pfVar5[1] = fVar20;
      pfVar5 = pfVar5 + 4;
      param_1 = param_1 + 1;
    } while (lVar1 < param_4 + -3);
    uVar10 = (int)lVar18 - 3;
    param_3 = local_78;
    param_6 = local_90[1];
    uVar16 = local_90[0];
    param_1 = local_98;
    param_4 = local_7c;
    if ((int)uVar10 < local_7c) {
LAB_00edb6a8:
      uVar11 = (ulong)uVar10;
      if ((int)param_5 < 1) {
        iVar4 = uVar10 + param_5;
        iVar15 = param_4 - uVar10;
        puVar3 = (undefined4 *)(param_3 + uVar11 * 4);
        puVar8 = (undefined4 *)(*param_1 + uVar11 * 4);
        do {
          uVar2 = *puVar8;
          iVar15 = iVar15 + -1;
          *(undefined4 *)(lVar19 + (long)iVar4 * 4) = uVar2;
          *puVar3 = uVar2;
          iVar4 = iVar4 + 1;
          puVar3 = puVar3 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar15 != 0);
      }
      else {
        pfVar5 = (float *)(lVar19 + uVar11 * 4);
        do {
          fVar20 = *(float *)(*param_1 + uVar11 * 4);
          uVar7 = uVar16;
          pfVar13 = pfVar17;
          pfVar14 = pfVar5;
          do {
            uVar7 = uVar7 - 1;
            fVar20 = fVar20 - *pfVar13 * *pfVar14;
            pfVar13 = pfVar13 + 1;
            pfVar14 = pfVar14 + 1;
          } while (uVar7 != 0);
          *(float *)(lVar19 + (long)(int)((int)uVar11 + param_5) * 4) = fVar20;
          *(float *)(param_3 + uVar11 * 4) = fVar20;
          uVar11 = uVar11 + 1;
          pfVar5 = pfVar5 + 1;
        } while ((int)uVar11 != param_4);
      }
    }
  }
  if ((int)param_5 < 1) {
    return;
  }
  if (7 < param_5) {
    iVar15 = param_4 + -1;
    iVar4 = 0;
    uVar11 = 0;
    if ((iVar15 < iVar15 - (int)(uVar16 - 1)) || (uVar16 - 1 >> 0x20 != 0)) goto LAB_00edb7c8;
    if (((ulong)(param_3 + ((long)iVar15 + 1) * 4) <= param_6) ||
       (param_6 + uVar16 * 4 <= param_3 + (((long)iVar15 + 1) - uVar16) * 4)) {
      uVar11 = uVar16 & 0xfffffff8;
      puVar9 = (undefined8 *)(param_6 + 0x10);
      uVar7 = uVar11;
      do {
        lVar12 = param_3 + (long)iVar15 * 4;
        uVar7 = uVar7 - 8;
        iVar15 = iVar15 + -8;
        auVar21 = NEON_rev64(*(undefined1 (*) [16])(lVar12 + -0xc),4);
        auVar23 = NEON_rev64(*(undefined1 (*) [16])(lVar12 + -0x1c),4);
        auVar21 = NEON_ext(auVar21,auVar21,8,1);
        auVar23 = NEON_ext(auVar23,auVar23,8,1);
        puVar9[-1] = auVar21._8_8_;
        puVar9[-2] = auVar21._0_8_;
        puVar9[1] = auVar23._8_8_;
        *puVar9 = auVar23._0_8_;
        puVar9 = puVar9 + 4;
      } while (uVar7 != 0);
      iVar4 = (int)uVar11;
      if (uVar11 == uVar16) {
        return;
      }
      goto LAB_00edb7c8;
    }
  }
  uVar11 = 0;
  iVar4 = 0;
LAB_00edb7c8:
  lVar12 = uVar16 - uVar11;
  iVar4 = (param_4 + -1) - iVar4;
  puVar3 = (undefined4 *)(param_6 + uVar11 * 4);
  do {
    lVar19 = (long)iVar4;
    lVar12 = lVar12 + -1;
    iVar4 = iVar4 + -1;
    *puVar3 = *(undefined4 *)(param_3 + lVar19 * 4);
    puVar3 = puVar3 + 1;
  } while (lVar12 != 0);
  return;
}

