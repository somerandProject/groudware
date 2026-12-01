// rea decompile_all
// name: FUN_010cf848
// address: 0x10cf848
// body: available
// range: 0x10cf848-0x10cf95b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_010cf848(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  byte *pbVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  ulong uVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  
  pbVar17 = (byte *)*param_2;
  uVar16 = *(uint *)(param_1 + 1);
  pbVar2 = (byte *)&DAT_002bc31a;
  if (pbVar17 != (byte *)0x0) {
    pbVar2 = pbVar17;
  }
  if ((int)uVar16 < 1) {
    return 0;
  }
  iVar10 = 0;
  uVar5 = *(uint *)(pbVar17 + -4);
  do {
    uVar9 = uVar16 >> 1;
    uVar1 = uVar9 + iVar10;
    pbVar11 = *(byte **)(*param_1 +
                        (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4));
    uVar6 = *(uint *)(pbVar11 + -4);
    pbVar17 = (byte *)&DAT_002bc31a;
    if (pbVar11 != (byte *)0x0) {
      pbVar17 = pbVar11;
    }
    uVar14 = uVar5;
    if ((int)uVar6 <= (int)uVar5) {
      uVar14 = uVar6;
    }
    uVar12 = (ulong)uVar14;
    if (uVar14 == 0) {
LAB_010cf898:
      pcVar3 = &DAT_002cdcd4;
      if ((int)uVar5 <= (int)uVar6) {
        pcVar3 = "\x01";
      }
      pcVar4 = "";
      if (uVar6 != uVar5) {
        pcVar4 = pcVar3;
      }
      cVar13 = *pcVar4;
    }
    else {
      pbVar11 = pbVar2;
      do {
        uVar12 = uVar12 - 1;
        bVar7 = *pbVar17;
        bVar8 = *pbVar11;
        uVar14 = bVar7 | 0x20;
        if (0x19 < bVar7 - 0x41) {
          uVar14 = (uint)bVar7;
        }
        uVar15 = bVar8 | 0x20;
        if (0x19 < bVar8 - 0x41) {
          uVar15 = (uint)bVar8;
        }
        pcVar3 = &DAT_002cdcd4;
        if (uVar15 <= uVar14) {
          pcVar3 = "\x01";
        }
        pcVar4 = "";
        if (uVar14 != uVar15) {
          pcVar4 = pcVar3;
        }
        cVar13 = *pcVar4;
      } while ((cVar13 == '\0') && (pbVar17 = pbVar17 + 1, pbVar11 = pbVar11 + 1, uVar12 != 0));
      if (cVar13 == '\0') goto LAB_010cf898;
    }
    uVar6 = uVar16 + ~uVar9;
    uVar16 = uVar9;
    if (cVar13 < '\0') {
      iVar10 = uVar1 + 1;
      uVar16 = uVar6;
    }
    if ((int)uVar16 < 1) {
      return iVar10;
    }
  } while( true );
}

