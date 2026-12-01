// rea decompile_all
// name: FUN_00d5bbdc
// address: 0xd5bbdc
// body: available
// range: 0xd5bbdc-0xd5bcf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00d5bbdc(long *param_1,undefined8 *param_2)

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
  undefined8 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  char cVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  
  uVar17 = *(uint *)(param_1 + 1);
  pbVar1 = (byte *)&DAT_002bc31a;
  if ((byte *)*param_2 != (byte *)0x0) {
    pbVar1 = (byte *)*param_2;
  }
  if ((int)uVar17 < 1) {
    return 0;
  }
  iVar9 = 0;
  uVar4 = *(uint *)(param_2 + 1);
  do {
    uVar8 = uVar17 >> 1;
    puVar10 = (undefined8 *)(*param_1 + (long)(int)(uVar8 + iVar9) * 0x18);
    pbVar11 = (byte *)*puVar10;
    uVar5 = *(uint *)(puVar10 + 1);
    pbVar12 = (byte *)&DAT_002bc31a;
    if (pbVar11 != (byte *)0x0) {
      pbVar12 = pbVar11;
    }
    uVar15 = uVar4;
    if ((int)uVar5 <= (int)uVar4) {
      uVar15 = uVar5;
    }
    uVar13 = (ulong)uVar15;
    if (uVar15 == 0) {
LAB_00d5bc30:
      pcVar2 = &DAT_002cdcd4;
      if ((int)uVar4 <= (int)uVar5) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar5 != uVar4) {
        pcVar3 = pcVar2;
      }
      cVar14 = *pcVar3;
    }
    else {
      pbVar11 = pbVar1;
      do {
        uVar13 = uVar13 - 1;
        bVar6 = *pbVar12;
        bVar7 = *pbVar11;
        uVar15 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar15 = (uint)bVar6;
        }
        uVar16 = bVar7 | 0x20;
        if (0x19 < bVar7 - 0x41) {
          uVar16 = (uint)bVar7;
        }
        pcVar2 = &DAT_002cdcd4;
        if (uVar16 <= uVar15) {
          pcVar2 = "\x01";
        }
        pcVar3 = "";
        if (uVar15 != uVar16) {
          pcVar3 = pcVar2;
        }
        cVar14 = *pcVar3;
      } while ((cVar14 == '\0') && (pbVar12 = pbVar12 + 1, pbVar11 = pbVar11 + 1, uVar13 != 0));
      if (cVar14 == '\0') goto LAB_00d5bc30;
    }
    uVar5 = uVar17 + ~uVar8;
    uVar17 = uVar8;
    if (cVar14 < '\0') {
      iVar9 = uVar8 + iVar9 + 1;
      uVar17 = uVar5;
    }
    if ((int)uVar17 < 1) {
      return iVar9;
    }
  } while( true );
}

