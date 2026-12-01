// rea decompile_all
// name: FUN_00a2990c
// address: 0xa2990c
// body: available
// range: 0xa2990c-0xa29aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a2990c(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long local_90;
  long lStack_88;
  undefined **local_80;
  long lStack_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  
  lVar6 = *(long *)(param_1 + 0x40);
  if (lVar6 != 0) {
    FUN_0109b820(&local_90);
    lVar1 = lStack_88;
    lVar5 = local_90;
    local_58 = &local_80;
    uStack_5c = 0;
    uStack_60 = 0;
    local_80 = &PTR_LAB_013d2b90;
    local_70 = &LAB_00a29cc0;
    uStack_68 = 0;
    lStack_78 = param_1;
                    /* try { // try from 00a2997c to 00a29983 has its CatchHandler @ 00a29b78 */
    plVar2 = operator_new(0x48);
    *plVar2 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar2 + 1);
    *plVar2 = (long)&PTR_LAB_013ccaa8;
    plVar2[8] = 0;
    plVar2[4] = 0;
    plVar2[3] = 0;
    plVar2[6] = 0;
    plVar2[5] = 0;
    *(undefined8 *)((long)plVar2 + 0x37) = 0;
    if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00a299c0 to 00a299c3 has its CatchHandler @ 00a29b40 */
      lVar3 = (*(code *)(*local_58)[2])();
      plVar2[8] = lVar3;
    }
    plVar2[2] = lVar1;
    plVar2[1] = lVar5;
    if (*(long *)(lVar6 + 0x2a0) == 0) {
      *(long **)(lVar6 + 0x2a0) = plVar2;
      lVar6 = *(long *)(param_1 + 0x48);
      goto joined_r0x00a29a04;
    }
                    /* try { // try from 00a299dc to 00a299df has its CatchHandler @ 00a29b28 */
    FUN_0109f158(lVar6 + 0x290);
    plVar4 = *(long **)(lVar6 + 0x2a0);
    *(long **)(lVar6 + 0x2a0) = plVar2;
    if ((plVar4 != plVar2) && (plVar4 != (long *)0x0)) {
      (**(code **)(*plVar4 + 8))();
    }
  }
  lVar6 = *(long *)(param_1 + 0x48);
joined_r0x00a29a04:
  if (lVar6 != 0) {
    FUN_0109b820(&local_90);
    local_58 = &local_80;
    uStack_5c = 0;
    uStack_60 = 0;
    local_80 = &PTR_LAB_013d2b90;
    local_70 = &LAB_00a29cc0;
    uStack_68 = 0;
    lStack_78 = param_1;
                    /* try { // try from 00a29a30 to 00a29a37 has its CatchHandler @ 00a29b58 */
    plVar2 = operator_new(0x48);
    *plVar2 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar2 + 1);
    *plVar2 = (long)&PTR_LAB_013ccaa8;
    plVar2[8] = 0;
    plVar2[4] = 0;
    plVar2[3] = 0;
    plVar2[6] = 0;
    plVar2[5] = 0;
    *(undefined8 *)((long)plVar2 + 0x37) = 0;
    if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00a29a74 to 00a29a77 has its CatchHandler @ 00a29b0c */
      lVar5 = (*(code *)(*local_58)[2])();
      plVar2[8] = lVar5;
    }
    plVar2[2] = lStack_88;
    plVar2[1] = local_90;
    lVar6 = *(long *)(lVar6 + 8);
    if (*(long *)(lVar6 + 0x40) == 0) {
      *(long **)(lVar6 + 0x40) = plVar2;
    }
    else {
                    /* try { // try from 00a29a94 to 00a29a97 has its CatchHandler @ 00a29aec */
      FUN_0109f158(lVar6 + 0x30);
      plVar4 = *(long **)(lVar6 + 0x40);
      *(long **)(lVar6 + 0x40) = plVar2;
      if ((plVar4 != plVar2) && (plVar4 != (long *)0x0)) {
        (**(code **)(*plVar4 + 8))();
      }
    }
  }
  return;
}

