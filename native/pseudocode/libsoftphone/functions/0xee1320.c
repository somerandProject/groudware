// rea decompile_all
// name: FUN_00ee1320
// address: 0xee1320
// body: available
// range: 0xee1320-0xee153b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00ee1320(int *param_1,int param_2,int param_3,undefined8 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  uint uVar9;
  long lVar10;
  undefined **ppuVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  undefined **ppuVar15;
  uint uVar16;
  uint uVar17;
  undefined *puVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  iVar12 = param_2;
  if (param_3 <= param_2) {
    iVar12 = param_3;
  }
  iVar7 = param_2;
  if (param_2 <= param_3) {
    iVar7 = param_3;
  }
  iVar2 = param_2;
  if (param_3 + 1 <= param_2) {
    iVar2 = param_3 + 1;
  }
  iVar3 = param_2;
  if (param_2 <= param_3 + 1) {
    iVar3 = param_3 + 1;
  }
  uVar9 = FUN_00ee18d4(param_4,*(int *)((&PTR_LAB_013ea348)[iVar2] + (long)iVar3 * 4) +
                               *(int *)((&PTR_LAB_013ea348)[iVar12] + (long)iVar7 * 4));
  fVar19 = 0.0;
  if (2 < param_2) {
    ppuVar11 = &PTR_LAB_013ea340 + param_2;
    fVar19 = 0.0;
    lVar10 = (long)param_2;
    do {
      lVar13 = (long)param_3;
      if (lVar13 < lVar10) {
        uVar17 = *(uint *)((&PTR_LAB_013ea348)[lVar13] + lVar10 * 4);
        uVar16 = *(uint *)((&PTR_LAB_013ea348)[param_3 + 1] + lVar10 * 4);
        if ((uVar9 < uVar17) || (uVar16 <= uVar9)) {
          uVar6 = -(uint)(uVar16 <= uVar9);
          ppuVar15 = &PTR_LAB_013ea348 + lVar13;
          uVar16 = uVar9 - (uVar16 & uVar6);
          uVar17 = uVar6;
          do {
            ppuVar15 = ppuVar15 + -1;
            uVar17 = uVar17 + 1;
            param_3 = param_3 + -1;
            uVar9 = uVar16 - *(uint *)(*ppuVar15 + lVar10 * 4);
          } while (uVar16 < *(uint *)(*ppuVar15 + lVar10 * 4));
          iVar12 = (int)(short)((ushort)uVar17 ^ (ushort)uVar6);
          fVar20 = (float)iVar12;
          fVar19 = fVar19 + fVar20 * fVar20;
          *param_1 = iVar12;
        }
        else {
          *param_1 = 0;
          uVar9 = uVar9 - uVar17;
        }
      }
      else {
        puVar18 = (&PTR_LAB_013ea348)[lVar10];
        uVar17 = -(uint)(*(uint *)(puVar18 + lVar13 * 4 + 4) <= uVar9);
        uVar9 = uVar9 - (*(uint *)(puVar18 + lVar13 * 4 + 4) & uVar17);
        if (uVar9 < *(uint *)(puVar18 + lVar10 * 4)) {
          lVar13 = 0;
          do {
            ppuVar15 = ppuVar11 + lVar13;
            lVar13 = lVar13 + -1;
            uVar16 = *(uint *)(*ppuVar15 + lVar10 * 4);
          } while (uVar9 < uVar16);
          iVar12 = (int)lVar10 + (int)lVar13;
        }
        else {
          do {
            lVar14 = lVar13;
            uVar16 = *(uint *)(puVar18 + lVar14 * 4);
            lVar13 = lVar14 + -1;
          } while (uVar9 < uVar16);
          iVar12 = (int)lVar14;
        }
        uVar9 = uVar9 - uVar16;
        uVar5 = (ushort)uVar17;
        iVar7 = (int)(short)(((short)param_3 + uVar5) - (short)iVar12 ^ uVar5);
        fVar20 = (float)iVar7;
        *param_1 = iVar7;
        fVar19 = fVar19 + fVar20 * fVar20;
        param_3 = iVar12;
      }
      param_1 = param_1 + 1;
      ppuVar11 = ppuVar11 + -1;
      bVar1 = 3 < lVar10;
      lVar10 = lVar10 + -1;
    } while (bVar1);
  }
  uVar16 = param_3 << 1 | 1;
  uVar6 = uVar9 - (uVar16 & -(uint)(uVar16 <= uVar9));
  uVar17 = uVar6 + 1;
  uVar4 = uVar17 >> 1;
  sVar8 = (short)uVar4;
  uVar5 = ((short)param_3 - (ushort)(uVar16 <= uVar9)) - sVar8;
  if (uVar16 <= uVar9) {
    uVar5 = ~uVar5;
  }
  if (uVar4 != 0) {
    uVar6 = uVar17 & 1;
  }
  iVar12 = (int)(short)(sVar8 - (short)uVar6 ^ -(short)uVar6);
  fVar20 = (float)(int)(short)uVar5;
  *param_1 = (int)(short)uVar5;
  param_1[1] = iVar12;
  fVar21 = (float)iVar12;
  return fVar19 + fVar20 * fVar20 + fVar21 * fVar21;
}

