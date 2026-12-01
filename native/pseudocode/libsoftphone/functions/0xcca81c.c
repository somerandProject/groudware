// rea decompile_all
// name: FUN_00cca81c
// address: 0xcca81c
// body: available
// range: 0xcca81c-0xcca9e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cca81c(long *param_1,undefined8 *param_2,undefined4 *param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  byte *pbVar13;
  undefined4 uVar14;
  byte *pbVar15;
  
  pbVar15 = (byte *)*param_2;
  *param_2 = 0;
  uVar11 = *(uint *)(param_1 + 1);
  uVar3 = *(uint *)(param_2 + 1);
  *(undefined4 *)(param_2 + 1) = 0;
  if (uVar11 != 0) {
    uVar12 = 0;
    do {
      pbVar7 = (byte *)**(undefined8 **)(*param_1 + uVar12 * 8);
      uVar4 = *(uint *)(pbVar7 + -4);
      pbVar13 = (byte *)&DAT_002bc31a;
      if (pbVar7 != (byte *)0x0) {
        pbVar13 = pbVar7;
      }
      uVar9 = uVar3;
      if ((int)uVar4 <= (int)uVar3) {
        uVar9 = uVar4;
      }
      uVar8 = (ulong)uVar9;
      if (uVar9 == 0) {
LAB_00cca860:
        pcVar1 = &DAT_002cdcd4;
        if ((int)uVar3 <= (int)uVar4) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar4 != uVar3) {
          pcVar2 = pcVar1;
        }
        if (*pcVar2 == '\0') {
          if ((-1 < (int)uVar12) && ((int)uVar12 < (int)uVar11)) {
            pbVar13 = *(byte **)(*(long *)(*param_1 + (uVar12 & 0xffffffff) * 8) + 8);
            pbVar15 = (byte *)&DAT_002bc31a;
            if (pbVar13 != (byte *)0x0) {
              pbVar15 = pbVar13;
            }
            if (*(int *)(pbVar13 + -4) == 2) {
              bVar5 = pbVar15[1];
              uVar11 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar11 = (uint)bVar5;
              }
              if (uVar11 != 0x6f) {
                return 0;
              }
              bVar5 = *pbVar15;
              uVar11 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar11 = (uint)bVar5;
              }
              if (uVar11 != 0x6e) {
                return 0;
              }
              uVar14 = 1;
            }
            else {
              if (*(int *)(pbVar13 + -4) != 3) {
                return 0;
              }
              bVar5 = pbVar15[2];
              uVar11 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar11 = (uint)bVar5;
              }
              if (uVar11 != 0x73) {
                return 0;
              }
              bVar5 = pbVar15[1];
              uVar11 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar11 = (uint)bVar5;
              }
              if (uVar11 != 0x65) {
                return 0;
              }
              bVar5 = *pbVar15;
              uVar14 = 0;
              uVar11 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar11 = (uint)bVar5;
              }
              if (uVar11 != 0x79) {
                return 0;
              }
            }
            *param_3 = uVar14;
          }
          return 1;
        }
      }
      else {
        pbVar7 = pbVar15;
        do {
          uVar8 = uVar8 - 1;
          bVar5 = *pbVar13;
          bVar6 = *pbVar7;
          uVar9 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar9 = (uint)bVar5;
          }
          uVar10 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar10 = (uint)bVar6;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar10 <= uVar9) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar9 != uVar10) {
            pcVar2 = pcVar1;
          }
        } while ((*pcVar2 == '\0') && (pbVar13 = pbVar13 + 1, pbVar7 = pbVar7 + 1, uVar8 != 0));
        if (*pcVar2 == '\0') goto LAB_00cca860;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != uVar11);
  }
  return 1;
}

