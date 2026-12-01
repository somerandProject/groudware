// rea decompile_all
// name: FUN_00edc690
// address: 0xedc690
// body: available
// range: 0xedc690-0xedc9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00edc690(long param_1,long param_2,int *param_3,int param_4,int *param_5,uint *param_6,
            int param_7,uint param_8,int param_9,int param_10,long param_11)

{
  ulong uVar1;
  undefined8 *puVar2;
  uint uVar3;
  short sVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  short *psVar13;
  long lVar14;
  long lVar15;
  float *pfVar16;
  uint uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined1 auVar23 [16];
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  undefined1 auVar44 [16];
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  
  psVar13 = *(short **)(param_1 + 0x20);
  if (((int)psVar13[(int)param_8] - (int)(psVar13 + (int)param_8)[-1]) * param_10 < 9) {
    uVar5 = 0;
  }
  else {
    if ((int)param_8 < 1) {
      uVar6 = 0;
      iVar7 = 0;
      uVar10 = 0;
    }
    else {
      uVar8 = *(int *)(param_1 + 0x30) * param_10;
      lVar14 = 0;
      lVar15 = 0;
      uVar6 = 0;
      iVar7 = 0;
      uVar10 = 0;
      auVar23 = NEON_fmov(0x3e800000,4);
      uVar18 = -(ulong)(uVar8 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar8 << 2;
      lVar19 = param_2;
      do {
        uVar20 = 0;
        sVar4 = *psVar13;
        do {
          uVar1 = uVar20 + 1;
          uVar8 = ((int)psVar13[uVar1] - (int)sVar4) * param_10;
          if (8 < (int)uVar8) {
            uVar21 = (ulong)uVar8;
            auVar44._4_4_ = uVar8;
            auVar44._0_4_ = uVar8;
            auVar44._8_4_ = uVar8;
            auVar44._12_4_ = uVar8;
            iVar9 = param_10 * sVar4;
            uVar11 = uVar21 & 0xfffffff8;
            iVar24 = 0;
            iVar25 = 0;
            iVar26 = 0;
            iVar27 = 0;
            iVar28 = 0;
            iVar29 = 0;
            iVar30 = 0;
            iVar31 = 0;
            iVar32 = 0;
            iVar33 = 0;
            iVar34 = 0;
            iVar35 = 0;
            iVar36 = 0;
            iVar37 = 0;
            iVar38 = 0;
            iVar39 = 0;
            iVar40 = 0;
            iVar41 = 0;
            iVar42 = 0;
            iVar43 = 0;
            auVar44 = NEON_scvtf(auVar44,4);
            lVar12 = lVar14 + (long)iVar9 * 4;
            iVar45 = 0;
            iVar46 = 0;
            iVar47 = 0;
            iVar48 = 0;
            uVar22 = uVar11;
            do {
              puVar2 = (undefined8 *)(param_2 + lVar12);
              uVar22 = uVar22 - 8;
              lVar12 = lVar12 + 0x20;
              fVar49 = (float)*puVar2;
              fVar50 = (float)((ulong)*puVar2 >> 0x20);
              fVar51 = (float)puVar2[1];
              fVar52 = (float)((ulong)puVar2[1] >> 0x20);
              fVar53 = (float)puVar2[2];
              fVar54 = (float)((ulong)puVar2[2] >> 0x20);
              fVar55 = (float)puVar2[3];
              fVar56 = (float)((ulong)puVar2[3] >> 0x20);
              fVar49 = fVar49 * fVar49 * auVar44._0_4_;
              fVar50 = fVar50 * fVar50 * auVar44._4_4_;
              fVar51 = fVar51 * fVar51 * auVar44._8_4_;
              fVar52 = fVar52 * fVar52 * auVar44._12_4_;
              fVar53 = fVar53 * fVar53 * auVar44._0_4_;
              fVar54 = fVar54 * fVar54 * auVar44._4_4_;
              fVar55 = fVar55 * fVar55 * auVar44._8_4_;
              fVar56 = fVar56 * fVar56 * auVar44._12_4_;
              iVar24 = iVar24 + (uint)(fVar49 < auVar23._0_4_);
              iVar25 = iVar25 + (uint)(fVar50 < auVar23._4_4_);
              iVar26 = iVar26 + (uint)(fVar51 < auVar23._8_4_);
              iVar27 = iVar27 + (uint)(fVar52 < auVar23._12_4_);
              iVar28 = iVar28 + (uint)(fVar53 < auVar23._0_4_);
              iVar29 = iVar29 + (uint)(fVar54 < auVar23._4_4_);
              iVar30 = iVar30 + (uint)(fVar55 < auVar23._8_4_);
              iVar31 = iVar31 + (uint)(fVar56 < auVar23._12_4_);
              iVar32 = iVar32 + (uint)(fVar49 < 0.0625);
              iVar33 = iVar33 + (uint)(fVar50 < 0.0625);
              iVar34 = iVar34 + (uint)(fVar51 < 0.0625);
              iVar35 = iVar35 + (uint)(fVar52 < 0.0625);
              iVar36 = iVar36 + (uint)(fVar53 < 0.0625);
              iVar37 = iVar37 + (uint)(fVar54 < 0.0625);
              iVar38 = iVar38 + (uint)(fVar55 < 0.0625);
              iVar39 = iVar39 + (uint)(fVar56 < 0.0625);
              iVar40 = iVar40 + (uint)(fVar49 < 0.015625);
              iVar41 = iVar41 + (uint)(fVar50 < 0.015625);
              iVar42 = iVar42 + (uint)(fVar51 < 0.015625);
              iVar43 = iVar43 + (uint)(fVar52 < 0.015625);
              iVar45 = iVar45 + (uint)(fVar53 < 0.015625);
              iVar46 = iVar46 + (uint)(fVar54 < 0.015625);
              iVar47 = iVar47 + (uint)(fVar55 < 0.015625);
              iVar48 = iVar48 + (uint)(fVar56 < 0.015625);
            } while (uVar22 != 0);
            iVar40 = iVar45 + iVar40 + iVar46 + iVar41 + iVar47 + iVar42 + iVar48 + iVar43;
            iVar32 = iVar36 + iVar32 + iVar37 + iVar33 + iVar38 + iVar34 + iVar39 + iVar35;
            iVar24 = iVar28 + iVar24 + iVar29 + iVar25 + iVar30 + iVar26 + iVar31 + iVar27;
            if (uVar11 != uVar21) {
              lVar12 = uVar21 - uVar11;
              pfVar16 = (float *)(lVar19 + (uVar11 + (long)iVar9) * 4);
              do {
                fVar49 = *pfVar16 * *pfVar16 * (float)(int)uVar8;
                iVar24 = iVar24 + (uint)(fVar49 < 0.25);
                iVar32 = iVar32 + (uint)(fVar49 < 0.0625);
                lVar12 = lVar12 + -1;
                iVar40 = iVar40 + (uint)(fVar49 < 0.015625);
                pfVar16 = pfVar16 + 1;
              } while (lVar12 != 0);
            }
            if ((long)*(int *)(param_1 + 8) + -4 < (long)uVar20) {
              uVar17 = 0;
              if (uVar8 != 0) {
                uVar17 = (uint)((iVar24 + iVar32) * 0x20) / uVar8;
              }
              uVar10 = uVar17 + uVar10;
            }
            iVar9 = *(int *)(param_11 + uVar20 * 4);
            uVar17 = 2;
            if (iVar40 * 2 < (int)uVar8) {
              uVar17 = 1;
            }
            uVar3 = (uint)((int)uVar8 <= iVar40 * 2);
            if ((int)uVar8 <= iVar32 * 2) {
              uVar3 = uVar17;
            }
            if ((int)uVar8 <= iVar24 * 2) {
              uVar3 = uVar3 + 1;
            }
            iVar7 = iVar7 + iVar9 * uVar3;
            uVar6 = iVar9 + uVar6;
          }
          uVar20 = uVar1;
          sVar4 = psVar13[uVar1];
        } while (uVar1 != param_8);
        lVar15 = lVar15 + 1;
        lVar14 = lVar14 + uVar18;
        lVar19 = lVar19 + uVar18;
      } while (lVar15 < param_9);
    }
    if (param_7 != 0) {
      if (uVar10 == 0) {
        uVar8 = 0;
      }
      else {
        uVar17 = ((param_8 + 4) - *(int *)(param_1 + 8)) * param_9;
        uVar8 = 0;
        if (uVar17 != 0) {
          uVar8 = uVar10 / uVar17;
        }
      }
      iVar9 = (int)(*param_5 + uVar8) >> 1;
      *param_5 = iVar9;
      if (*param_6 == 0) {
        iVar9 = iVar9 + -4;
      }
      else if (*param_6 == 2) {
        iVar9 = iVar9 + 4;
      }
      uVar10 = 2;
      if (iVar9 < 0x17) {
        uVar10 = (uint)(0x12 < iVar9);
      }
      *param_6 = uVar10;
    }
    uVar10 = 0;
    if (uVar6 != 0) {
      uVar10 = (uint)(iVar7 << 8) / uVar6;
    }
    iVar9 = (int)(*param_3 + uVar10) >> 1;
    iVar7 = (*param_3 + uVar10 & 0xfffffffe) + iVar9 + (param_4 * -0x80 + 0x180U | 0x40);
    *param_3 = iVar9;
    if (iVar7 < 0x13e) {
      uVar5 = 3;
    }
    else if (iVar7 < 0x3fe) {
      uVar5 = 2;
    }
    else {
      uVar5 = iVar7 < 0x5fe;
    }
  }
  return uVar5;
}

