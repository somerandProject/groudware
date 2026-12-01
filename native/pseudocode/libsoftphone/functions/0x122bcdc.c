// rea decompile_all
// name: FUN_0122bcdc
// address: 0x122bcdc
// body: available
// range: 0x122bcdc-0x122be77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0122bcdc(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *__s1;
  undefined4 *puVar8;
  long lVar9;
  long lVar10;
  void *__s2;
  ulong uVar11;
  void *__s2_00;
  long lVar12;
  ulong uVar13;
  
  iVar2 = (int)param_1[1];
  if (0 < iVar2) {
    iVar6 = 0;
    __s2 = (void *)*param_2;
    iVar5 = *(int *)(param_2 + 1);
    lVar12 = *param_1;
    do {
      uVar13 = (ulong)iVar6;
      while( true ) {
        puVar8 = (undefined4 *)**(undefined8 **)(lVar12 + uVar13 * 8);
        puVar1 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          puVar1 = puVar8;
        }
        if ((puVar8[-1] == iVar5) &&
           ((iVar5 == 0 || (iVar6 = memcmp(puVar1,__s2,(long)iVar5), iVar6 == 0)))) break;
        uVar13 = uVar13 + 1;
        if (iVar2 == (int)uVar13) {
          return 0;
        }
      }
      if ((int)uVar13 < 0) {
        return 0;
      }
      lVar9 = *(long *)(lVar12 + (uVar13 & 0xffffffff) * 8);
      uVar3 = *(uint *)(lVar9 + 0x28);
      lVar10 = *(long *)(lVar9 + 0x20);
      if (uVar3 != 0) {
        uVar11 = 0;
        __s2_00 = (void *)*param_3;
        iVar6 = *(int *)(param_3 + 1);
        do {
          __s1 = (void *)**(undefined8 **)(lVar10 + uVar11 * 8);
          iVar4 = *(int *)((long)__s1 + -4);
          iVar7 = iVar6;
          if (iVar4 <= iVar6) {
            iVar7 = iVar4;
          }
          if (iVar7 == 0) {
            if (iVar4 == iVar6) goto LAB_0122bddc;
          }
          else {
            iVar7 = memcmp(__s1,__s2_00,(long)iVar7);
            if (iVar7 == 0 && iVar4 == iVar6) {
LAB_0122bddc:
              if (((uint)uVar11 != uVar3) &&
                 (lVar10 = *(long *)(lVar10 + (long)(int)(uint)uVar11 * 8), lVar10 != 0)) {
                puVar8 = *(undefined4 **)(lVar10 + 8);
                iVar6 = *(int *)(param_4 + 1);
                puVar1 = &DAT_002bc31a;
                if (puVar8 != (undefined4 *)0x0) {
                  puVar1 = puVar8;
                }
                if (puVar8[-1] == iVar6) {
                  if (iVar6 == 0) {
                    return lVar9;
                  }
                  iVar6 = memcmp(puVar1,(void *)*param_4,(long)iVar6);
                  if (iVar6 == 0) {
                    return lVar9;
                  }
                }
              }
              break;
            }
          }
          uVar11 = uVar11 + 1;
        } while (uVar3 != uVar11);
      }
      iVar6 = (int)uVar13 + 1;
    } while (iVar6 < iVar2);
  }
  return 0;
}

