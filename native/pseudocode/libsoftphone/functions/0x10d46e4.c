// rea decompile_all
// name: FUN_010d46e4
// address: 0x10d46e4
// body: available
// range: 0x10d46e4-0x10d4883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_010d46e4(long *param_1,undefined8 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  char cVar13;
  uint uVar14;
  byte *pbVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  
  uVar3 = *(uint *)(param_1 + 1);
  pbVar15 = (byte *)*param_2;
  uVar4 = *(uint *)(param_2 + 1);
  uVar10 = 0;
  if (0 < (int)uVar3) {
    uVar17 = uVar3;
    do {
      uVar8 = uVar17 >> 1;
      uVar9 = (uint)uVar10;
      uVar18 = uVar8 + uVar9;
      pbVar11 = *(byte **)(*param_1 +
                          (-(ulong)(uVar18 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar18 << 4));
      uVar5 = *(uint *)(pbVar11 + -4);
      pbVar12 = (byte *)&DAT_002bc31a;
      if (pbVar11 != (byte *)0x0) {
        pbVar12 = pbVar11;
      }
      uVar14 = uVar4;
      if ((int)uVar5 <= (int)uVar4) {
        uVar14 = uVar5;
      }
      uVar10 = (ulong)uVar14;
      if (uVar14 == 0) {
LAB_010d4734:
        pcVar1 = &DAT_002cdcd4;
        if ((int)uVar4 <= (int)uVar5) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar5 != uVar4) {
          pcVar2 = pcVar1;
        }
        cVar13 = *pcVar2;
      }
      else {
        pbVar11 = pbVar15;
        do {
          uVar10 = uVar10 - 1;
          bVar6 = *pbVar12;
          bVar7 = *pbVar11;
          uVar14 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar14 = (uint)bVar6;
          }
          uVar19 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar19 = (uint)bVar7;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar19 <= uVar14) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar14 != uVar19) {
            pcVar2 = pcVar1;
          }
          cVar13 = *pcVar2;
        } while ((cVar13 == '\0') && (pbVar12 = pbVar12 + 1, pbVar11 = pbVar11 + 1, uVar10 != 0));
        if (cVar13 == '\0') goto LAB_010d4734;
      }
      uVar5 = uVar17 + ~uVar8;
      if (cVar13 < '\0') {
        uVar9 = uVar18 + 1;
      }
      uVar10 = (ulong)uVar9;
      uVar17 = uVar8;
      if (cVar13 < '\0') {
        uVar17 = uVar5;
      }
    } while (0 < (int)uVar17);
  }
  if ((uint)uVar10 != uVar3) {
    pbVar11 = *(byte **)(*param_1 + (-(uVar10 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4));
    uVar17 = *(uint *)(pbVar11 + -4);
    pbVar12 = (byte *)&DAT_002bc31a;
    if (pbVar11 != (byte *)0x0) {
      pbVar12 = pbVar11;
    }
    uVar18 = uVar4;
    if ((int)uVar17 <= (int)uVar4) {
      uVar18 = uVar17;
    }
    uVar16 = (ulong)uVar18;
    if (uVar18 != 0) {
      do {
        uVar16 = uVar16 - 1;
        bVar6 = *pbVar12;
        bVar7 = *pbVar15;
        uVar18 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar18 = (uint)bVar6;
        }
        uVar9 = bVar7 | 0x20;
        if (0x19 < bVar7 - 0x41) {
          uVar9 = (uint)bVar7;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar9 <= uVar18) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar18 != uVar9) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') && (pbVar15 = pbVar15 + 1, pbVar12 = pbVar12 + 1, uVar16 != 0));
      if (*pcVar2 != '\0') goto LAB_010d4874;
    }
    pcVar1 = &DAT_002cdcd4;
    if ((int)uVar4 <= (int)uVar17) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar17 != uVar4) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') {
      return uVar10;
    }
  }
LAB_010d4874:
  return (ulong)uVar3;
}

