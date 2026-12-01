// rea decompile_all
// name: FUN_00deb15c
// address: 0xdeb15c
// body: available
// range: 0xdeb15c-0xdeb34f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00deb15c(long *param_1,undefined8 *param_2,uint *param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  undefined8 uVar7;
  uint uVar8;
  byte *pbVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  char cVar17;
  uint uVar18;
  uint uVar19;
  
  pbVar12 = (byte *)*param_2;
  uVar3 = *(uint *)(param_1 + 1);
  pbVar11 = (byte *)&DAT_002bc31a;
  if (pbVar12 != (byte *)0x0) {
    pbVar11 = pbVar12;
  }
  uVar16 = 0;
  if (0 < (int)uVar3) {
    uVar4 = *(uint *)(pbVar12 + -4);
    uVar14 = uVar3;
    do {
      uVar8 = uVar14 >> 1;
      pbVar9 = *(byte **)(*param_1 + (long)(int)(uVar8 + uVar16) * 8);
      uVar15 = *(uint *)(pbVar9 + -4);
      pbVar13 = (byte *)&DAT_002bc31a;
      if (pbVar9 != (byte *)0x0) {
        pbVar13 = pbVar9;
      }
      uVar18 = uVar4;
      if ((int)uVar15 <= (int)uVar4) {
        uVar18 = uVar15;
      }
      uVar10 = (ulong)uVar18;
      if (uVar18 == 0) {
LAB_00deb1c4:
        pcVar1 = &DAT_002cdcd4;
        if ((int)uVar4 <= (int)uVar15) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar15 != uVar4) {
          pcVar2 = pcVar1;
        }
        cVar17 = *pcVar2;
      }
      else {
        pbVar9 = pbVar11;
        do {
          uVar10 = uVar10 - 1;
          bVar5 = *pbVar13;
          bVar6 = *pbVar9;
          uVar18 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar18 = (uint)bVar5;
          }
          uVar19 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar19 = (uint)bVar6;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar19 <= uVar18) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar18 != uVar19) {
            pcVar2 = pcVar1;
          }
          cVar17 = *pcVar2;
        } while ((cVar17 == '\0') && (pbVar13 = pbVar13 + 1, pbVar9 = pbVar9 + 1, uVar10 != 0));
        if (cVar17 == '\0') goto LAB_00deb1c4;
      }
      uVar15 = uVar14 + ~uVar8;
      uVar14 = uVar8;
      if (cVar17 < '\0') {
        uVar16 = uVar8 + uVar16 + 1;
        uVar14 = uVar15;
      }
    } while (0 < (int)uVar14);
  }
  if (uVar16 != uVar3) {
    uVar14 = *(uint *)(pbVar12 + -4);
    pbVar13 = *(byte **)(*param_1 + (long)(int)uVar16 * 8);
    uVar4 = *(uint *)(pbVar13 + -4);
    pbVar12 = (byte *)&DAT_002bc31a;
    if (pbVar13 != (byte *)0x0) {
      pbVar12 = pbVar13;
    }
    uVar15 = uVar14;
    if ((int)uVar4 <= (int)uVar14) {
      uVar15 = uVar4;
    }
    uVar10 = (ulong)uVar15;
    if (uVar15 != 0) {
      do {
        uVar10 = uVar10 - 1;
        bVar5 = *pbVar12;
        bVar6 = *pbVar11;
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
      } while ((*pcVar2 == '\0') && (pbVar11 = pbVar11 + 1, pbVar12 = pbVar12 + 1, uVar10 != 0));
      if (*pcVar2 != '\0') goto LAB_00deb300;
    }
    pcVar1 = &DAT_002cdcd4;
    if ((int)uVar14 <= (int)uVar4) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar4 != uVar14) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') {
      uVar7 = 0;
      goto joined_r0x00deb328;
    }
  }
LAB_00deb300:
  if ((int)uVar3 < *(int *)((long)param_1 + 0xc)) {
    FUN_009ff274(param_1,uVar16,0);
  }
  else {
    FUN_009ff434(param_1,uVar16,0,param_2);
  }
  uVar7 = 1;
joined_r0x00deb328:
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar16;
  }
  return uVar7;
}

