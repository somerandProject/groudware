// rea decompile_all
// name: FUN_00cd930c
// address: 0xcd930c
// body: available
// range: 0xcd930c-0xcd9533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd930c(undefined8 *param_1,long param_2,long *param_3)

{
  undefined8 *puVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  long *plVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  undefined4 *local_70;
  undefined4 local_68;
  
  uVar18 = 0;
  puVar16 = (undefined8 *)(param_2 + 0xc0);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  do {
    plVar8 = (long *)*puVar16;
    if (*(int *)((long)plVar8 + -4) == 4) {
      if ((int)*plVar8 != 0x7473696c) {
        return;
      }
    }
    else {
      if (*(int *)((long)plVar8 + -4) != 0xe) {
        return;
      }
      if (*plVar8 != 0x656372756f736572 || *(long *)((long)plVar8 + 6) != 0x737473696c2d6563) {
        return;
      }
    }
    if (uVar18 == *(uint *)(param_3 + 1)) {
      return;
    }
    if (*(int *)(puVar16 + 3) == 0) {
      return;
    }
    uVar19 = 0;
    do {
      lVar17 = *(long *)(puVar16[2] + uVar19 * 8);
                    /* try { // try from 00cd9418 to 00cd942f has its CatchHandler @ 00cd9538 */
      FUN_00ce54fc(&local_70,lVar17);
      lVar17 = FUN_008f6710(lVar17 + 0x20,&local_70);
      pbVar10 = *(byte **)(lVar17 + 8);
      puVar1 = (undefined8 *)(*param_3 + uVar18 * 0x10);
      uVar7 = *(uint *)(pbVar10 + -4);
      pbVar11 = (byte *)&DAT_002bc31a;
      if (pbVar10 != (byte *)0x0) {
        pbVar11 = pbVar10;
      }
      pbVar12 = (byte *)*puVar1;
      uVar4 = *(uint *)(puVar1 + 1);
      pbVar10 = (byte *)&DAT_002bc31a;
      if (pbVar12 != (byte *)0x0) {
        pbVar10 = pbVar12;
      }
      uVar14 = uVar4;
      if ((int)uVar7 <= (int)uVar4) {
        uVar14 = uVar7;
      }
      uVar13 = (ulong)uVar14;
      if (uVar14 == 0) {
LAB_00cd93ec:
        pcVar2 = &DAT_002cdcd4;
        if ((int)uVar4 <= (int)uVar7) {
          pcVar2 = "\x01";
        }
        pcVar3 = "";
        if (uVar7 != uVar4) {
          pcVar3 = pcVar2;
        }
        if (*pcVar3 == '\0') {
          uVar7 = *(uint *)(puVar16 + 3);
          break;
        }
      }
      else {
        do {
          uVar13 = uVar13 - 1;
          bVar5 = *pbVar11;
          bVar6 = *pbVar10;
          uVar14 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar14 = (uint)bVar5;
          }
          uVar15 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar15 = (uint)bVar6;
          }
          pcVar2 = &DAT_002cdcd4;
          if (uVar15 <= uVar14) {
            pcVar2 = "\x01";
          }
          pcVar3 = "";
          if (uVar14 != uVar15) {
            pcVar3 = pcVar2;
          }
        } while ((*pcVar3 == '\0') && (pbVar11 = pbVar11 + 1, pbVar10 = pbVar10 + 1, uVar13 != 0));
        if (*pcVar3 == '\0') goto LAB_00cd93ec;
      }
      uVar7 = *(uint *)(puVar16 + 3);
      uVar19 = uVar19 + 1;
    } while (uVar19 != uVar7);
    if (uVar7 == (uint)uVar19) {
      return;
    }
    puVar16 = *(undefined8 **)(puVar16[2] + (uVar19 & 0xffffffff) * 8);
                    /* try { // try from 00cd94cc to 00cd9507 has its CatchHandler @ 00cd9534 */
    FUN_00ce5440(&local_70,puVar16);
    lVar17 = FUN_008f6710(puVar16 + 4,&local_70);
    puVar9 = *(undefined4 **)(lVar17 + 8);
    local_70 = &DAT_002bc31a;
    if (puVar9 != (undefined4 *)0x0) {
      local_70 = puVar9;
    }
    local_68 = puVar9[-1];
    FUN_0121cc9c(param_1,&local_70);
    uVar18 = uVar18 + 1;
    if (*(int *)(param_1 + 1) != 0) {
      return;
    }
  } while( true );
}

