// rea decompile_all
// name: FUN_00affda4
// address: 0xaffda4
// body: available
// range: 0xaffda4-0xaffec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00affda4(long *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  
  uVar14 = *(uint *)(param_1 + 1);
  if (uVar14 + 1 < 3) {
    return;
  }
  uVar4 = uVar14;
  if ((int)uVar14 < 0) {
    uVar4 = uVar14 + 1;
  }
  uVar17 = (long)((ulong)uVar4 << 0x20) >> 0x21;
  do {
    uVar4 = uVar14;
    if ((int)uVar14 < 0) {
      uVar4 = uVar14 + 1;
    }
    uVar11 = uVar17 - 1;
    if ((long)uVar17 <= (long)((int)uVar4 >> 1)) {
      lVar12 = *param_1;
      uVar17 = uVar11 & 0xffffffff;
      lVar13 = *(long *)(lVar12 + uVar11 * 0x10 + 8);
      while( true ) {
        uVar16 = (uint)uVar17;
        uVar3 = (long)(int)uVar16 << 1 | 1;
        lVar9 = *(long *)(lVar12 + uVar3 * 0x10 + 8);
        pbVar6 = &DAT_002cdcd4;
        if (lVar13 <= lVar9) {
          pbVar6 = &DAT_002cdcd5;
        }
        pbVar7 = &DAT_002cdcd3;
        if (lVar9 != lVar13) {
          pbVar7 = pbVar6;
        }
        uVar2 = (int)(uVar17 << 1) + 2;
        uVar5 = (uint)uVar3;
        if (*pbVar7 == 0 || (int)((uint)*pbVar7 * 0x1000000) < 0) {
          uVar5 = uVar16;
        }
        uVar18 = uVar5;
        if (uVar2 != uVar14) {
          lVar15 = *(long *)(lVar12 + (long)(int)uVar2 * 0x10 + 8);
          lVar9 = *(long *)(lVar12 + (long)(int)uVar5 * 0x10 + 8);
          pbVar6 = &DAT_002cdcd4;
          if (lVar9 <= lVar15) {
            pbVar6 = &DAT_002cdcd5;
          }
          pbVar7 = &DAT_002cdcd3;
          if (lVar15 != lVar9) {
            pbVar7 = pbVar6;
          }
          uVar18 = uVar2;
          if (*pbVar7 == 0 || (int)((uint)*pbVar7 * 0x1000000) < 0) {
            uVar18 = uVar5;
          }
        }
        if (uVar18 == uVar16) break;
        lVar9 = (long)(int)uVar16 * 0x10;
        puVar1 = (undefined4 *)(lVar12 + (long)(int)uVar18 * 0x10);
        uVar8 = *(undefined4 *)(lVar12 + lVar9);
        uVar10 = *(undefined8 *)(puVar1 + 2);
        *(undefined4 *)(lVar12 + lVar9) = *puVar1;
        *(undefined8 *)(lVar12 + (long)(int)uVar16 * 0x10 + 8) = uVar10;
        *puVar1 = uVar8;
        *(long *)(puVar1 + 2) = lVar13;
        if ((int)uVar4 >> 1 <= (int)uVar18) break;
        uVar14 = *(uint *)(param_1 + 1);
        uVar17 = (ulong)uVar18;
      }
    }
    if (uVar11 == 0) {
      return;
    }
    uVar14 = *(uint *)(param_1 + 1);
    uVar17 = uVar11;
  } while( true );
}

