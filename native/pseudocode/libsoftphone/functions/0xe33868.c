// rea decompile_all
// name: FUN_00e33868
// address: 0xe33868
// body: available
// range: 0xe33868-0xe33a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e33868(long *param_1,undefined8 *param_2,uint *param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  char cVar16;
  uint uVar17;
  undefined8 uVar18;
  uint uVar19;
  
  pbVar11 = (byte *)*param_2;
  uVar3 = *(uint *)(param_1 + 1);
  pbVar10 = (byte *)&DAT_002bc31a;
  if (pbVar11 != (byte *)0x0) {
    pbVar10 = pbVar11;
  }
  uVar15 = 0;
  if (0 < (int)uVar3) {
    uVar4 = *(uint *)(pbVar11 + -4);
    uVar13 = uVar3;
    do {
      uVar7 = uVar13 >> 1;
      pbVar8 = *(byte **)(*param_1 + (long)(int)(uVar7 + uVar15) * 8);
      uVar14 = *(uint *)(pbVar8 + -4);
      pbVar12 = (byte *)&DAT_002bc31a;
      if (pbVar8 != (byte *)0x0) {
        pbVar12 = pbVar8;
      }
      uVar17 = uVar4;
      if ((int)uVar14 <= (int)uVar4) {
        uVar17 = uVar14;
      }
      uVar9 = (ulong)uVar17;
      if (uVar17 == 0) {
LAB_00e338d0:
        pcVar1 = &DAT_002cdcd4;
        if ((int)uVar4 <= (int)uVar14) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar14 != uVar4) {
          pcVar2 = pcVar1;
        }
        cVar16 = *pcVar2;
      }
      else {
        pbVar8 = pbVar10;
        do {
          uVar9 = uVar9 - 1;
          bVar5 = *pbVar12;
          bVar6 = *pbVar8;
          uVar17 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar17 = (uint)bVar5;
          }
          uVar19 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar19 = (uint)bVar6;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar19 <= uVar17) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar17 != uVar19) {
            pcVar2 = pcVar1;
          }
          cVar16 = *pcVar2;
        } while ((cVar16 == '\0') && (pbVar12 = pbVar12 + 1, pbVar8 = pbVar8 + 1, uVar9 != 0));
        if (cVar16 == '\0') goto LAB_00e338d0;
      }
      uVar14 = uVar13 + ~uVar7;
      uVar13 = uVar7;
      if (cVar16 < '\0') {
        uVar15 = uVar7 + uVar15 + 1;
        uVar13 = uVar14;
      }
    } while (0 < (int)uVar13);
  }
  if (uVar15 != uVar3) {
    uVar13 = *(uint *)(pbVar11 + -4);
    pbVar12 = *(byte **)(*param_1 + (long)(int)uVar15 * 8);
    uVar4 = *(uint *)(pbVar12 + -4);
    pbVar11 = (byte *)&DAT_002bc31a;
    if (pbVar12 != (byte *)0x0) {
      pbVar11 = pbVar12;
    }
    uVar14 = uVar13;
    if ((int)uVar4 <= (int)uVar13) {
      uVar14 = uVar4;
    }
    uVar9 = (ulong)uVar14;
    if (uVar14 != 0) {
      do {
        uVar9 = uVar9 - 1;
        bVar5 = *pbVar11;
        bVar6 = *pbVar10;
        uVar14 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar14 = (uint)bVar5;
        }
        uVar7 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar7 = (uint)bVar6;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar7 <= uVar14) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar14 != uVar7) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') && (pbVar10 = pbVar10 + 1, pbVar11 = pbVar11 + 1, uVar9 != 0));
      if (*pcVar2 != '\0') goto LAB_00e33a0c;
    }
    pcVar1 = &DAT_002cdcd4;
    if ((int)uVar13 <= (int)uVar4) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar4 != uVar13) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') {
      uVar18 = 0;
      goto joined_r0x00e33a44;
    }
  }
LAB_00e33a0c:
  if ((int)uVar3 < *(int *)((long)param_1 + 0xc)) {
    FUN_00aae938(param_1,uVar15,0,param_2,1);
  }
  else {
    FUN_00aae6a0(param_1,uVar15,0,param_2,1);
  }
  uVar18 = 1;
joined_r0x00e33a44:
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar15;
  }
  return uVar18;
}

