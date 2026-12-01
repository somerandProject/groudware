// rea decompile_all
// name: FUN_00a28e30
// address: 0xa28e30
// body: available
// range: 0xa28e30-0xa28fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00a28e30(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  long lVar6;
  byte *pbVar7;
  long lVar8;
  byte *pbVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  uVar13 = *(uint *)(param_2 + 1);
  lVar8 = 0;
  pbVar7 = (byte *)*param_2;
  do {
    if (-lVar8 == (long)(int)uVar13) {
      uVar12 = uVar13;
      goto LAB_00a28e70;
    }
    lVar6 = lVar8 + (long)(int)uVar13 + -1;
    lVar8 = lVar8 + -1;
  } while (pbVar7[lVar6] != 0x40);
  uVar12 = uVar13 + (int)lVar8;
LAB_00a28e70:
  uVar10 = *(uint *)(param_3 + 1);
  lVar8 = 0;
  pbVar9 = (byte *)*param_3;
  do {
    if (-lVar8 == (long)(int)uVar10) goto LAB_00a28f30;
    lVar6 = lVar8 + (long)(int)uVar10 + -1;
    lVar8 = lVar8 + -1;
  } while (pbVar9[lVar6] != 0x40);
  if ((uVar13 != uVar12) && ((int)lVar8 != 0)) {
    uVar12 = uVar10;
    if ((int)uVar13 <= (int)uVar10) {
      uVar12 = uVar13;
    }
    uVar11 = (ulong)uVar12;
    if (uVar12 != 0) {
      do {
        uVar11 = uVar11 - 1;
        bVar3 = *pbVar7;
        bVar4 = *pbVar9;
        uVar12 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar12 = (uint)bVar3;
        }
        uVar14 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar14 = (uint)bVar4;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar14 <= uVar12) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar12 != uVar14) {
          pcVar2 = pcVar1;
        }
        cVar5 = *pcVar2;
      } while ((cVar5 == '\0') && (pbVar7 = pbVar7 + 1, pbVar9 = pbVar9 + 1, uVar11 != 0));
      if (cVar5 != '\0') {
        return cVar5;
      }
    }
    pcVar1 = &DAT_002cdcd4;
    if ((int)uVar10 <= (int)uVar13) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar13 != uVar10) {
      pcVar2 = pcVar1;
    }
    return *pcVar2;
  }
  uVar10 = uVar10 + (int)lVar8;
LAB_00a28f30:
  uVar13 = uVar10;
  if ((int)uVar12 <= (int)uVar10) {
    uVar13 = uVar12;
  }
  uVar11 = (ulong)uVar13;
  if (uVar13 != 0) {
    do {
      uVar11 = uVar11 - 1;
      bVar3 = *pbVar7;
      bVar4 = *pbVar9;
      uVar13 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar13 = (uint)bVar3;
      }
      uVar14 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar14 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar14 <= uVar13) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar13 != uVar14) {
        pcVar2 = pcVar1;
      }
      cVar5 = *pcVar2;
    } while ((cVar5 == '\0') && (pbVar7 = pbVar7 + 1, pbVar9 = pbVar9 + 1, uVar11 != 0));
    if (cVar5 != '\0') {
      return cVar5;
    }
  }
  pcVar1 = &DAT_002cdcd4;
  if ((int)uVar10 <= (int)uVar12) {
    pcVar1 = "\x01";
  }
  pcVar2 = "";
  if (uVar12 != uVar10) {
    pcVar2 = pcVar1;
  }
  return *pcVar2;
}

