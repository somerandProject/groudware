// rea decompile_all
// name: FUN_007d315c
// address: 0x7d315c
// body: available
// range: 0x7d315c-0x7d32b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d315c(undefined2 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  
  uVar3 = *(uint *)(param_2 + 1);
  pbVar8 = (byte *)*param_2;
  uVar9 = uVar3;
  if (3 < (int)uVar3) {
    uVar9 = 4;
  }
  uVar10 = (ulong)uVar9;
  if (uVar9 == 0) {
LAB_007d31e8:
    pcVar1 = &DAT_002cdcd4;
    if (3 < (int)uVar3) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar3 != 4) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') {
      *param_1 = 0x100;
      return;
    }
  }
  else {
    pbVar11 = pbVar8;
    pbVar12 = &DAT_002750af;
    do {
      uVar10 = uVar10 - 1;
      bVar4 = *pbVar11;
      bVar5 = *pbVar12;
      uVar9 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar9 = (uint)bVar4;
      }
      uVar7 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar7 = (uint)bVar5;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar7 <= uVar9) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar9 != uVar7) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar11 = pbVar11 + 1, pbVar12 = pbVar12 + 1, uVar10 != 0));
    if (*pcVar2 == '\0') goto LAB_007d31e8;
  }
  uVar9 = uVar3;
  if (1 < (int)uVar3) {
    uVar9 = 2;
  }
  uVar10 = (ulong)uVar9;
  if (uVar9 == 0) {
LAB_007d3268:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)uVar3) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar3 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') {
      bVar6 = true;
      goto LAB_007d32ac;
    }
  }
  else {
    pbVar11 = pbVar8;
    pbVar12 = &DAT_00278081;
    do {
      uVar10 = uVar10 - 1;
      bVar4 = *pbVar11;
      bVar5 = *pbVar12;
      uVar9 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar9 = (uint)bVar4;
      }
      uVar7 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar7 = (uint)bVar5;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar7 <= uVar9) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar9 != uVar7) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar11 = pbVar11 + 1, pbVar12 = pbVar12 + 1, uVar10 != 0));
    if (*pcVar2 == '\0') goto LAB_007d3268;
  }
  if (uVar3 == 1) {
    bVar6 = *pbVar8 == 0x31;
  }
  else {
    bVar6 = false;
  }
LAB_007d32ac:
  *(undefined1 *)((long)param_1 + 1) = 0;
  *(bool *)param_1 = bVar6;
  return;
}

