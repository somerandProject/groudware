// rea decompile_all
// name: FUN_011cafd4
// address: 0x11cafd4
// body: available
// range: 0x11cafd4-0x11cb17b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_011cafd4(long *param_1,undefined8 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulong uVar12;
  byte *pbVar13;
  uint uVar14;
  char cVar15;
  uint uVar16;
  uint uVar17;
  
  uVar3 = *(uint *)(param_1 + 1);
  pbVar13 = (byte *)*param_2;
  uVar4 = *(uint *)(param_2 + 1);
  uVar7 = 0;
  if (0 < (int)uVar3) {
    uVar8 = uVar3;
    do {
      uVar9 = uVar8 >> 1;
      pbVar10 = *(byte **)(*param_1 + (long)(int)(uVar9 + uVar7) * 0x18);
      uVar14 = *(uint *)(pbVar10 + -4);
      pbVar11 = (byte *)&DAT_002bc31a;
      if (pbVar10 != (byte *)0x0) {
        pbVar11 = pbVar10;
      }
      uVar16 = uVar4;
      if ((int)uVar14 <= (int)uVar4) {
        uVar16 = uVar14;
      }
      uVar12 = (ulong)uVar16;
      if (uVar16 == 0) {
LAB_011cb028:
        pcVar1 = &DAT_002cdcd4;
        if ((int)uVar4 <= (int)uVar14) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar14 != uVar4) {
          pcVar2 = pcVar1;
        }
        cVar15 = *pcVar2;
      }
      else {
        pbVar10 = pbVar13;
        do {
          uVar12 = uVar12 - 1;
          bVar5 = *pbVar11;
          bVar6 = *pbVar10;
          uVar16 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar16 = (uint)bVar5;
          }
          uVar17 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar17 = (uint)bVar6;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar17 <= uVar16) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar16 != uVar17) {
            pcVar2 = pcVar1;
          }
          cVar15 = *pcVar2;
        } while ((cVar15 == '\0') && (pbVar11 = pbVar11 + 1, pbVar10 = pbVar10 + 1, uVar12 != 0));
        if (cVar15 == '\0') goto LAB_011cb028;
      }
      uVar14 = uVar8 + ~uVar9;
      uVar8 = uVar9;
      if (cVar15 < '\0') {
        uVar7 = uVar9 + uVar7 + 1;
        uVar8 = uVar14;
      }
    } while (0 < (int)uVar8);
  }
  if (uVar7 != uVar3) {
    pbVar10 = *(byte **)(*param_1 + (long)(int)uVar7 * 0x18);
    uVar8 = *(uint *)(pbVar10 + -4);
    pbVar11 = (byte *)&DAT_002bc31a;
    if (pbVar10 != (byte *)0x0) {
      pbVar11 = pbVar10;
    }
    uVar14 = uVar4;
    if ((int)uVar8 <= (int)uVar4) {
      uVar14 = uVar8;
    }
    uVar12 = (ulong)uVar14;
    if (uVar14 != 0) {
      do {
        uVar12 = uVar12 - 1;
        bVar5 = *pbVar11;
        bVar6 = *pbVar13;
        uVar14 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar14 = (uint)bVar5;
        }
        uVar9 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar9 = (uint)bVar6;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar9 <= uVar14) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar14 != uVar9) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') && (pbVar13 = pbVar13 + 1, pbVar11 = pbVar11 + 1, uVar12 != 0));
      if (*pcVar2 != '\0') {
        return uVar3;
      }
    }
    pcVar1 = &DAT_002cdcd4;
    if ((int)uVar4 <= (int)uVar8) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar8 != uVar4) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') {
      return uVar7;
    }
  }
  return uVar3;
}

