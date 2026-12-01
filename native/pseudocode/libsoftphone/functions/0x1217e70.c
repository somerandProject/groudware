// rea decompile_all
// name: FUN_01217e70
// address: 0x1217e70
// body: available
// range: 0x1217e70-0x121813b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01217e70(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int *piVar8;
  int *piVar9;
  long lVar10;
  
  iVar3 = *(int *)(param_1 + 1);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
  }
  puVar2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*param_2;
  }
  if ((iVar3 == *(int *)(param_2 + 1)) &&
     ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)))) {
    iVar3 = *(int *)(param_1 + 3);
    puVar1 = &DAT_002bc31a;
    if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)param_1[2];
    }
    puVar2 = &DAT_002bc31a;
    if ((undefined4 *)param_2[2] != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)param_2[2];
    }
    if ((iVar3 == *(int *)(param_2 + 3)) &&
       (((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)) &&
        (iVar3 = *(int *)(param_1 + 5), iVar3 == *(int *)(param_2 + 5))))) {
      lVar7 = (long)iVar3 * 0x40 + -0x40;
      lVar10 = (long)iVar3 + 1;
      lVar5 = param_1[4] + lVar7;
      lVar7 = param_2[4] + lVar7;
      do {
        lVar10 = lVar10 + -1;
        if (lVar10 == 0) {
          iVar3 = *(int *)(param_1 + 7);
          puVar1 = &DAT_002bc31a;
          if ((undefined4 *)param_1[6] != (undefined4 *)0x0) {
            puVar1 = (undefined4 *)param_1[6];
          }
          puVar2 = &DAT_002bc31a;
          if ((undefined4 *)param_2[6] != (undefined4 *)0x0) {
            puVar2 = (undefined4 *)param_2[6];
          }
          if ((iVar3 == *(int *)(param_2 + 7)) &&
             ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)))) {
            iVar3 = *(int *)(param_1 + 9);
            puVar1 = &DAT_002bc31a;
            if ((undefined4 *)param_1[8] != (undefined4 *)0x0) {
              puVar1 = (undefined4 *)param_1[8];
            }
            puVar2 = &DAT_002bc31a;
            if ((undefined4 *)param_2[8] != (undefined4 *)0x0) {
              puVar2 = (undefined4 *)param_2[8];
            }
            if ((iVar3 == *(int *)(param_2 + 9)) &&
               ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)))) {
              iVar3 = *(int *)(param_1 + 0xb);
              puVar1 = &DAT_002bc31a;
              if ((undefined4 *)param_1[10] != (undefined4 *)0x0) {
                puVar1 = (undefined4 *)param_1[10];
              }
              puVar2 = &DAT_002bc31a;
              if ((undefined4 *)param_2[10] != (undefined4 *)0x0) {
                puVar2 = (undefined4 *)param_2[10];
              }
              if ((iVar3 == *(int *)(param_2 + 0xb)) &&
                 (((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)) &&
                  (iVar3 = *(int *)(param_1 + 0xd), iVar3 == *(int *)(param_2 + 0xd))))) {
                lVar7 = (long)iVar3 * 0x40 + -0x40;
                lVar10 = (long)iVar3 + 1;
                lVar5 = param_2[0xc] + lVar7;
                lVar7 = param_1[0xc] + lVar7;
                while (lVar10 = lVar10 + -1, lVar10 != 0) {
                  uVar6 = FUN_0121813c(lVar7,lVar5);
                  lVar5 = lVar5 + -0x40;
                  lVar7 = lVar7 + -0x40;
                  if ((uVar6 & 1) == 0) {
                    return 0;
                  }
                }
                iVar3 = *(int *)(param_1 + 0xf);
                if (iVar3 == *(int *)(param_2 + 0xf)) {
                  if (iVar3 == 0) {
                    return 1;
                  }
                  piVar9 = (int *)(param_1[0xe] + (long)iVar3 * 0x10 + -8);
                  piVar8 = (int *)(param_2[0xe] + (long)iVar3 * 0x10 + -8);
                  while( true ) {
                    iVar4 = *piVar9;
                    puVar1 = &DAT_002bc31a;
                    if (*(undefined4 **)(piVar9 + -2) != (undefined4 *)0x0) {
                      puVar1 = *(undefined4 **)(piVar9 + -2);
                    }
                    puVar2 = &DAT_002bc31a;
                    if (*(undefined4 **)(piVar8 + -2) != (undefined4 *)0x0) {
                      puVar2 = *(undefined4 **)(piVar8 + -2);
                    }
                    if ((iVar4 != *piVar8) ||
                       ((iVar4 != 0 && (iVar4 = memcmp(puVar1,puVar2,(long)iVar4), iVar4 != 0))))
                    break;
                    iVar3 = iVar3 + -1;
                    piVar8 = piVar8 + -4;
                    piVar9 = piVar9 + -4;
                    if (iVar3 == 0) {
                      return 1;
                    }
                  }
                }
              }
            }
          }
          return 0;
        }
        uVar6 = FUN_0121813c(lVar5,lVar7);
        lVar5 = lVar5 + -0x40;
        lVar7 = lVar7 + -0x40;
      } while ((uVar6 & 1) != 0);
    }
  }
  return 0;
}

