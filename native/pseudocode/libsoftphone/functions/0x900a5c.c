// rea decompile_all
// name: FUN_00900a5c
// address: 0x900a5c
// body: available
// range: 0x900a5c-0x900b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00900a5c(undefined4 *param_1,long param_2,undefined8 *param_3)

{
  int *piVar1;
  undefined4 *__s1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  long lVar6;
  void *__s2;
  int iVar7;
  bool bVar8;
  int *piVar9;
  
  iVar2 = *(int *)(param_2 + 0x40);
  if (iVar2 != 0) {
    lVar6 = *(long *)(param_2 + 0x38);
    bVar8 = false;
    iVar7 = 0;
    __s2 = (void *)*param_3;
    iVar3 = *(int *)(param_3 + 1);
    piVar9 = (int *)(lVar6 + 0x20);
    do {
      __s1 = &DAT_002bc31a;
      if (*(undefined4 **)(piVar9 + -8) != (undefined4 *)0x0) {
        __s1 = *(undefined4 **)(piVar9 + -8);
      }
      if ((piVar9[-6] == iVar3) &&
         ((iVar3 == 0 || (iVar4 = memcmp(__s1,__s2,(long)iVar3), iVar4 == 0)))) {
        bVar8 = true;
        iVar7 = *piVar9 + iVar7;
      }
      piVar1 = piVar9 + 6;
      piVar9 = piVar9 + 0xe;
    } while (piVar1 != (int *)(lVar6 + (long)iVar2 * 0x38));
    if (bVar8) {
      *param_1 = 0;
      *(undefined4 *)((long)param_1 + 3) = 0;
      uVar5 = 0;
      *(int *)((ulong)((long)param_1 + 3) & 0xfffffffffffffffc) = iVar7;
      goto LAB_00900b30;
    }
  }
  uVar5 = 1;
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
LAB_00900b30:
  *(undefined1 *)((long)param_1 + 7) = uVar5;
  return;
}

