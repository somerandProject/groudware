// rea decompile_all
// name: FUN_00cde7b8
// address: 0xcde7b8
// body: available
// range: 0xcde7b8-0xcde8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cde7b8(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  byte *pbVar15;
  
  lVar14 = (long)(int)param_1[1];
  if ((int)param_1[1] == (int)param_2[1]) {
    do {
      if (lVar14 == 0) {
        return 1;
      }
      lVar14 = lVar14 + -1;
      puVar1 = (undefined8 *)(*param_1 + lVar14 * 0x10);
      puVar2 = (undefined8 *)(*param_2 + lVar14 * 0x10);
      pbVar9 = (byte *)*puVar1;
      pbVar10 = (byte *)*puVar2;
      uVar5 = *(uint *)(puVar1 + 1);
      uVar6 = *(uint *)(puVar2 + 1);
      pbVar15 = (byte *)&DAT_002bc31a;
      if (pbVar9 != (byte *)0x0) {
        pbVar15 = pbVar9;
      }
      pbVar9 = (byte *)&DAT_002bc31a;
      if (pbVar10 != (byte *)0x0) {
        pbVar9 = pbVar10;
      }
      uVar12 = uVar6;
      if ((int)uVar5 <= (int)uVar6) {
        uVar12 = uVar5;
      }
      uVar11 = (ulong)uVar12;
      if (uVar12 != 0) {
        do {
          uVar11 = uVar11 - 1;
          bVar7 = *pbVar15;
          bVar8 = *pbVar9;
          uVar12 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar12 = (uint)bVar7;
          }
          uVar13 = bVar8 | 0x20;
          if (0x19 < bVar8 - 0x41) {
            uVar13 = (uint)bVar8;
          }
          pcVar3 = &DAT_002cdcd4;
          if (uVar13 <= uVar12) {
            pcVar3 = "\x01";
          }
          pcVar4 = "";
          if (uVar12 != uVar13) {
            pcVar4 = pcVar3;
          }
        } while ((*pcVar4 == '\0') && (pbVar9 = pbVar9 + 1, pbVar15 = pbVar15 + 1, uVar11 != 0));
        if (*pcVar4 != '\0') {
          return 0;
        }
      }
      pcVar3 = &DAT_002cdcd4;
      if ((int)uVar6 <= (int)uVar5) {
        pcVar3 = "\x01";
      }
      pcVar4 = "";
      if (uVar5 != uVar6) {
        pcVar4 = pcVar3;
      }
    } while (*pcVar4 == '\0');
  }
  return 0;
}

