// rea decompile_all
// name: FUN_00c0d750
// address: 0xc0d750
// body: available
// range: 0xc0d750-0xc0d86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc0d86c to 0x109f0d8 FUN_0109f0d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c0d750(long param_1,long param_2)

{
  undefined4 *__s2;
  undefined4 *__s1;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  int *piVar7;
  
  iVar1 = *(int *)(param_1 + 0x140);
  puVar4 = (undefined8 *)(param_2 + 0xd0);
  lVar5 = *(long *)(param_1 + 0x138);
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*puVar4;
  }
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_2 + 0xd8);
    iVar6 = 1 - iVar1;
    piVar7 = (int *)(lVar5 + (long)iVar1 * 0x10 + -8);
    do {
      __s1 = &DAT_002bc31a;
      if (*(undefined4 **)(piVar7 + -2) != (undefined4 *)0x0) {
        __s1 = *(undefined4 **)(piVar7 + -2);
      }
      if ((*piVar7 == iVar2) &&
         ((iVar2 == 0 || (iVar3 = memcmp(__s1,__s2,(long)iVar2), iVar3 == 0)))) {
        if (-iVar6 != iVar1) goto LAB_00c0d84c;
        break;
      }
      iVar6 = iVar6 + 1;
      piVar7 = piVar7 + -4;
    } while (iVar6 != 1);
  }
  if (iVar1 == *(int *)(param_1 + 0x144)) {
    FUN_008b2610(param_1 + 0x138,iVar1,0,puVar4,1);
  }
  else {
    FUN_0121c350(lVar5 + (long)iVar1 * 0x10,puVar4,0,0x7fffffff);
    *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
  }
LAB_00c0d84c:
  FUN_0109f0d8(param_1 + 0x148,200);
  return;
}

