// rea decompile_all
// name: FUN_010d40a8
// address: 0x10d40a8
// body: available
// range: 0x10d40a8-0x10d4233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_010d40a8(long *param_1,ulong *param_2)

{
  undefined8 *puVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  ushort uVar9;
  bool bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  undefined8 uVar21;
  
  uVar5 = *param_2;
  uVar14 = param_2[1];
  uVar6 = *(uint *)(param_1 + 1);
  uVar3 = (uint)uVar5 & 0xffff;
  uVar4 = (uint)uVar14 & 0xffff;
  uVar15 = (uint)(uVar14 >> 0x10) & 0xffff;
  uVar16 = (uint)(uVar14 >> 0x20) & 0xffff;
  uVar8 = (ushort)(uVar14 >> 0x30);
  if ((int)uVar6 < 1) {
    uVar17 = 0;
    if (uVar6 == 0) {
      return 0;
    }
  }
  else {
    uVar17 = 0;
    uVar19 = (uint)(uVar5 >> 0x10) & 0xffff;
    uVar20 = (uint)(uVar5 >> 0x20) & 0xffff;
    uVar12 = uVar6;
    do {
      uVar7 = uVar12 >> 1;
      puVar1 = (undefined8 *)(*param_1 + (long)(int)(uVar7 + uVar17) * 0x10);
      uVar21 = *puVar1;
      uVar13 = (uint)uVar21 & 0xffff;
      uVar11 = uVar3;
      if (uVar13 == uVar3) {
        uVar13 = (uint)((ulong)uVar21 >> 0x10) & 0xffff;
        uVar11 = uVar19;
        if (uVar13 != uVar19) goto LAB_010d41a4;
        uVar13 = (uint)((ulong)uVar21 >> 0x20) & 0xffff;
        uVar11 = uVar20;
        if (uVar13 != uVar20) goto LAB_010d41a4;
        uVar9 = (ushort)((ulong)uVar21 >> 0x30);
        uVar13 = (uint)uVar9;
        uVar11 = (uint)(ushort)(uVar5 >> 0x30);
        if (uVar9 != uVar11) goto LAB_010d41a4;
        uVar21 = puVar1[1];
        uVar13 = (uint)uVar21 & 0xffff;
        uVar11 = uVar4;
        if (uVar13 != uVar4) goto LAB_010d41a4;
        uVar13 = (uint)((ulong)uVar21 >> 0x10) & 0xffff;
        uVar11 = uVar15;
        if (uVar13 != uVar15) goto LAB_010d41a4;
        uVar13 = (uint)((ulong)uVar21 >> 0x20) & 0xffff;
        uVar11 = uVar16;
        if (uVar13 != uVar16) goto LAB_010d41a4;
        uVar9 = (ushort)((ulong)uVar21 >> 0x30);
        uVar13 = (uint)uVar9;
        uVar11 = (uint)uVar8;
        if (uVar9 != uVar11) goto LAB_010d41a4;
        bVar10 = false;
      }
      else {
LAB_010d41a4:
        bVar10 = uVar13 < uVar11;
      }
      uVar13 = uVar12 + ~uVar7;
      uVar12 = uVar7;
      if (bVar10) {
        uVar17 = uVar7 + uVar17 + 1;
        uVar12 = uVar13;
      }
    } while (0 < (int)uVar12);
    if (uVar17 == uVar6) {
      return uVar6;
    }
  }
  puVar2 = (ulong *)(*param_1 + (long)(int)uVar17 * 0x10);
  uVar14 = *puVar2;
  uVar12 = uVar6;
  if (uVar3 == ((uint)uVar14 & 0xffff)) {
    uVar18 = puVar2[1];
    uVar12 = uVar17;
    if (((((ushort)(uVar18 >> 0x30) != uVar8 || ((uint)(uVar18 >> 0x20) & 0xffff) != uVar16) ||
         ((uint)(uVar18 >> 0x10) & 0xffff) != uVar15) || ((uint)uVar18 & 0xffff) != uVar4) ||
        uVar14 >> 0x10 != uVar5 >> 0x10) {
      uVar12 = uVar6;
    }
  }
  return uVar12;
}

