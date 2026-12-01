// rea decompile_all
// name: WebRtcSpl_ComplexFFT
// address: 0xfac870
// body: available
// range: 0xfac870-0xfacb17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 WebRtcSpl_ComplexFFT(long param_1,uint param_2,int param_3)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  
  iVar6 = 1 << (ulong)(param_2 & 0x1f);
  if (iVar6 < 0x401) {
    if (param_3 == 0) {
      if (iVar6 < 2) {
        return 0;
      }
      uVar15 = 9;
      uVar9 = 1;
      do {
        uVar8 = uVar9 * 2;
        if (0 < (int)uVar9) {
          uVar16 = 0;
          uVar17 = 0;
          iVar10 = uVar8 + 1;
          uVar11 = uVar8;
          do {
            if ((int)uVar17 < iVar6) {
              iVar7 = (int)uVar17 << (ulong)(uVar15 & 0x1f);
              sVar2 = (&DAT_002fd6b2)[iVar7];
              sVar3 = (&DAT_002fd8b2)[iVar7];
              lVar12 = param_1;
              uVar13 = uVar17;
              do {
                psVar1 = (short *)(lVar12 + (-(uVar16 >> 0x1f) & 0xfffffffe00000000 | uVar16 << 1));
                sVar4 = *psVar1;
                iVar18 = (int)*(short *)(lVar12 + (long)(int)uVar11 * 2);
                sVar5 = psVar1[1];
                iVar19 = (int)*(short *)(lVar12 + (long)iVar10 * 2);
                iVar7 = iVar18 * -sVar2 + iVar19 * sVar3 >> 0xf;
                iVar18 = iVar18 * sVar3 - iVar19 * -sVar2 >> 0xf;
                uVar13 = uVar13 + (long)(int)uVar8;
                *(short *)(lVar12 + (long)(int)uVar11 * 2) = (short)((uint)(sVar4 - iVar18) >> 1);
                *(short *)(lVar12 + (long)iVar10 * 2) = (short)((uint)(sVar5 - iVar7) >> 1);
                lVar12 = lVar12 + (-(ulong)((uVar9 & 0x3fffffff) >> 0x1d) & 0xfffffffe00000000 |
                                  (ulong)(uVar9 << 2) << 1);
                *psVar1 = (short)((uint)(iVar18 + sVar4) >> 1);
                psVar1[1] = (short)((uint)(iVar7 + sVar5) >> 1);
              } while ((long)uVar13 < (long)iVar6);
            }
            uVar17 = uVar17 + 1;
            uVar16 = (ulong)((int)uVar16 + 2);
            iVar10 = iVar10 + 2;
            uVar11 = uVar11 + 2;
          } while (uVar17 != uVar9);
        }
        uVar15 = uVar15 - 1;
        uVar9 = uVar8;
      } while ((int)uVar8 < iVar6);
    }
    else {
      if (iVar6 < 2) {
        return 0;
      }
      uVar15 = 9;
      uVar9 = 1;
      do {
        uVar8 = uVar9 * 2;
        if (0 < (int)uVar9) {
          uVar16 = 0;
          uVar17 = 0;
          iVar10 = uVar8 + 1;
          uVar11 = uVar8;
          do {
            if ((int)uVar17 < iVar6) {
              iVar7 = (int)uVar17 << (ulong)(uVar15 & 0x1f);
              sVar2 = (&DAT_002fd6b2)[iVar7];
              sVar3 = (&DAT_002fd8b2)[iVar7];
              lVar12 = param_1;
              uVar13 = uVar17;
              do {
                psVar1 = (short *)(lVar12 + (-(uVar16 >> 0x1f) & 0xfffffffe00000000 | uVar16 << 1));
                iVar19 = (int)*(short *)(lVar12 + (long)(int)uVar11 * 2);
                sVar4 = psVar1[1];
                iVar20 = (int)*(short *)(lVar12 + (long)iVar10 * 2);
                iVar7 = *psVar1 * 0x4000 + 0x4000;
                iVar18 = (iVar19 * sVar3 + 1) - iVar20 * -sVar2 >> 1;
                iVar19 = iVar20 * sVar3 + iVar19 * -sVar2 + 1 >> 1;
                *(short *)(lVar12 + (long)(int)uVar11 * 2) = (short)((uint)(iVar7 - iVar18) >> 0xf);
                uVar13 = uVar13 + (long)(int)uVar8;
                *(short *)(lVar12 + (long)iVar10 * 2) =
                     (short)((uint)((0x4000 - iVar19) + sVar4 * 0x4000) >> 0xf);
                lVar12 = lVar12 + (-(ulong)((uVar9 & 0x3fffffff) >> 0x1d) & 0xfffffffe00000000 |
                                  (ulong)(uVar9 << 2) << 1);
                *psVar1 = (short)((uint)(iVar7 + iVar18) >> 0xf);
                psVar1[1] = (short)(iVar19 + sVar4 * 0x4000 + 0x4000U >> 0xf);
              } while ((long)uVar13 < (long)iVar6);
            }
            uVar17 = uVar17 + 1;
            uVar16 = (ulong)((int)uVar16 + 2);
            iVar10 = iVar10 + 2;
            uVar11 = uVar11 + 2;
          } while (uVar17 != uVar9);
        }
        uVar15 = uVar15 - 1;
        uVar9 = uVar8;
      } while ((int)uVar8 < iVar6);
    }
    uVar14 = 0;
  }
  else {
    uVar14 = 0xffffffff;
  }
  return uVar14;
}

