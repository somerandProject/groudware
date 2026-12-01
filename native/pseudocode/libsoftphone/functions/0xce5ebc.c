// rea decompile_all
// name: FUN_00ce5ebc
// address: 0xce5ebc
// body: available
// range: 0xce5ebc-0xce60c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ce5ebc(long param_1,undefined8 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  undefined *local_70;
  undefined4 local_68;
  
  iVar15 = *(int *)(param_1 + 0x18);
  lVar16 = (long)iVar15;
  do {
    if (iVar15 == 0) {
      return *(int *)(param_2 + 1) != 0;
    }
    lVar16 = lVar16 + -1;
    puVar8 = *(undefined8 **)(*(long *)(param_1 + 0x10) + lVar16 * 8);
    plVar9 = (long *)*puVar8;
    iVar15 = *(int *)((long)plVar9 + -4);
    if (iVar15 == 4) {
      if ((int)*plVar9 == 0x7473696c) {
LAB_00ce5fe4:
        local_68 = 4;
        local_70 = &DAT_0028ce4e;
LAB_00ce5ff0:
        lVar7 = FUN_008f6710(puVar8 + 4,&local_70);
        pbVar10 = *(byte **)(lVar7 + 8);
        uVar3 = *(uint *)(param_2 + 1);
        uVar4 = *(uint *)(pbVar10 + -4);
        pbVar11 = (byte *)&DAT_002bc31a;
        if (pbVar10 != (byte *)0x0) {
          pbVar11 = pbVar10;
        }
        pbVar10 = (byte *)&DAT_002bc31a;
        if ((byte *)*param_2 != (byte *)0x0) {
          pbVar10 = (byte *)*param_2;
        }
        uVar13 = uVar3;
        if ((int)uVar4 <= (int)uVar3) {
          uVar13 = uVar4;
        }
        uVar12 = (ulong)uVar13;
        if (uVar13 != 0) {
          do {
            uVar12 = uVar12 - 1;
            bVar5 = *pbVar11;
            bVar6 = *pbVar10;
            uVar13 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar13 = (uint)bVar5;
            }
            uVar14 = bVar6 | 0x20;
            if (0x19 < bVar6 - 0x41) {
              uVar14 = (uint)bVar6;
            }
            pcVar1 = &DAT_002cdcd4;
            if (uVar14 <= uVar13) {
              pcVar1 = "\x01";
            }
            pcVar2 = "";
            if (uVar13 != uVar14) {
              pcVar2 = pcVar1;
            }
          } while ((*pcVar2 == '\0') && (pbVar11 = pbVar11 + 1, pbVar10 = pbVar10 + 1, uVar12 != 0))
          ;
          if (*pcVar2 != '\0') goto LAB_00ce5f40;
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
          return false;
        }
      }
    }
    else if (iVar15 == 5) {
      if ((int)*plVar9 == 0x72746e65 && *(char *)((long)plVar9 + 4) == 'y') {
        if ((int)*plVar9 != 0x72746e65 || *(char *)((long)plVar9 + 4) != 'y') goto LAB_00ce5fe4;
        local_68 = 3;
        local_70 = &DAT_0028a69f;
        goto LAB_00ce5ff0;
      }
    }
    else if ((iVar15 == 0xe) &&
            (*plVar9 == 0x656372756f736572 && *(long *)((long)plVar9 + 6) == 0x737473696c2d6563))
    goto LAB_00ce5fe4;
LAB_00ce5f40:
    iVar15 = (int)lVar16;
  } while( true );
}

