// rea decompile_all
// name: FUN_00cbdae8
// address: 0xcbdae8
// body: available
// range: 0xcbdae8-0xcbdbfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00cbdae8(long *param_1,long param_2)

{
  byte *pbVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  ulong uVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  
  pbVar16 = *(byte **)(param_2 + 8);
  uVar15 = *(uint *)(param_1 + 1);
  pbVar1 = (byte *)&DAT_002bc31a;
  if (pbVar16 != (byte *)0x0) {
    pbVar1 = pbVar16;
  }
  if ((int)uVar15 < 1) {
    return 0;
  }
  iVar9 = 0;
  uVar4 = *(uint *)(pbVar16 + -4);
  do {
    uVar8 = uVar15 >> 1;
    pbVar10 = *(byte **)(*param_1 + (long)(int)(uVar8 + iVar9) * 0x10 + 8);
    uVar5 = *(uint *)(pbVar10 + -4);
    pbVar16 = (byte *)&DAT_002bc31a;
    if (pbVar10 != (byte *)0x0) {
      pbVar16 = pbVar10;
    }
    uVar13 = uVar4;
    if ((int)uVar5 <= (int)uVar4) {
      uVar13 = uVar5;
    }
    uVar11 = (ulong)uVar13;
    if (uVar13 == 0) {
LAB_00cbdb38:
      pcVar2 = &DAT_002cdcd4;
      if ((int)uVar4 <= (int)uVar5) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar5 != uVar4) {
        pcVar3 = pcVar2;
      }
      cVar12 = *pcVar3;
    }
    else {
      pbVar10 = pbVar1;
      do {
        uVar11 = uVar11 - 1;
        bVar6 = *pbVar16;
        bVar7 = *pbVar10;
        uVar13 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar13 = (uint)bVar6;
        }
        uVar14 = bVar7 | 0x20;
        if (0x19 < bVar7 - 0x41) {
          uVar14 = (uint)bVar7;
        }
        pcVar2 = &DAT_002cdcd4;
        if (uVar14 <= uVar13) {
          pcVar2 = "\x01";
        }
        pcVar3 = "";
        if (uVar13 != uVar14) {
          pcVar3 = pcVar2;
        }
        cVar12 = *pcVar3;
      } while ((cVar12 == '\0') && (pbVar16 = pbVar16 + 1, pbVar10 = pbVar10 + 1, uVar11 != 0));
      if (cVar12 == '\0') goto LAB_00cbdb38;
    }
    uVar5 = uVar15 + ~uVar8;
    uVar15 = uVar8;
    if (cVar12 < '\0') {
      iVar9 = uVar8 + iVar9 + 1;
      uVar15 = uVar5;
    }
    if ((int)uVar15 < 1) {
      return iVar9;
    }
  } while( true );
}

