// rea decompile_all
// name: FUN_00f169b0
// address: 0xf169b0
// body: available
// range: 0xf169b0-0xf17007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf17004 to 0x13a48fc FUN_013a48fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f169b0(long *param_1,float *param_2,float *param_3)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  float *pfVar9;
  uint uVar10;
  float *pfVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_190 [32];
  float local_110 [32];
  float local_90 [32];
  
  uVar2 = *(uint *)((long)param_1 + 0x1c);
  uVar12 = (ulong)uVar2;
  if (0 < (int)uVar2) {
    uVar3 = *(uint *)(param_1 + 3);
    uVar13 = (ulong)uVar3;
    lVar15 = *param_1;
    lVar14 = (long)(int)uVar2;
    lVar17 = lVar14 + (long)(int)uVar2 * 2;
    uVar16 = 0;
    if ((int)uVar3 < 1) {
      lVar18 = param_1[2];
      do {
        fVar20 = (float)(int)*(char *)(lVar15 + uVar16);
        lVar5 = lVar18;
        pfVar9 = param_2;
        uVar6 = uVar12;
        do {
          pcVar1 = (char *)(lVar5 + uVar16);
          uVar6 = uVar6 - 1;
          lVar5 = lVar5 + lVar17;
          fVar20 = fVar20 + *pfVar9 * (float)(int)*pcVar1;
          pfVar9 = pfVar9 + 1;
        } while (uVar6 != 0);
        fVar21 = fVar20 * 0.0078125 * 0.5;
        fVar20 = 1.0;
        if (((fVar21 < 8.0) && (fVar20 = 0.0, -8.0 < fVar21)) && (fVar20 = 0.5, !NAN(fVar21))) {
          fVar20 = -fVar21;
          if (0.0 <= fVar21) {
            fVar20 = fVar21;
          }
          iVar4 = (int)(fVar20 * 25.0 + 0.5);
          fVar22 = *(float *)(&DAT_002e1b78 + (long)iVar4 * 4);
          fVar20 = fVar20 + (float)iVar4 * -0.04;
          fVar23 = -1.0;
          if (0.0 <= fVar21) {
            fVar23 = 1.0;
          }
          fVar20 = fVar23 * (fVar22 + (1.0 - fVar20 * fVar22) * fVar20 * (1.0 - fVar22 * fVar22)) *
                   0.5 + 0.5;
        }
        local_90[uVar16] = fVar20;
        uVar16 = uVar16 + 1;
      } while (uVar16 != uVar12);
    }
    else {
      lVar18 = param_1[1];
      lVar5 = param_1[2];
      lVar17 = (long)(int)lVar17;
      do {
        fVar20 = (float)(int)*(char *)(lVar15 + uVar16);
        uVar6 = uVar13;
        lVar8 = lVar18;
        pfVar9 = param_3;
        do {
          pcVar1 = (char *)(lVar8 + uVar16);
          uVar6 = uVar6 - 1;
          lVar8 = lVar8 + lVar17;
          fVar20 = fVar20 + *pfVar9 * (float)(int)*pcVar1;
          pfVar9 = pfVar9 + 1;
        } while (uVar6 != 0);
        uVar6 = uVar12;
        lVar8 = lVar5;
        pfVar9 = param_2;
        do {
          pcVar1 = (char *)(lVar8 + uVar16);
          uVar6 = uVar6 - 1;
          lVar8 = lVar8 + lVar17;
          fVar20 = fVar20 + *pfVar9 * (float)(int)*pcVar1;
          pfVar9 = pfVar9 + 1;
        } while (uVar6 != 0);
        fVar21 = fVar20 * 0.0078125 * 0.5;
        fVar20 = 1.0;
        if (((fVar21 < 8.0) && (fVar20 = 0.0, -8.0 < fVar21)) && (fVar20 = 0.5, !NAN(fVar21))) {
          fVar20 = -fVar21;
          if (0.0 <= fVar21) {
            fVar20 = fVar21;
          }
          iVar4 = (int)(fVar20 * 25.0 + 0.5);
          fVar22 = *(float *)(&DAT_002e1b78 + (long)iVar4 * 4);
          fVar20 = fVar20 + (float)iVar4 * -0.04;
          fVar23 = -1.0;
          if (0.0 <= fVar21) {
            fVar23 = 1.0;
          }
          fVar20 = fVar23 * (fVar22 + (1.0 - fVar20 * fVar22) * fVar20 * (1.0 - fVar22 * fVar22)) *
                   0.5 + 0.5;
        }
        local_90[uVar16] = fVar20;
        uVar16 = uVar16 + 1;
      } while (uVar16 != uVar12);
    }
    if (0 < (int)uVar2) {
      lVar17 = *param_1;
      if ((int)uVar3 < 1) {
        lVar15 = param_1[2];
        uVar16 = 0;
        uVar19 = uVar2;
        do {
          fVar20 = (float)(int)*(char *)(lVar17 + uVar16 + lVar14);
          uVar6 = uVar12;
          pfVar9 = param_2;
          uVar10 = uVar19;
          do {
            lVar18 = (long)(int)uVar10;
            uVar6 = uVar6 - 1;
            uVar10 = uVar10 + uVar2 * 3;
            fVar20 = fVar20 + *pfVar9 * (float)(int)*(char *)(lVar15 + lVar18);
            pfVar9 = pfVar9 + 1;
          } while (uVar6 != 0);
          fVar21 = fVar20 * 0.0078125 * 0.5;
          fVar20 = 1.0;
          if (((fVar21 < 8.0) && (fVar20 = 0.0, -8.0 < fVar21)) && (fVar20 = 0.5, !NAN(fVar21))) {
            fVar20 = -fVar21;
            if (0.0 <= fVar21) {
              fVar20 = fVar21;
            }
            iVar4 = (int)(fVar20 * 25.0 + 0.5);
            fVar22 = *(float *)(&DAT_002e1b78 + (long)iVar4 * 4);
            fVar20 = fVar20 + (float)iVar4 * -0.04;
            fVar23 = -1.0;
            if (0.0 <= fVar21) {
              fVar23 = 1.0;
            }
            fVar20 = fVar23 * (fVar22 + (1.0 - fVar20 * fVar22) * fVar20 * (1.0 - fVar22 * fVar22))
                     * 0.5 + 0.5;
          }
          local_110[uVar16] = fVar20;
          uVar16 = uVar16 + 1;
          uVar19 = uVar19 + 1;
        } while (uVar16 != uVar12);
      }
      else {
        lVar15 = param_1[1];
        lVar18 = param_1[2];
        uVar16 = 0;
        uVar19 = uVar2;
        do {
          fVar20 = (float)(int)*(char *)(lVar17 + uVar16 + lVar14);
          uVar6 = uVar13;
          pfVar9 = param_3;
          uVar10 = uVar19;
          do {
            lVar5 = (long)(int)uVar10;
            uVar6 = uVar6 - 1;
            uVar10 = uVar10 + uVar2 * 3;
            fVar20 = fVar20 + *pfVar9 * (float)(int)*(char *)(lVar15 + lVar5);
            pfVar9 = pfVar9 + 1;
          } while (uVar6 != 0);
          uVar6 = uVar12;
          pfVar9 = param_2;
          uVar10 = uVar19;
          do {
            lVar5 = (long)(int)uVar10;
            uVar6 = uVar6 - 1;
            uVar10 = uVar10 + uVar2 * 3;
            fVar20 = fVar20 + *pfVar9 * (float)(int)*(char *)(lVar18 + lVar5);
            pfVar9 = pfVar9 + 1;
          } while (uVar6 != 0);
          fVar21 = fVar20 * 0.0078125 * 0.5;
          fVar20 = 1.0;
          if (((fVar21 < 8.0) && (fVar20 = 0.0, -8.0 < fVar21)) && (fVar20 = 0.5, !NAN(fVar21))) {
            fVar20 = -fVar21;
            if (0.0 <= fVar21) {
              fVar20 = fVar21;
            }
            iVar4 = (int)(fVar20 * 25.0 + 0.5);
            fVar22 = *(float *)(&DAT_002e1b78 + (long)iVar4 * 4);
            fVar20 = fVar20 + (float)iVar4 * -0.04;
            fVar23 = -1.0;
            if (0.0 <= fVar21) {
              fVar23 = 1.0;
            }
            fVar20 = fVar23 * (fVar22 + (1.0 - fVar20 * fVar22) * fVar20 * (1.0 - fVar22 * fVar22))
                     * 0.5 + 0.5;
          }
          local_110[uVar16] = fVar20;
          uVar16 = uVar16 + 1;
          uVar19 = uVar19 + 1;
        } while (uVar16 != uVar12);
      }
      if (0 < (int)uVar2) {
        lVar17 = *param_1;
        if ((int)uVar3 < 1) {
          FUN_013a48fc();
          return;
        }
        lVar15 = param_1[1];
        lVar18 = param_1[2];
        iVar4 = uVar2 * 2;
        uVar16 = 0;
        do {
          fVar20 = (float)(int)*(char *)(lVar17 + uVar16 + (long)(int)(lVar14 << 1));
          uVar6 = uVar13;
          pfVar9 = param_3;
          iVar7 = iVar4;
          do {
            lVar5 = (long)iVar7;
            uVar6 = uVar6 - 1;
            iVar7 = iVar7 + uVar2 * 3;
            fVar20 = fVar20 + *pfVar9 * (float)(int)*(char *)(lVar15 + lVar5);
            pfVar9 = pfVar9 + 1;
          } while (uVar6 != 0);
          pfVar9 = local_110;
          uVar6 = uVar12;
          pfVar11 = param_2;
          iVar7 = iVar4;
          do {
            uVar6 = uVar6 - 1;
            fVar20 = fVar20 + *pfVar11 * (float)(int)*(char *)(lVar18 + iVar7) * *pfVar9;
            iVar7 = iVar7 + uVar2 * 3;
            pfVar9 = pfVar9 + 1;
            pfVar11 = pfVar11 + 1;
          } while (uVar6 != 0);
          fVar20 = fVar20 * 0.0078125;
          fVar21 = 1.0;
          if ((fVar20 < 8.0) && (fVar21 = -1.0, -8.0 < fVar20)) {
            if (NAN(fVar20)) {
              fVar21 = 0.0;
            }
            else {
              fVar23 = -fVar20;
              if (0.0 <= fVar20) {
                fVar23 = fVar20;
              }
              iVar7 = (int)(fVar23 * 25.0 + 0.5);
              fVar22 = *(float *)(&DAT_002e1b78 + (long)iVar7 * 4);
              fVar23 = fVar23 + (float)iVar7 * -0.04;
              fVar21 = -1.0;
              if (0.0 <= fVar20) {
                fVar21 = 1.0;
              }
              fVar21 = fVar21 * (fVar22 + (1.0 - fVar23 * fVar22) * fVar23 * (1.0 - fVar22 * fVar22)
                                );
            }
          }
          local_190[uVar16] = local_90[uVar16] * param_2[uVar16] + (1.0 - local_90[uVar16]) * fVar21
          ;
          uVar16 = uVar16 + 1;
          iVar4 = iVar4 + 1;
        } while (uVar16 != uVar12);
        if (0 < (int)uVar2) {
          memcpy(param_2,local_190,uVar12 << 2);
        }
      }
    }
  }
  return;
}

