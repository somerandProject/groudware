// rea decompile_all
// name: FUN_011cbc4c
// address: 0x11cbc4c
// body: available
// range: 0x11cbc4c-0x11cbe8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011cbc4c(short *param_1,long *param_2,long *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte *pbVar10;
  long lVar11;
  
  lVar11 = param_2[1];
  *(undefined4 *)(param_4 + 1) = 0x21;
  *param_4 = "Timestamp: Unexpected end of data";
  if (6 < (int)lVar11) {
    pbVar10 = (byte *)*param_2;
    *(undefined4 *)(param_4 + 1) = 0x20;
    *param_4 = "Timestamp: Invalid year encoding";
    bVar3 = *pbVar10;
    if (0x9f < bVar3) {
      return 0;
    }
    if (9 < (bVar3 & 0xf)) {
      return 0;
    }
    *(undefined4 *)(param_4 + 1) = 0x21;
    *param_4 = "Timestamp: Invalid month encoding";
    bVar4 = pbVar10[1];
    if (0x9f < bVar4) {
      return 0;
    }
    if (9 < (bVar4 & 0xf)) {
      return 0;
    }
    *(undefined4 *)(param_4 + 1) = 0x1f;
    *param_4 = "Timestamp: Invalid day encoding";
    bVar5 = pbVar10[2];
    if (0x9f < bVar5) {
      return 0;
    }
    if (9 < (bVar5 & 0xf)) {
      return 0;
    }
    *(undefined4 *)(param_4 + 1) = 0x20;
    *param_4 = "Timestamp: Invalid hour encoding";
    bVar6 = pbVar10[3];
    if (0x9f < bVar6) {
      return 0;
    }
    if (9 < (bVar6 & 0xf)) {
      return 0;
    }
    *(undefined4 *)(param_4 + 1) = 0x22;
    *param_4 = "Timestamp: Invalid minute encoding";
    bVar7 = pbVar10[4];
    if (0x9f < bVar7) {
      return 0;
    }
    if (9 < (bVar7 & 0xf)) {
      return 0;
    }
    *param_4 = "Timestamp: Invalid second encoding";
    bVar8 = pbVar10[5];
    if (0x9f < bVar8) {
      return 0;
    }
    if (9 < (bVar8 & 0xf)) {
      return 0;
    }
    *(undefined4 *)(param_4 + 1) = 0x25;
    *param_4 = "Timestamp: Invalid time-zone encoding";
    bVar9 = pbVar10[6];
    if (bVar9 < 0xa0) {
      *param_2 = (long)(pbVar10 + 7);
      iVar1 = (bVar9 & 7) * 10 + (uint)(bVar9 >> 4);
      *(int *)(param_2 + 1) = (int)lVar11 + -7;
      *param_1 = (bVar3 & 0xf) * 10 + (ushort)(bVar3 >> 4) + 2000;
      iVar2 = iVar1 * -0xf;
      if ((bVar9 & 8) == 0) {
        iVar2 = iVar1 * 0xf;
      }
      param_1[1] = (ushort)(byte)((bVar4 & 0xf) * '\n' + (bVar4 >> 4));
      param_1[2] = (ushort)(byte)((bVar5 & 0xf) * '\n' + (bVar5 >> 4));
      param_1[3] = (ushort)(byte)((bVar6 & 0xf) * '\n' + (bVar6 >> 4));
      param_1[4] = (ushort)(byte)((bVar7 & 0xf) * '\n' + (bVar7 >> 4));
      param_1[5] = (ushort)(byte)((bVar8 & 0xf) * '\n' + (bVar8 >> 4));
      param_1[6] = 0;
      *(int *)(param_1 + 8) = iVar2;
      if (param_3 == (long *)0x0) {
        return 1;
      }
      lVar11 = *param_2;
      *(int *)(param_3 + 1) = (int)param_2[1];
      *param_3 = lVar11;
      return 1;
    }
  }
  return 0;
}

