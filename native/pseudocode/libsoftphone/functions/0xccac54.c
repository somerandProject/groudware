// rea decompile_all
// name: FUN_00ccac54
// address: 0xccac54
// body: available
// range: 0xccac54-0xccad67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00ccac54(long *param_1,undefined8 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  
  pbVar12 = (byte *)*param_2;
  uVar3 = *(uint *)(param_1 + 1);
  *param_2 = 0;
  uVar4 = *(uint *)(param_2 + 1);
  *(undefined4 *)(param_2 + 1) = 0;
  if (uVar3 == 0) {
    uVar9 = 0;
LAB_00ccad44:
    if ((uint)uVar9 != uVar3) {
      FUN_00cd563c(param_1,uVar9,1);
    }
  }
  else {
    uVar9 = 0;
    do {
      pbVar13 = (byte *)**(undefined8 **)(*param_1 + uVar9 * 8);
      uVar5 = *(uint *)(pbVar13 + -4);
      pbVar14 = (byte *)&DAT_002bc31a;
      if (pbVar13 != (byte *)0x0) {
        pbVar14 = pbVar13;
      }
      uVar10 = uVar4;
      if ((int)uVar5 <= (int)uVar4) {
        uVar10 = uVar5;
      }
      uVar8 = (ulong)uVar10;
      if (uVar10 == 0) {
LAB_00ccaca8:
        pcVar1 = &DAT_002cdcd4;
        if ((int)uVar4 <= (int)uVar5) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar5 != uVar4) {
          pcVar2 = pcVar1;
        }
        if (*pcVar2 == '\0') goto LAB_00ccad44;
      }
      else {
        pbVar13 = pbVar12;
        do {
          uVar8 = uVar8 - 1;
          bVar6 = *pbVar14;
          bVar7 = *pbVar13;
          uVar10 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar10 = (uint)bVar6;
          }
          uVar11 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar11 = (uint)bVar7;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar11 <= uVar10) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar10 != uVar11) {
            pcVar2 = pcVar1;
          }
        } while ((*pcVar2 == '\0') && (pbVar13 = pbVar13 + 1, pbVar14 = pbVar14 + 1, uVar8 != 0));
        if (*pcVar2 == '\0') goto LAB_00ccaca8;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar3);
  }
  return param_1;
}

