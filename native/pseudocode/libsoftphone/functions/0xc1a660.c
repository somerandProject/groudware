// rea decompile_all
// name: FUN_00c1a660
// address: 0xc1a660
// body: available
// range: 0xc1a660-0xc1a817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c1a660(long param_1,long *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *__s1;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  int *piVar7;
  int *piVar8;
  
  iVar3 = FUN_0070c664(param_2,&PTR_s_contactEntries_013ceef8);
  piVar8 = &DAT_0148bbe8;
  if (iVar3 != (int)param_2[1]) {
    piVar8 = (int *)(*param_2 + (long)iVar3 * 0x28 + 0x10);
  }
  if ((*piVar8 == 2) && (piVar8[4] != 0)) {
    piVar7 = *(int **)(piVar8 + 2);
    piVar8 = piVar7 + (long)piVar8[4] * 6;
    do {
      if (*piVar7 == 3) {
        iVar3 = FUN_0070c664(piVar7 + 2,&PTR_DAT_013cef48);
        piVar1 = &DAT_0148bbe8;
        if (iVar3 != piVar7[4]) {
          piVar1 = (int *)(*(long *)(piVar7 + 2) + (long)iVar3 * 0x28 + 0x10);
        }
        piVar2 = piVar1 + 2;
        if (*piVar1 != 1) {
          piVar2 = (int *)&DAT_0148bc10;
        }
        __s1 = &DAT_002bc31a;
        if (*(undefined4 **)piVar2 != (undefined4 *)0x0) {
          __s1 = *(undefined4 **)piVar2;
        }
        if ((piVar2[2] == 3) && (iVar3 = memcmp(__s1,&DAT_0028752c,3), iVar3 == 0)) {
          uVar5 = *(long *)(param_1 + 0x10) + 1;
          goto LAB_00c1a790;
        }
      }
      piVar7 = piVar7 + 6;
    } while (piVar7 != piVar8);
  }
  uVar5 = *(ulong *)(param_1 + 0x10) & 0xfffffffffffffffe;
LAB_00c1a790:
  puVar6 = (ulong *)(param_1 + 0x10);
  *puVar6 = uVar5;
  iVar3 = FUN_0070c664(param_2,&PTR_s_cloudUsername_013cef78);
  lVar4 = *param_2 + (long)iVar3 * 0x28;
  if ((iVar3 == (int)param_2[1]) || (*(int *)(lVar4 + 0x10) != 1)) {
    uVar5 = *puVar6 & 0xfffffffffffffffd;
  }
  else {
    uVar5 = *puVar6 & 0xfffffffffffffffd;
    if (*(int *)(lVar4 + 0x20) != 0) {
      uVar5 = *puVar6 + 2;
    }
  }
  *puVar6 = uVar5;
  return;
}

