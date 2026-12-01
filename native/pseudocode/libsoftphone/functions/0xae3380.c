// rea decompile_all
// name: FUN_00ae3380
// address: 0xae3380
// body: available
// range: 0xae3380-0xae34bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae3380(undefined8 *param_1,long param_2,long *param_3)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  undefined4 *puVar4;
  long lVar5;
  long *local_58;
  undefined1 auStack_50 [16];
  undefined4 *local_40;
  undefined4 local_38;
  
  puVar4 = *(undefined4 **)(*param_3 + 0x58);
  local_38 = *(undefined4 *)(*param_3 + 0x60);
  local_40 = &DAT_002bc31a;
  if (puVar4 != (undefined4 *)0x0) {
    local_40 = puVar4;
  }
  FUN_0121c414(auStack_50,&local_40);
                    /* try { // try from 00ae33d4 to 00ae33df has its CatchHandler @ 00ae34d4 */
  iVar3 = FUN_00805740((long *)(param_2 + 1000),auStack_50);
  if (iVar3 != *(int *)(param_2 + 0x3f0)) {
    lVar5 = *(long *)(*(long *)(param_2 + 1000) + (long)iVar3 * 0x18 + 0x10);
    if (lVar5 != 0) {
      iVar3 = *(int *)(lVar5 + 0x318);
      if ((iVar3 == DAT_0145ac18) &&
         ((iVar3 == 0 ||
          (iVar3 = memcmp(*(void **)(lVar5 + 0x310),DAT_0145ac10,(long)iVar3), iVar3 == 0)))) {
        local_58 = (long *)*param_3;
        if (local_58 != (long *)0x0) {
          *(int *)((long)local_58 + 0xa4) = *(int *)((long)local_58 + 0xa4) + 1;
        }
                    /* try { // try from 00ae3464 to 00ae3473 has its CatchHandler @ 00ae34c4 */
        FUN_00a1b990(&local_40,lVar5,&local_58);
        plVar2 = local_58;
        if (local_58 != (long *)0x0) {
          if ((int)local_58[0x14] - 1U < 2) {
                    /* try { // try from 00ae348c to 00ae3493 has its CatchHandler @ 00ae34c0 */
            FUN_0096ea60(local_58);
          }
          iVar3 = *(int *)((long)plVar2 + 0xa4);
          iVar1 = iVar3 + -1;
          *(int *)((long)plVar2 + 0xa4) = iVar1;
          if (iVar1 == 0 || iVar3 < 1) {
            (**(code **)(*plVar2 + 8))(plVar2);
          }
        }
        *param_1 = local_40;
        goto LAB_00ae3430;
      }
    }
  }
  *param_1 = 0;
LAB_00ae3430:
  FUN_0121c4d4(auStack_50);
  return;
}

