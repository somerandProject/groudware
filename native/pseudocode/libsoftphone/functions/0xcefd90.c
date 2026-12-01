// rea decompile_all
// name: FUN_00cefd90
// address: 0xcefd90
// body: available
// range: 0xcefd90-0xceffe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cefd90(undefined8 *param_1,long *param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  ulong uVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  int iVar19;
  undefined8 *puVar20;
  char *local_90;
  undefined4 local_88;
  undefined8 *local_70;
  int local_68;
  
  local_88 = 5;
  local_90 = "list-";
  FUN_0121c414(param_1,&local_90);
  iVar19 = 0;
  uVar3 = *(undefined4 *)(param_1 + 1);
  puVar20 = (undefined8 *)((ulong)&local_90 | 4);
  do {
    iVar19 = iVar19 + 1;
    *puVar20 = 0;
    puVar20[1] = 0;
    *(undefined8 *)((long)puVar20 + 0xe) = 0;
    local_90 = (char *)CONCAT44(local_90._4_4_,1);
                    /* try { // try from 00cefe3c to 00cefe47 has its CatchHandler @ 00ceffec */
    FUN_0104f834(&local_90,iVar19);
    local_68 = (int)local_90 + -1;
                    /* try { // try from 00cefe58 to 00cefe6b has its CatchHandler @ 00ceffe8 */
    local_70 = puVar20;
    FUN_0121d1b8(param_1,uVar3,0x7fffffff,&local_70);
    uVar4 = *(uint *)(param_2 + 1);
    uVar5 = *(uint *)(param_1 + 1);
    pbVar14 = (byte *)&DAT_002bc31a;
    if ((byte *)*param_1 != (byte *)0x0) {
      pbVar14 = (byte *)*param_1;
    }
    if ((int)uVar4 < 1) {
      uVar16 = 0;
    }
    else {
      uVar16 = 0;
      uVar17 = uVar4;
      do {
        uVar9 = uVar17 >> 1;
        pbVar18 = *(byte **)(*param_2 + (long)(int)(uVar9 + uVar16) * 0x18);
        uVar6 = *(uint *)(pbVar18 + -4);
        pbVar15 = (byte *)&DAT_002bc31a;
        if (pbVar18 != (byte *)0x0) {
          pbVar15 = pbVar18;
        }
        uVar12 = uVar5;
        if ((int)uVar6 <= (int)uVar5) {
          uVar12 = uVar6;
        }
        uVar10 = (ulong)uVar12;
        if (uVar12 == 0) {
LAB_00cefe98:
          pcVar1 = &DAT_002cdcd4;
          if ((int)uVar5 <= (int)uVar6) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar6 != uVar5) {
            pcVar2 = pcVar1;
          }
          cVar11 = *pcVar2;
        }
        else {
          pbVar18 = pbVar14;
          do {
            uVar10 = uVar10 - 1;
            bVar7 = *pbVar15;
            bVar8 = *pbVar18;
            uVar12 = bVar7 | 0x20;
            if (0x19 < bVar7 - 0x41) {
              uVar12 = (uint)bVar7;
            }
            uVar13 = bVar8 | 0x20;
            if (0x19 < bVar8 - 0x41) {
              uVar13 = (uint)bVar8;
            }
            pcVar1 = &DAT_002cdcd4;
            if (uVar13 <= uVar12) {
              pcVar1 = "\x01";
            }
            pcVar2 = "";
            if (uVar12 != uVar13) {
              pcVar2 = pcVar1;
            }
            cVar11 = *pcVar2;
          } while ((cVar11 == '\0') && (pbVar18 = pbVar18 + 1, pbVar15 = pbVar15 + 1, uVar10 != 0));
          if (cVar11 == '\0') goto LAB_00cefe98;
        }
        uVar6 = uVar17 + ~uVar9;
        uVar17 = uVar9;
        if (cVar11 < '\0') {
          uVar16 = uVar9 + uVar16 + 1;
          uVar17 = uVar6;
        }
      } while (0 < (int)uVar17);
    }
    if (uVar16 == uVar4) {
      return;
    }
    pbVar18 = *(byte **)(*param_2 + (long)(int)uVar16 * 0x18);
    uVar4 = *(uint *)(pbVar18 + -4);
    pbVar15 = (byte *)&DAT_002bc31a;
    if (pbVar18 != (byte *)0x0) {
      pbVar15 = pbVar18;
    }
    uVar16 = uVar5;
    if ((int)uVar4 <= (int)uVar5) {
      uVar16 = uVar4;
    }
    uVar10 = (ulong)uVar16;
    if (uVar16 != 0) {
      do {
        uVar10 = uVar10 - 1;
        bVar7 = *pbVar15;
        bVar8 = *pbVar14;
        uVar16 = bVar7 | 0x20;
        if (0x19 < bVar7 - 0x41) {
          uVar16 = (uint)bVar7;
        }
        uVar17 = bVar8 | 0x20;
        if (0x19 < bVar8 - 0x41) {
          uVar17 = (uint)bVar8;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar17 <= uVar16) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar16 != uVar17) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') && (pbVar14 = pbVar14 + 1, pbVar15 = pbVar15 + 1, uVar10 != 0));
      if (*pcVar2 != '\0') {
        return;
      }
    }
    pcVar1 = &DAT_002cdcd4;
    if ((int)uVar5 <= (int)uVar4) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar4 != uVar5) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') {
      return;
    }
  } while( true );
}

