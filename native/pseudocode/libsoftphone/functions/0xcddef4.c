// rea decompile_all
// name: FUN_00cddef4
// address: 0xcddef4
// body: available
// range: 0xcddef4-0xcde1e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cddef4(long *param_1,long *param_2)

{
  long *plVar1;
  undefined4 *__s1;
  undefined4 *__s2;
  byte *pbVar2;
  char *pcVar3;
  char *pcVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  long lVar23;
  undefined1 auStack_68 [8];
  undefined4 *local_60;
  int local_58;
  
  plVar1 = param_1 + 0x16;
  iVar9 = FUN_00abaa0c(plVar1,*param_2 + (long)(int)param_2[1] * 0x10 + -0x10);
  if ((iVar9 != (int)param_1[0x17]) &&
     (lVar19 = *(long *)(*plVar1 + (long)iVar9 * 0x10 + 8), lVar19 != 0)) {
    uVar20 = *(uint *)(lVar19 + 0x78);
    lVar18 = *(long *)(lVar19 + 0x70);
    if (uVar20 == 0) {
      uVar21 = 0;
    }
    else {
      uVar22 = 0;
      lVar23 = lVar18;
      do {
        uVar11 = FUN_00cde7b8(lVar23,param_2);
        if ((uVar11 & 1) != 0) {
          uVar21 = (uint)uVar22;
          goto LAB_00cddf98;
        }
        uVar22 = uVar22 + 1;
        lVar23 = lVar23 + 0x10;
      } while (uVar20 != uVar22);
      uVar21 = uVar20;
    }
LAB_00cddf98:
    uVar10 = uVar20 - (int)((long)(int)uVar21 + 1);
    if ((int)(uVar20 - uVar21) <= (int)uVar10) {
      uVar10 = uVar20 - uVar21;
    }
    uVar22 = (ulong)uVar10;
    if (uVar10 != 0) {
      lVar23 = lVar18 + ((long)(int)uVar21 + 1) * 0x10;
      lVar18 = lVar18 + (long)(int)uVar21 * 0x10;
      do {
        FUN_006ab910(lVar18,lVar23);
        uVar22 = uVar22 - 1;
        lVar23 = lVar23 + 0x10;
        lVar18 = lVar18 + 0x10;
      } while (uVar22 != 0);
      uVar20 = *(uint *)(lVar19 + 0x78);
      lVar18 = *(long *)(lVar19 + 0x70);
    }
    *(int *)(lVar19 + 0x78) = (int)((long)(int)uVar20 + -1);
    FUN_0065a1a8(lVar18 + ((long)(int)uVar20 + -1) * 0x10);
    FUN_00cd930c(&local_60,param_1,param_2);
    puVar17 = (undefined8 *)*param_2;
    lVar23 = (long)(int)param_2[1] + -1;
    lVar18 = (long)*(int *)(lVar19 + 0x78);
    __s1 = &DAT_002bc31a;
    if (local_60 != (undefined4 *)0x0) {
      __s1 = local_60;
    }
    puVar13 = (undefined4 *)puVar17[lVar23 * 2];
    __s2 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      __s2 = puVar13;
    }
    bVar7 = local_58 == *(int *)(puVar17 + lVar23 * 2 + 1);
    if (*(int *)(lVar19 + 0x78) == 0) {
      if ((bVar7) &&
         (((local_58 == 0 || (iVar9 = memcmp(__s1,__s2,(long)local_58), iVar9 == 0)) &&
          (lVar19 = *param_1, lVar19 != 0)))) {
        do {
          puVar14 = *(undefined8 **)(lVar19 + 0xb8);
          if (puVar14 != (undefined8 *)0x0) {
                    /* try { // try from 00cde158 to 00cde163 has its CatchHandler @ 00cde1ec */
            (**(code **)*puVar14)(puVar14,puVar17,&local_60);
          }
          lVar19 = *(long *)(lVar19 + 0x220);
        } while (lVar19 != 0);
        puVar17 = (undefined8 *)*param_2;
        lVar23 = (long)(int)param_2[1] + -1;
      }
                    /* try { // try from 00cde178 to 00cde183 has its CatchHandler @ 00cde1e4 */
      FUN_00cde200(auStack_68,plVar1,puVar17 + lVar23 * 2);
      FUN_00cddd84(auStack_68);
    }
    else if ((bVar7) && ((local_58 == 0 || (iVar9 = memcmp(__s1,__s2,(long)local_58), iVar9 == 0))))
    {
      uVar20 = *(uint *)(puVar17 + 1);
      pbVar2 = (byte *)&DAT_002bc31a;
      if ((byte *)*puVar17 != (byte *)0x0) {
        pbVar2 = (byte *)*puVar17;
      }
      do {
        if (lVar18 == 0) {
          for (lVar19 = *param_1; lVar19 != 0; lVar19 = *(long *)(lVar19 + 0x220)) {
            puVar14 = *(undefined8 **)(lVar19 + 0xb8);
            if (puVar14 != (undefined8 *)0x0) {
                    /* try { // try from 00cde1d4 to 00cde1df has its CatchHandler @ 00cde1e8 */
              (**(code **)*puVar14)(puVar14,puVar17,&local_60);
            }
          }
          break;
        }
        lVar18 = lVar18 + -1;
        puVar14 = *(undefined8 **)(*(long *)(lVar19 + 0x70) + lVar18 * 0x10);
        pbVar15 = (byte *)*puVar14;
        uVar21 = *(uint *)(puVar14 + 1);
        pbVar16 = (byte *)&DAT_002bc31a;
        if (pbVar15 != (byte *)0x0) {
          pbVar16 = pbVar15;
        }
        uVar10 = uVar20;
        if ((int)uVar21 <= (int)uVar20) {
          uVar10 = uVar21;
        }
        uVar22 = (ulong)uVar10;
        if (uVar10 == 0) {
LAB_00cde08c:
          pcVar3 = &DAT_002cdcd4;
          if ((int)uVar20 <= (int)uVar21) {
            pcVar3 = "\x01";
          }
          pcVar4 = "";
          if (uVar21 != uVar20) {
            pcVar4 = pcVar3;
          }
          cVar8 = *pcVar4;
        }
        else {
          pbVar15 = pbVar2;
          do {
            uVar22 = uVar22 - 1;
            bVar5 = *pbVar16;
            bVar6 = *pbVar15;
            uVar10 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar10 = (uint)bVar5;
            }
            uVar12 = bVar6 | 0x20;
            if (0x19 < bVar6 - 0x41) {
              uVar12 = (uint)bVar6;
            }
            pcVar3 = &DAT_002cdcd4;
            if (uVar12 <= uVar10) {
              pcVar3 = "\x01";
            }
            pcVar4 = "";
            if (uVar10 != uVar12) {
              pcVar4 = pcVar3;
            }
            cVar8 = *pcVar4;
          } while ((cVar8 == '\0') && (pbVar16 = pbVar16 + 1, pbVar15 = pbVar15 + 1, uVar22 != 0));
          if (cVar8 == '\0') goto LAB_00cde08c;
        }
      } while (cVar8 != '\0');
    }
    FUN_0121c4d4(&local_60);
  }
  return;
}

