// rea decompile_all
// name: FUN_00cd9108
// address: 0xcd9108
// body: available
// range: 0xcd9108-0xcd930b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd9108(long *param_1,long param_2,long *param_3)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  uint uVar6;
  long *plVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  uint uVar17;
  ulong uVar18;
  undefined1 auStack_70 [16];
  
  puVar8 = (undefined8 *)(param_2 + 0xc0);
  if ((int)param_3[1] == 0) {
    puVar16 = (undefined8 *)0x0;
    uVar17 = 0;
  }
  else {
    uVar15 = 0;
    do {
      puVar16 = puVar8;
      plVar7 = (long *)*puVar16;
      if (*(int *)((long)plVar7 + -4) == 4) {
        if ((int)*plVar7 != 0x7473696c) goto LAB_00cd92d0;
      }
      else if ((*(int *)((long)plVar7 + -4) != 0xe) ||
              (*plVar7 != 0x656372756f736572 || *(long *)((long)plVar7 + 6) != 0x737473696c2d6563))
      goto LAB_00cd92d0;
      if (*(int *)(puVar16 + 3) == 0) {
LAB_00cd92d0:
        *param_1 = 0;
        param_1[1] = 0;
        *(undefined4 *)(param_1 + 2) = 0;
        return;
      }
      uVar18 = 0;
      do {
        lVar5 = *(long *)(puVar16[2] + uVar18 * 8);
        FUN_00ce54fc(auStack_70);
        lVar5 = FUN_008f6710(lVar5 + 0x20,auStack_70);
        pbVar9 = *(byte **)(lVar5 + 8);
        puVar8 = (undefined8 *)(*param_3 + uVar15 * 0x10);
        uVar17 = *(uint *)(pbVar9 + -4);
        pbVar10 = (byte *)&DAT_002bc31a;
        if (pbVar9 != (byte *)0x0) {
          pbVar10 = pbVar9;
        }
        pbVar11 = (byte *)*puVar8;
        uVar6 = *(uint *)(puVar8 + 1);
        pbVar9 = (byte *)&DAT_002bc31a;
        if (pbVar11 != (byte *)0x0) {
          pbVar9 = pbVar11;
        }
        uVar13 = uVar6;
        if ((int)uVar17 <= (int)uVar6) {
          uVar13 = uVar17;
        }
        uVar12 = (ulong)uVar13;
        if (uVar13 == 0) {
LAB_00cd91dc:
          pcVar1 = &DAT_002cdcd4;
          if ((int)uVar6 <= (int)uVar17) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar17 != uVar6) {
            pcVar2 = pcVar1;
          }
          if (*pcVar2 == '\0') {
            uVar6 = *(uint *)(puVar16 + 3);
            break;
          }
        }
        else {
          do {
            uVar12 = uVar12 - 1;
            bVar3 = *pbVar10;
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
          } while ((*pcVar2 == '\0') && (pbVar10 = pbVar10 + 1, pbVar9 = pbVar9 + 1, uVar12 != 0));
          if (*pcVar2 == '\0') goto LAB_00cd91dc;
        }
        uVar6 = *(uint *)(puVar16 + 3);
        uVar18 = uVar18 + 1;
      } while (uVar18 != uVar6);
      uVar17 = (uint)uVar18;
      if (uVar6 == uVar17) goto LAB_00cd92d0;
      uVar15 = uVar15 + 1;
      puVar8 = *(undefined8 **)(puVar16[2] + (uVar18 & 0xffffffff) * 8);
    } while (uVar15 != *(uint *)(param_3 + 1));
  }
  *param_1 = (long)puVar8;
  param_1[1] = (long)puVar16;
  *(uint *)(param_1 + 2) = uVar17;
  return;
}

