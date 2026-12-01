// rea decompile_all
// name: FUN_0121ddb4
// address: 0x121ddb4
// body: available
// range: 0x121ddb4-0x121de87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0121ddb4(undefined8 *param_1,uint param_2,uint param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  
  uVar4 = *(uint *)(param_1 + 1);
  uVar5 = *(uint *)(param_4 + 1);
  uVar11 = uVar4;
  if ((int)param_2 <= (int)uVar4) {
    uVar11 = param_2;
  }
  *(undefined4 *)(param_4 + 1) = 0;
  uVar11 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
  uVar4 = uVar4 - uVar11;
  if ((int)param_3 <= (int)uVar4) {
    uVar4 = param_3;
  }
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
  }
  uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
  pbVar9 = (byte *)*param_4;
  uVar13 = uVar5;
  if ((int)uVar4 <= (int)uVar5) {
    uVar13 = uVar4;
  }
  uVar12 = (ulong)uVar13;
  *param_4 = 0;
  if (uVar13 != 0) {
    pbVar10 = (byte *)((long)puVar1 + (ulong)uVar11);
    do {
      uVar12 = uVar12 - 1;
      bVar6 = *pbVar10;
      bVar7 = *pbVar9;
      uVar11 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar11 = (uint)bVar6;
      }
      uVar13 = bVar7 | 0x20;
      if (0x19 < bVar7 - 0x41) {
        uVar13 = (uint)bVar7;
      }
      pcVar2 = &DAT_002cdcd4;
      if (uVar13 <= uVar11) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar11 != uVar13) {
        pcVar3 = pcVar2;
      }
      cVar8 = *pcVar3;
    } while ((cVar8 == '\0') && (pbVar9 = pbVar9 + 1, pbVar10 = pbVar10 + 1, uVar12 != 0));
    if (cVar8 != '\0') {
      return cVar8;
    }
  }
  pcVar2 = &DAT_002cdcd4;
  if ((int)uVar5 <= (int)uVar4) {
    pcVar2 = "\x01";
  }
  pcVar3 = "";
  if (uVar4 != uVar5) {
    pcVar3 = pcVar2;
  }
  return *pcVar3;
}

