// rea decompile_all
// name: FUN_0120ad88
// address: 0x120ad88
// body: available
// range: 0x120ad88-0x120af3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0120ad88(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *__s1;
  undefined4 *__s2;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  undefined8 uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  
  iVar20 = (int)param_1[1];
  lVar17 = (long)iVar20;
  if (iVar20 == (int)param_2[1]) {
    if (iVar20 == 0) {
      uVar10 = 1;
    }
    else {
      lVar18 = *param_1;
      lVar19 = *param_2;
      do {
        lVar17 = lVar17 + -1;
        pbVar11 = *(byte **)(lVar18 + lVar17 * 0x18);
        pbVar13 = *(byte **)(lVar19 + lVar17 * 0x18);
        uVar5 = *(uint *)(pbVar11 + -4);
        uVar6 = *(uint *)(pbVar13 + -4);
        pbVar12 = (byte *)&DAT_002bc31a;
        if (pbVar11 != (byte *)0x0) {
          pbVar12 = pbVar11;
        }
        pbVar11 = (byte *)&DAT_002bc31a;
        if (pbVar13 != (byte *)0x0) {
          pbVar11 = pbVar13;
        }
        uVar15 = uVar6;
        if ((int)uVar5 <= (int)uVar6) {
          uVar15 = uVar5;
        }
        uVar14 = (ulong)uVar15;
        if (uVar15 != 0) {
          do {
            uVar14 = uVar14 - 1;
            bVar7 = *pbVar12;
            bVar8 = *pbVar11;
            uVar15 = bVar7 | 0x20;
            if (0x19 < bVar7 - 0x41) {
              uVar15 = (uint)bVar7;
            }
            uVar16 = bVar8 | 0x20;
            if (0x19 < bVar8 - 0x41) {
              uVar16 = (uint)bVar8;
            }
            pcVar3 = &DAT_002cdcd4;
            if (uVar16 <= uVar15) {
              pcVar3 = "\x01";
            }
            pcVar4 = "";
            if (uVar15 != uVar16) {
              pcVar4 = pcVar3;
            }
          } while ((*pcVar4 == '\0') && (pbVar12 = pbVar12 + 1, pbVar11 = pbVar11 + 1, uVar14 != 0))
          ;
          if (*pcVar4 != '\0') goto LAB_0120af14;
        }
        pcVar3 = &DAT_002cdcd4;
        if ((int)uVar6 <= (int)uVar5) {
          pcVar3 = "\x01";
        }
        pcVar4 = "";
        if (uVar5 != uVar6) {
          pcVar4 = pcVar3;
        }
        if (*pcVar4 != '\0') goto LAB_0120af14;
        lVar1 = lVar18 + lVar17 * 0x18;
        lVar2 = lVar19 + lVar17 * 0x18;
        iVar20 = *(int *)(lVar1 + 0x10);
        if (iVar20 != *(int *)(lVar2 + 0x10)) goto LAB_0120af14;
        if (iVar20 != 0) {
          piVar22 = (int *)(*(long *)(lVar1 + 8) + (long)iVar20 * 0x10 + -8);
          piVar21 = (int *)(*(long *)(lVar2 + 8) + (long)iVar20 * 0x10 + -8);
          do {
            iVar9 = *piVar22;
            __s1 = &DAT_002bc31a;
            if (*(undefined4 **)(piVar22 + -2) != (undefined4 *)0x0) {
              __s1 = *(undefined4 **)(piVar22 + -2);
            }
            __s2 = &DAT_002bc31a;
            if (*(undefined4 **)(piVar21 + -2) != (undefined4 *)0x0) {
              __s2 = *(undefined4 **)(piVar21 + -2);
            }
            if ((iVar9 != *piVar21) ||
               ((iVar9 != 0 && (iVar9 = memcmp(__s1,__s2,(long)iVar9), iVar9 != 0))))
            goto LAB_0120af14;
            iVar20 = iVar20 + -1;
            piVar21 = piVar21 + -4;
            piVar22 = piVar22 + -4;
          } while (iVar20 != 0);
        }
        uVar10 = 1;
      } while ((int)lVar17 != 0);
    }
  }
  else {
LAB_0120af14:
    uVar10 = 0;
  }
  return uVar10;
}

