// rea decompile_all
// name: FUN_00b79630
// address: 0xb79630
// body: available
// range: 0xb79630-0xb797e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00b79630(undefined8 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  byte *pbVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  
  uVar3 = *(uint *)(param_1 + 1);
  pbVar9 = (byte *)*param_1;
  uVar8 = uVar3;
  if (0x20 < (int)uVar3) {
    uVar8 = 0x21;
  }
  uVar10 = (ulong)uVar8;
  if (uVar8 == 0) {
LAB_00b796bc:
    pcVar1 = &DAT_002cdcd4;
    if (0x20 < (int)uVar3) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar3 != 0x21) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') {
      return 1;
    }
  }
  else {
    pbVar11 = pbVar9;
    pbVar12 = (byte *)"application/x-www-form-urlencoded";
    do {
      uVar10 = uVar10 - 1;
      bVar4 = *pbVar11;
      bVar5 = *pbVar12;
      uVar8 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar8 = (uint)bVar4;
      }
      uVar13 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar13 = (uint)bVar5;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar13 <= uVar8) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar8 != uVar13) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar11 = pbVar11 + 1, pbVar12 = pbVar12 + 1, uVar10 != 0));
    if (*pcVar2 == '\0') goto LAB_00b796bc;
  }
  uVar8 = uVar3;
  if (0xe < (int)uVar3) {
    uVar8 = 0xf;
  }
  uVar10 = (ulong)uVar8;
  if (uVar8 == 0) {
LAB_00b7973c:
    pcVar1 = &DAT_002cdcd4;
    if (0xe < (int)uVar3) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar3 != 0xf) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') {
      return 2;
    }
  }
  else {
    pbVar11 = pbVar9;
    pbVar12 = (byte *)"application/xml";
    do {
      uVar10 = uVar10 - 1;
      bVar4 = *pbVar11;
      bVar5 = *pbVar12;
      uVar8 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar8 = (uint)bVar4;
      }
      uVar13 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar13 = (uint)bVar5;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar13 <= uVar8) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar8 != uVar13) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar11 = pbVar11 + 1, pbVar12 = pbVar12 + 1, uVar10 != 0));
    if (*pcVar2 == '\0') goto LAB_00b7973c;
  }
  uVar8 = uVar3;
  if (0xf < (int)uVar3) {
    uVar8 = 0x10;
  }
  uVar10 = (ulong)uVar8;
  if (uVar8 != 0) {
    pbVar11 = (byte *)"application/json";
    do {
      uVar10 = uVar10 - 1;
      bVar4 = *pbVar9;
      bVar5 = *pbVar11;
      uVar8 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar8 = (uint)bVar4;
      }
      uVar13 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar13 = (uint)bVar5;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar13 <= uVar8) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar8 != uVar13) {
        pcVar2 = pcVar1;
      }
      cVar6 = *pcVar2;
    } while ((cVar6 == '\0') && (pbVar9 = pbVar9 + 1, pbVar11 = pbVar11 + 1, uVar10 != 0));
    if (cVar6 != '\0') goto LAB_00b797c8;
  }
  pcVar1 = &DAT_002cdcd4;
  if (0xf < (int)uVar3) {
    pcVar1 = "\x01";
  }
  pcVar2 = "";
  if (uVar3 != 0x10) {
    pcVar2 = pcVar1;
  }
  cVar6 = *pcVar2;
LAB_00b797c8:
  uVar7 = 3;
  if (cVar6 != '\0') {
    uVar7 = 0;
  }
  return uVar7;
}

