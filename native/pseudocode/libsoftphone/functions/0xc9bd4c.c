// rea decompile_all
// name: FUN_00c9bd4c
// address: 0xc9bd4c
// body: available
// range: 0xc9bd4c-0xc9bf2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc9bf10 to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00c9be88) */
/* WARNING: Removing unreachable block (ram,0x00c9be90) */
/* WARNING: Removing unreachable block (ram,0x00c9bea4) */
/* WARNING: Removing unreachable block (ram,0x00c9beac) */
/* WARNING: Removing unreachable block (ram,0x00c9beb0) */
/* WARNING: Removing unreachable block (ram,0x00c9beb8) */
/* WARNING: Removing unreachable block (ram,0x00c9bec8) */
/* WARNING: Removing unreachable block (ram,0x00c9bed0) */
/* WARNING: Removing unreachable block (ram,0x00c9bee4) */
/* WARNING: Removing unreachable block (ram,0x00c9beec) */
/* WARNING: Removing unreachable block (ram,0x00c9bef0) */
/* WARNING: Removing unreachable block (ram,0x00c9bef8) */

void FUN_00c9bd4c(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  ulong uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int *piVar5;
  void *pvVar6;
  ulong uVar7;
  undefined8 *puVar8;
  
  puVar3 = operator_new(8);
  *puVar3 = 0;
                    /* try { // try from 00c9bd84 to 00c9bd8b has its CatchHandler @ 00c9bf4c */
  puVar4 = operator_new(8);
  *puVar4 = 0;
                    /* try { // try from 00c9bd98 to 00c9bd9f has its CatchHandler @ 00c9bf3c */
  piVar5 = operator_new(0x28);
  uVar7 = (ulong)param_3;
  uVar1 = uVar7 * 2;
  if (CARRY8(uVar7,uVar7)) {
    uVar1 = 0xffffffffffffffff;
  }
  *piVar5 = param_3;
                    /* try { // try from 00c9bdb4 to 00c9bdb7 has its CatchHandler @ 00c9bf2c */
  pvVar6 = operator_new__(uVar1);
  puVar8 = (undefined8 *)*param_1;
  *(void **)(piVar5 + 2) = pvVar6;
  piVar5[6] = 0;
  *puVar4 = piVar5;
  *puVar3 = piVar5;
  *(int **)(piVar5 + 8) = piVar5 + 5;
  piVar5[4] = 2;
  piVar5[5] = 0;
  *param_1 = puVar3;
  if ((puVar8 != puVar3) && (puVar8 != (undefined8 *)0x0)) {
    pvVar6 = (void *)*puVar8;
    if ((pvVar6 != (void *)0x0) &&
       (iVar2 = FUN_013a0a00(0xffffffff,(long)pvVar6 + 0x10), iVar2 == 1)) {
      if (*(void **)((long)pvVar6 + 8) != (void *)0x0) {
        operator_delete__(*(void **)((long)pvVar6 + 8));
      }
      operator_delete(pvVar6);
    }
    operator_delete(puVar8);
  }
  puVar3 = (undefined8 *)*param_2;
  *param_2 = puVar4;
  if ((puVar3 != puVar4) && (puVar3 != (undefined8 *)0x0)) {
    pvVar6 = (void *)*puVar3;
    if ((pvVar6 != (void *)0x0) &&
       (iVar2 = FUN_013a0a00(0xffffffff,(long)pvVar6 + 0x10), iVar2 == 1)) {
      if (*(void **)((long)pvVar6 + 8) != (void *)0x0) {
        operator_delete__(*(void **)((long)pvVar6 + 8));
      }
      operator_delete(pvVar6);
    }
    operator_delete(puVar3);
  }
  return;
}

