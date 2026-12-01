// rea decompile_all
// name: FUN_011cb270
// address: 0x11cb270
// body: available
// range: 0x11cb270-0x11cb387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_011cb270(long *param_1,undefined8 *param_2)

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
  byte *pbVar11;
  ulong uVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  uVar16 = *(uint *)(param_1 + 1);
  pbVar1 = (byte *)&DAT_002bc31a;
  if ((byte *)*param_2 != (byte *)0x0) {
    pbVar1 = (byte *)*param_2;
  }
  if ((int)uVar16 < 1) {
    return 0;
  }
  iVar9 = 0;
  uVar4 = *(uint *)(param_2 + 1);
  do {
    uVar8 = uVar16 >> 1;
    pbVar10 = *(byte **)(*param_1 + (long)(int)(uVar8 + iVar9) * 0x18);
    uVar5 = *(uint *)(pbVar10 + -4);
    pbVar11 = (byte *)&DAT_002bc31a;
    if (pbVar10 != (byte *)0x0) {
      pbVar11 = pbVar10;
    }
    uVar14 = uVar4;
    if ((int)uVar5 <= (int)uVar4) {
      uVar14 = uVar5;
    }
    uVar12 = (ulong)uVar14;
    if (uVar14 == 0) {
LAB_011cb2c4:
      pcVar2 = &DAT_002cdcd4;
      if ((int)uVar4 <= (int)uVar5) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar5 != uVar4) {
        pcVar3 = pcVar2;
      }
      cVar13 = *pcVar3;
    }
    else {
      pbVar10 = pbVar1;
      do {
        uVar12 = uVar12 - 1;
        bVar6 = *pbVar11;
        bVar7 = *pbVar10;
        uVar14 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar14 = (uint)bVar6;
        }
        uVar15 = bVar7 | 0x20;
        if (0x19 < bVar7 - 0x41) {
          uVar15 = (uint)bVar7;
        }
        pcVar2 = &DAT_002cdcd4;
        if (uVar15 <= uVar14) {
          pcVar2 = "\x01";
        }
        pcVar3 = "";
        if (uVar14 != uVar15) {
          pcVar3 = pcVar2;
        }
        cVar13 = *pcVar3;
      } while ((cVar13 == '\0') && (pbVar11 = pbVar11 + 1, pbVar10 = pbVar10 + 1, uVar12 != 0));
      if (cVar13 == '\0') goto LAB_011cb2c4;
    }
    uVar5 = uVar16 + ~uVar8;
    uVar16 = uVar8;
    if (cVar13 < '\0') {
      iVar9 = uVar8 + iVar9 + 1;
      uVar16 = uVar5;
    }
    if ((int)uVar16 < 1) {
      return iVar9;
    }
  } while( true );
}

