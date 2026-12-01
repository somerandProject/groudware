// rea decompile_all
// name: FUN_00a24604
// address: 0xa24604
// body: available
// range: 0xa24604-0xa24713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a24604(undefined8 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 *__s1;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  ulong uVar14;
  uint uVar15;
  
  pbVar11 = (byte *)*param_2;
  pbVar13 = (byte *)*param_1;
  uVar3 = *(uint *)(pbVar11 + -4);
  uVar4 = *(uint *)(pbVar13 + -4);
  pbVar12 = (byte *)&DAT_002bc31a;
  if (pbVar11 != (byte *)0x0) {
    pbVar12 = pbVar11;
  }
  pbVar11 = (byte *)&DAT_002bc31a;
  if (pbVar13 != (byte *)0x0) {
    pbVar11 = pbVar13;
  }
  uVar15 = uVar3;
  if ((int)uVar4 <= (int)uVar3) {
    uVar15 = uVar4;
  }
  uVar14 = (ulong)uVar15;
  if (uVar15 != 0) {
    do {
      uVar14 = uVar14 - 1;
      bVar5 = *pbVar11;
      bVar6 = *pbVar12;
      uVar15 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar15 = (uint)bVar5;
      }
      uVar8 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar8 = (uint)bVar6;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar8 <= uVar15) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar15 != uVar8) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar12 = pbVar12 + 1, pbVar11 = pbVar11 + 1, uVar14 != 0));
    if (*pcVar2 != '\0') {
      return false;
    }
  }
  pcVar1 = &DAT_002cdcd4;
  if ((int)uVar3 <= (int)uVar4) {
    pcVar1 = "\x01";
  }
  pcVar2 = "";
  if (uVar4 != uVar3) {
    pcVar2 = pcVar1;
  }
  if (*pcVar2 == '\0') {
    puVar9 = (undefined4 *)param_1[1];
    puVar10 = (undefined4 *)param_2[1];
    iVar7 = puVar9[-1];
    __s1 = &DAT_002bc31a;
    if (puVar9 != (undefined4 *)0x0) {
      __s1 = puVar9;
    }
    puVar9 = &DAT_002bc31a;
    if (puVar10 != (undefined4 *)0x0) {
      puVar9 = puVar10;
    }
    if (iVar7 == puVar10[-1]) {
      if (iVar7 == 0) {
        return true;
      }
      iVar7 = memcmp(__s1,puVar9,(long)iVar7);
      return iVar7 == 0;
    }
  }
  return false;
}

