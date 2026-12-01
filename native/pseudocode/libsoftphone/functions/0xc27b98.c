// rea decompile_all
// name: FUN_00c27b98
// address: 0xc27b98
// body: available
// range: 0xc27b98-0xc27ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c27b98(long *param_1,undefined8 *param_2,int *param_3)

{
  undefined4 *__s2;
  undefined4 *__s1;
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  long *local_58;
  
  local_58 = param_1;
  iVar4 = FUN_00c2a79c((int)param_1[1],&local_58,param_2,param_1);
  lVar3 = param_1[1];
  if (iVar4 != (int)lVar3) {
    lVar9 = *param_1;
    iVar1 = *(int *)(param_2 + 1);
    puVar7 = (undefined8 *)(lVar9 + (long)iVar4 * 0x18);
    iVar2 = *(int *)(puVar7 + 1);
    iVar5 = iVar1;
    if (iVar2 <= iVar1) {
      iVar5 = iVar2;
    }
    if (iVar5 == 0) {
      if (iVar2 == iVar1) goto LAB_00c27c4c;
    }
    else {
      puVar8 = (undefined4 *)*puVar7;
      __s2 = &DAT_002bc31a;
      if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
        __s2 = (undefined4 *)*param_2;
      }
      __s1 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        __s1 = puVar8;
      }
      iVar5 = memcmp(__s1,__s2,(long)iVar5);
      if (iVar5 == 0 && iVar2 == iVar1) {
LAB_00c27c4c:
        if ((*(int *)(lVar9 + (long)iVar4 * 0x18 + 0x10) == *(int *)(param_2 + 2)) &&
           (*(int *)(lVar9 + (long)iVar4 * 0x18 + 0x14) == *(int *)((long)param_2 + 0x14))) {
          uVar6 = 0;
          goto joined_r0x00c27cc4;
        }
      }
    }
  }
  if ((int)lVar3 < *(int *)((long)param_1 + 0xc)) {
    FUN_00c2a8d8(param_1,iVar4,0,param_2);
  }
  else {
    FUN_00c2aa7c(param_1,iVar4,0,param_2);
  }
  uVar6 = 1;
joined_r0x00c27cc4:
  if (param_3 != (int *)0x0) {
    *param_3 = iVar4;
  }
  return uVar6;
}

