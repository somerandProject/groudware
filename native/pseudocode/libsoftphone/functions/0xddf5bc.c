// rea decompile_all
// name: FUN_00ddf5bc
// address: 0xddf5bc
// body: available
// range: 0xddf5bc-0xddf747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ddf5bc(long param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  void *pvVar8;
  undefined8 uVar9;
  undefined *local_50;
  undefined4 local_48;
  undefined *local_40;
  undefined4 local_38;
  void *local_18;
  
  uVar3 = *(uint *)(param_1 + 0x6bc);
  iVar1 = (*(int *)(param_1 + 0x6b8) - uVar3) + 0x80;
  iVar7 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar2 = iVar1;
  }
  uVar5 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x6b8) + 1, *(int *)(param_1 + 0x6b8) = iVar1, iVar1 == 0x80)) {
    uVar5 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x6b8) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    iVar7 = uVar5 - (uVar3 & 0xffffff80);
  }
  cVar4 = *(char *)(param_1 + 0x5c0);
  *(uint *)(param_1 + 0x6bc) = uVar5 + 1;
  *(char **)(param_1 + (long)iVar7 * 8 + 0x6c0) = "serverRequestBYE";
  if (cVar4 == '\0') {
    local_40 = &DAT_002b22c9;
    uVar9 = *(undefined8 *)(param_1 + 0x5c8);
    local_38 = 3;
    local_48 = 2;
    local_50 = &DAT_002a28a6;
    FUN_00dd734c(&local_18,param_1,&local_40,&local_50,*param_3);
                    /* try { // try from 00ddf6d8 to 00ddf6e7 has its CatchHandler @ 00ddf748 */
    FUN_00e34b38(uVar9,param_2,&local_18);
    if (local_18 != (void *)0x0) {
      FUN_0122c6f4(local_18);
      operator_delete(local_18);
    }
    local_18 = (void *)0xffffffffffffffff;
  }
  else {
    pvVar6 = (void *)*param_3;
    *param_3 = 0;
    pvVar8 = *(void **)(param_1 + 0x5b0);
    *(void **)(param_1 + 0x5b0) = pvVar6;
    if ((pvVar8 != pvVar6) && (pvVar8 != (void *)0x0)) {
      FUN_0122c6f4(pvVar8);
      operator_delete(pvVar8);
    }
    *(undefined8 *)(param_1 + 0x5b8) = param_2;
  }
  pvVar6 = *(void **)(*(long *)(param_1 + 0x5c8) + 0x18);
  *(undefined8 *)(*(long *)(param_1 + 0x5c8) + 0x18) = 0;
  if (pvVar6 != (void *)0x0) {
    FUN_0122c6f4(pvVar6);
    operator_delete(pvVar6);
  }
  FUN_00dd7830(param_1,3);
  return;
}

