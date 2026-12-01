// rea decompile_all
// name: FUN_00a237a4
// address: 0xa237a4
// body: available
// range: 0xa237a4-0xa23953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a237a4(long *param_1,long *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  
  iVar7 = (int)param_1[1];
  lVar20 = (long)iVar7;
  if (iVar7 == (int)param_2[1]) {
    if (iVar7 == 0) {
      uVar8 = 1;
    }
    else {
      do {
        lVar20 = lVar20 + -1;
        lVar10 = lVar20 * 0x10;
        pbVar14 = *(byte **)(*param_1 + lVar10);
        pbVar16 = *(byte **)(*param_2 + lVar10);
        uVar3 = *(uint *)(pbVar14 + -4);
        uVar4 = *(uint *)(pbVar16 + -4);
        pbVar15 = (byte *)&DAT_002bc31a;
        if (pbVar14 != (byte *)0x0) {
          pbVar15 = pbVar14;
        }
        pbVar14 = (byte *)&DAT_002bc31a;
        if (pbVar16 != (byte *)0x0) {
          pbVar14 = pbVar16;
        }
        uVar18 = uVar4;
        if ((int)uVar3 <= (int)uVar4) {
          uVar18 = uVar3;
        }
        uVar17 = (ulong)uVar18;
        if (uVar18 != 0) {
          do {
            uVar17 = uVar17 - 1;
            bVar5 = *pbVar15;
            bVar6 = *pbVar14;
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
          } while ((*pcVar2 == '\0') && (pbVar15 = pbVar15 + 1, pbVar14 = pbVar14 + 1, uVar17 != 0))
          ;
          if (*pcVar2 != '\0') goto LAB_00a2392c;
        }
        pcVar1 = &DAT_002cdcd4;
        if ((int)uVar4 <= (int)uVar3) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar3 != uVar4) {
          pcVar2 = pcVar1;
        }
        if (*pcVar2 != '\0') goto LAB_00a2392c;
        plVar11 = *(long **)(*param_1 + lVar10 + 8);
        plVar12 = *(long **)(*param_2 + lVar10 + 8);
        if ((plVar11 != (long *)0x0) == (plVar12 == (long *)0x0)) goto LAB_00a2392c;
        if (plVar11 != (long *)0x0) {
          iVar7 = (int)plVar11[1];
          if (iVar7 != (int)plVar12[1]) goto LAB_00a2392c;
          lVar10 = (long)iVar7 + 1;
          lVar13 = (long)iVar7 * 0x38;
          lVar9 = *plVar12 + lVar13;
          lVar13 = *plVar11 + lVar13;
          while( true ) {
            lVar9 = lVar9 + -0x38;
            lVar13 = lVar13 + -0x38;
            lVar10 = lVar10 + -1;
            if (lVar10 == 0) break;
            uVar17 = FUN_00a23954(lVar13,lVar9);
            if ((uVar17 & 1) == 0) goto LAB_00a2392c;
          }
        }
        uVar8 = 1;
      } while ((int)lVar20 != 0);
    }
  }
  else {
LAB_00a2392c:
    uVar8 = 0;
  }
  return uVar8;
}

