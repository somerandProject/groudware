// rea decompile_all
// name: FUN_0123c140
// address: 0x123c140
// body: available
// range: 0x123c140-0x123c41f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0123c140(long param_1,short param_2,short param_3,long param_4,uint param_5,ushort param_6)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  short *psVar9;
  uint uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  short sVar24;
  short sVar25;
  undefined8 uVar23;
  short sVar26;
  undefined8 uVar27;
  
  if ((short)param_6 < 1) {
    iVar15 = 0;
    uVar4 = 1;
LAB_0123c1e0:
    uVar10 = uVar4 ^ iVar15 >> 0x1f;
    if ((int)uVar10 < 0x40000000) {
      uVar7 = 0;
      do {
        uVar10 = uVar10 * 2;
        uVar7 = uVar7 + 1;
      } while ((int)uVar10 < 0x40000000);
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar5 = (ulong)param_6;
    if (param_6 < 8) {
      uVar8 = 0;
      iVar15 = 0;
LAB_0123c1b4:
      lVar6 = uVar5 - uVar8;
      psVar9 = (short *)(param_1 + uVar8 * 2);
      do {
        lVar6 = lVar6 + -1;
        iVar15 = iVar15 + (int)*psVar9 * (int)*psVar9;
        psVar9 = psVar9 + 1;
      } while (lVar6 != 0);
    }
    else {
      uVar8 = uVar5 & 0xfff8;
      puVar11 = (undefined8 *)(param_1 + 8);
      iVar15 = 0;
      iVar16 = 0;
      iVar17 = 0;
      iVar18 = 0;
      iVar19 = 0;
      iVar20 = 0;
      iVar21 = 0;
      iVar22 = 0;
      uVar12 = uVar8;
      do {
        uVar23 = puVar11[-1];
        uVar27 = *puVar11;
        puVar11 = puVar11 + 2;
        uVar12 = uVar12 - 8;
        sVar24 = (short)((ulong)uVar23 >> 0x10);
        sVar25 = (short)((ulong)uVar23 >> 0x20);
        sVar26 = (short)((ulong)uVar23 >> 0x30);
        iVar15 = iVar15 + (int)(short)uVar23 * (int)(short)uVar23;
        iVar16 = iVar16 + (int)sVar24 * (int)sVar24;
        iVar17 = iVar17 + (int)sVar25 * (int)sVar25;
        iVar18 = iVar18 + (int)sVar26 * (int)sVar26;
        sVar24 = (short)((ulong)uVar27 >> 0x10);
        sVar25 = (short)((ulong)uVar27 >> 0x20);
        sVar26 = (short)((ulong)uVar27 >> 0x30);
        iVar19 = iVar19 + (int)(short)uVar27 * (int)(short)uVar27;
        iVar20 = iVar20 + (int)sVar24 * (int)sVar24;
        iVar21 = iVar21 + (int)sVar25 * (int)sVar25;
        iVar22 = iVar22 + (int)sVar26 * (int)sVar26;
      } while (uVar12 != 0);
      iVar15 = iVar19 + iVar15 + iVar20 + iVar16 + iVar21 + iVar17 + iVar22 + iVar18;
      if (uVar8 != uVar5) goto LAB_0123c1b4;
    }
    uVar4 = iVar15 << 1 | 1;
    if (uVar4 != 0xffffffff) {
      iVar15 = iVar15 << 1;
      goto LAB_0123c1e0;
    }
    uVar7 = 0x1f;
  }
  iVar15 = (int)param_3 * (int)param_3;
  uVar1 = iVar15 * 2;
  uVar10 = 0;
  if (iVar15 != 0) {
    uVar14 = uVar1 ^ (int)uVar1 >> 0x1f;
    if ((int)uVar14 < 0x40000000) {
      uVar10 = 0;
      do {
        uVar14 = uVar14 * 2;
        uVar10 = uVar10 + 1;
      } while ((int)uVar14 < 0x40000000);
    }
    else {
      uVar10 = 0;
    }
  }
  if ((short)param_6 < 1) {
    iVar15 = 0;
    uVar14 = 1;
  }
  else {
    uVar5 = (ulong)param_6;
    if (param_6 < 8) {
      uVar8 = 0;
      iVar15 = 0;
LAB_0123c2e0:
      lVar6 = uVar5 - uVar8;
      psVar9 = (short *)(param_4 + uVar8 * 2);
      do {
        lVar6 = lVar6 + -1;
        iVar15 = iVar15 + (int)*psVar9 * (int)*psVar9;
        psVar9 = psVar9 + 1;
      } while (lVar6 != 0);
    }
    else {
      uVar8 = uVar5 & 0xfff8;
      puVar11 = (undefined8 *)(param_4 + 8);
      iVar15 = 0;
      iVar16 = 0;
      iVar17 = 0;
      iVar18 = 0;
      iVar19 = 0;
      iVar20 = 0;
      iVar21 = 0;
      iVar22 = 0;
      uVar12 = uVar8;
      do {
        uVar23 = puVar11[-1];
        uVar27 = *puVar11;
        puVar11 = puVar11 + 2;
        uVar12 = uVar12 - 8;
        sVar24 = (short)((ulong)uVar23 >> 0x10);
        sVar25 = (short)((ulong)uVar23 >> 0x20);
        sVar26 = (short)((ulong)uVar23 >> 0x30);
        iVar15 = iVar15 + (int)(short)uVar23 * (int)(short)uVar23;
        iVar16 = iVar16 + (int)sVar24 * (int)sVar24;
        iVar17 = iVar17 + (int)sVar25 * (int)sVar25;
        iVar18 = iVar18 + (int)sVar26 * (int)sVar26;
        sVar24 = (short)((ulong)uVar27 >> 0x10);
        sVar25 = (short)((ulong)uVar27 >> 0x20);
        sVar26 = (short)((ulong)uVar27 >> 0x30);
        iVar19 = iVar19 + (int)(short)uVar27 * (int)(short)uVar27;
        iVar20 = iVar20 + (int)sVar24 * (int)sVar24;
        iVar21 = iVar21 + (int)sVar25 * (int)sVar25;
        iVar22 = iVar22 + (int)sVar26 * (int)sVar26;
      } while (uVar12 != 0);
      iVar15 = iVar19 + iVar15 + iVar20 + iVar16 + iVar21 + iVar17 + iVar22 + iVar18;
      if (uVar8 != uVar5) goto LAB_0123c2e0;
    }
    uVar14 = iVar15 << 1 | 1;
    if (uVar14 == 0xffffffff) {
      uVar13 = 0x1f;
      goto LAB_0123c344;
    }
    iVar15 = iVar15 << 1;
  }
  uVar3 = uVar14 ^ iVar15 >> 0x1f;
  if ((int)uVar3 < 0x40000000) {
    uVar13 = 0;
    do {
      uVar3 = uVar3 * 2;
      uVar13 = uVar13 + 1;
    } while ((int)uVar3 < 0x40000000);
  }
  else {
    uVar13 = 0;
  }
LAB_0123c344:
  uVar2 = (ushort)param_5;
  if ((param_5 & 0xffff) != 0) {
    if ((param_5 & 0xffff) == 0xffff) {
      param_5 = 0xf;
    }
    else {
      iVar15 = (int)(short)(uVar2 ^ (ushort)((uint)(int)(short)uVar2 >> 0xf));
      if (iVar15 < 0x4000) {
        param_5 = 0;
        do {
          param_5 = param_5 + 1;
          iVar15 = (int)(short)(iVar15 << 1);
        } while (iVar15 < 0x4000);
      }
      else {
        param_5 = 0;
      }
    }
  }
  iVar15 = (int)(short)uVar2 << (ulong)(param_5 & 0x1f);
  iVar16 = ((int)(uVar1 << (ulong)(uVar10 & 0x1f)) >> 0x10) *
           ((int)(uVar4 << (ulong)(uVar7 & 0x1f)) >> 0x10);
  uVar4 = (int)(short)((param_2 * -2 - ((short)uVar7 + (short)uVar10)) + 0x14) -
          (int)(short)((0x1e - (short)uVar13) + (short)param_5 * -2);
  iVar15 = ((uint)(iVar15 * iVar15) >> 0xf) * ((int)(uVar14 << (ulong)(uVar13 & 0x1f)) >> 0x10);
  if ((int)uVar4 < 0) {
    iVar15 = iVar15 >> 0x10;
    iVar17 = 0;
    if (0xfffffff0 < uVar4) {
      iVar17 = (iVar16 >> 0xf) >> (1 - uVar4 & 0x1f);
    }
  }
  else {
    iVar17 = iVar16 >> 0x10;
    iVar15 = (iVar15 >> 0xf) >> (uVar4 + 1 & 0x1f);
  }
  iVar16 = iVar15 + iVar17 + 1;
  iVar18 = 0;
  if (iVar16 != 0) {
    iVar18 = ((iVar17 - iVar15) * 0x8000) / iVar16;
  }
  return iVar18;
}

