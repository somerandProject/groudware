// rea decompile_all
// name: WebRtcSpl_ComplexIFFT
// address: 0xfacb18
// body: available
// range: 0xfacb18-0xfacd8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int WebRtcSpl_ComplexIFFT(short *param_1,uint param_2,int param_3)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  sbyte sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  short *psVar14;
  long lVar15;
  short *psVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  
  if (param_2 < 0xb) {
    iVar17 = 0;
    if (param_2 != 0) {
      uVar20 = (ulong)(1 << (ulong)(param_2 & 0x1f));
      uVar18 = 9;
      uVar19 = 1;
      do {
        sVar9 = (*WebRtcSpl_MaxAbsValueW16)(param_1,uVar20 << 1);
        iVar13 = 0x4000;
        if (sVar9 < 0x3506) {
          iVar13 = 0x2000;
        }
        if (0x3505 < sVar9) {
          iVar17 = iVar17 + 1;
        }
        if (0x6a0a < sVar9) {
          iVar17 = iVar17 + 1;
        }
        sVar5 = 2;
        if (sVar9 < 0x6a0b) {
          sVar5 = 0x3505 < sVar9;
        }
        uVar11 = uVar19 * 2;
        if (param_3 == 0) {
          if (uVar19 != 0) {
            uVar12 = 0;
            psVar14 = param_1;
            do {
              if (uVar12 < uVar20) {
                lVar15 = uVar12 << (uVar18 & 0x3f);
                sVar9 = (&DAT_002fd8b2)[lVar15];
                sVar6 = (&DAT_002fd6b2)[lVar15];
                psVar16 = psVar14;
                uVar10 = uVar12;
                do {
                  psVar2 = psVar16 + uVar19 * 2;
                  sVar7 = *psVar16;
                  sVar8 = psVar16[1];
                  iVar13 = (int)*psVar2 * (int)sVar6 + (int)psVar2[1] * (int)sVar9 >> 0xf;
                  iVar1 = (int)*psVar2 * (int)sVar9 - (int)psVar2[1] * (int)sVar6 >> 0xf;
                  uVar10 = uVar10 + uVar11;
                  psVar2[1] = (short)(sVar8 - iVar13 >> sVar5);
                  *psVar2 = (short)(sVar7 - iVar1 >> sVar5);
                  *psVar16 = (short)(iVar1 + sVar7 >> sVar5);
                  psVar16[1] = (short)(iVar13 + sVar8 >> sVar5);
                  psVar16 = psVar16 + uVar19 * 4;
                } while (uVar10 < uVar20);
              }
              uVar12 = uVar12 + 1;
              psVar14 = psVar14 + 2;
            } while (uVar12 != uVar19);
          }
        }
        else if (uVar19 != 0) {
          uVar12 = 0;
          iVar13 = iVar13 << (0x6a0a < sVar9);
          sVar5 = sVar5 + 0xe;
          psVar14 = param_1;
          do {
            if (uVar12 < uVar20) {
              lVar15 = uVar12 << (uVar18 & 0x3f);
              sVar9 = (&DAT_002fd8b2)[lVar15];
              sVar6 = (&DAT_002fd6b2)[lVar15];
              uVar10 = uVar12;
              psVar16 = psVar14;
              do {
                psVar2 = psVar16 + uVar19 * 2;
                sVar7 = psVar16[1];
                iVar1 = iVar13 + *psVar16 * 0x4000;
                iVar3 = ((int)*psVar2 * (int)sVar9 + 1) - (int)psVar2[1] * (int)sVar6 >> 1;
                iVar4 = (int)psVar2[1] * (int)sVar9 + (int)*psVar2 * (int)sVar6 + 1 >> 1;
                *psVar2 = (short)(iVar1 - iVar3 >> sVar5);
                uVar10 = uVar10 + uVar11;
                psVar2[1] = (short)((iVar13 - iVar4) + sVar7 * 0x4000 >> sVar5);
                *psVar16 = (short)(iVar1 + iVar3 >> sVar5);
                psVar16[1] = (short)(iVar4 + iVar13 + sVar7 * 0x4000 >> sVar5);
                psVar16 = psVar16 + uVar19 * 4;
              } while (uVar10 < uVar20);
            }
            uVar12 = uVar12 + 1;
            psVar14 = psVar14 + 2;
          } while (uVar12 != uVar19);
        }
        uVar18 = (ulong)((int)uVar18 - 1);
        uVar19 = uVar11;
      } while (uVar11 < uVar20);
    }
  }
  else {
    iVar17 = -1;
  }
  return iVar17;
}

