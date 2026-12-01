// rea decompile_all
// name: FUN_008c5f04
// address: 0x8c5f04
// body: available
// range: 0x8c5f04-0x8c602b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008c5f04(long *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  ushort uVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  long lVar16;
  uint *puVar17;
  
  iVar5 = (int)param_1[1];
  if (iVar5 < 0) {
    iVar5 = iVar5 + 1;
  }
  while( true ) {
    if (iVar5 >> 1 <= param_2) {
      return;
    }
    lVar16 = *param_1;
    uVar4 = (long)param_2 << 1 | 1;
    puVar15 = (uint *)(lVar16 + (long)param_2 * 6);
    puVar17 = (uint *)(lVar16 + uVar4 * 6);
    uVar8 = *puVar17;
    uVar3 = uVar8 & 0xffff;
    uVar1 = *puVar15 & 0xffff;
    iVar13 = 0x1000000;
    if (uVar3 < uVar1) {
      iVar13 = -0x1000000;
    }
    if (uVar3 == uVar1) {
      uVar10 = (ushort)puVar17[1];
      uVar8 = uVar8 >> 0x10;
      uVar1 = *puVar15 >> 0x10;
      iVar13 = 0x1000000;
      if (uVar10 < (ushort)puVar15[1]) {
        iVar13 = -0x1000000;
      }
      iVar2 = 0;
      if (uVar10 != (ushort)puVar15[1]) {
        iVar2 = iVar13;
      }
      iVar13 = 0x1000000;
      if (uVar8 < uVar1) {
        iVar13 = -0x1000000;
      }
      if (uVar8 == uVar1) {
        iVar13 = iVar2;
      }
    }
    iVar2 = param_2 * 2 + 2;
    iVar6 = (int)uVar4;
    if (iVar13 < 1) {
      iVar6 = param_2;
    }
    iVar13 = iVar6;
    if (iVar2 != (int)param_1[1]) {
      puVar12 = (uint *)(lVar16 + (long)iVar2 * 6);
      puVar17 = (uint *)(lVar16 + (long)iVar6 * 6);
      uVar8 = *puVar12;
      uVar9 = *puVar17;
      uVar3 = uVar8 & 0xffff;
      uVar1 = uVar9 & 0xffff;
      iVar14 = 0x1000000;
      if (uVar3 < uVar1) {
        iVar14 = -0x1000000;
      }
      if (uVar3 == uVar1) {
        uVar10 = (ushort)puVar12[1];
        uVar8 = uVar8 >> 0x10;
        uVar11 = (ushort)puVar17[1];
        uVar9 = uVar9 >> 0x10;
        iVar13 = 0x1000000;
        if (uVar10 < uVar11) {
          iVar13 = -0x1000000;
        }
        iVar7 = 0;
        if (uVar10 != uVar11) {
          iVar7 = iVar13;
        }
        iVar14 = 0x1000000;
        if (uVar8 < uVar9) {
          iVar14 = -0x1000000;
        }
        if (uVar8 == uVar9) {
          iVar14 = iVar7;
        }
      }
      iVar13 = iVar2;
      if (iVar14 < 1) {
        iVar13 = iVar6;
      }
    }
    if (iVar13 == param_2) break;
    puVar17 = (uint *)(lVar16 + (long)iVar13 * 6);
    uVar3 = puVar15[1];
    uVar1 = *puVar15;
    uVar8 = puVar17[1];
    *puVar15 = *puVar17;
    *(short *)(puVar15 + 1) = (short)uVar8;
    *(short *)(puVar17 + 1) = (short)uVar3;
    *puVar17 = uVar1;
    param_2 = iVar13;
  }
  return;
}

