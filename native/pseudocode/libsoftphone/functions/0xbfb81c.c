// rea decompile_all
// name: FUN_00bfb81c
// address: 0xbfb81c
// body: available
// range: 0xbfb81c-0xbfbb17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bfb81c(long param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *local_40;
  long lStack_38;
  
  local_40 = (long *)CONCAT44(local_40._4_4_,4);
  FUN_009a9020(param_1,&local_40);
  if (*(long *)(param_1 + 0x1c0) == 0) {
    if (*(long *)(param_1 + 0x1f0) == 0) {
      if (*(long *)(param_1 + 0x220) != 0) {
        puVar6 = operator_new(0x10);
        *puVar6 = 0;
        puVar6[1] = 0;
        FUN_0109b820(&local_40);
        plVar5 = local_40;
                    /* try { // try from 00bfba40 to 00bfba47 has its CatchHandler @ 00bfbb4c */
        plVar2 = operator_new(0x60);
        *plVar2 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar2 + 1);
        plVar3 = *(long **)(param_1 + 0x220);
        plVar2[8] = 0;
        *plVar2 = (long)&PTR_LAB_013de060;
        plVar2[4] = 0;
        plVar2[3] = 0;
        plVar2[6] = 0;
        plVar2[5] = 0;
        *(undefined8 *)((long)plVar2 + 0x37) = 0;
        if (plVar3 != (long *)0x0) {
                    /* try { // try from 00bfba94 to 00bfba97 has its CatchHandler @ 00bfbb1c */
          lVar4 = (**(code **)(*plVar3 + 8))();
          plVar2[8] = lVar4;
        }
        uVar1 = *param_2;
        plVar2[9] = param_1;
        plVar2[0xb] = (long)puVar6;
        *(undefined4 *)(plVar2 + 10) = uVar1;
        plVar2[2] = lStack_38;
        plVar2[1] = (long)plVar5;
                    /* try { // try from 00bfbabc to 00bfbad3 has its CatchHandler @ 00bfbb2c */
        local_40 = plVar2;
        FUN_0130ac14(&local_40,0,0,0,0);
        if (local_40 != (long *)0x0) {
          (**(code **)(*local_40 + 8))();
        }
        plVar5 = *(long **)(param_1 + 0x220);
        if (plVar5 != (long *)0x0) {
                    /* try { // try from 00bfbafc to 00bfbaff has its CatchHandler @ 00bfbb18 */
          (**(code **)(*plVar5 + 0x18))(plVar5,param_1 + 0x1f8);
          *(undefined8 *)(param_1 + 0x220) = 0;
        }
      }
    }
    else {
      puVar6 = operator_new(0x10);
      *puVar6 = 0;
      puVar6[1] = 0;
      FUN_0109b820(&local_40);
      plVar5 = local_40;
                    /* try { // try from 00bfb94c to 00bfb953 has its CatchHandler @ 00bfbb94 */
      plVar2 = operator_new(0x60);
      *plVar2 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar2 + 1);
      plVar3 = *(long **)(param_1 + 0x1f0);
      plVar2[8] = 0;
      *plVar2 = (long)&PTR_LAB_013de038;
      plVar2[4] = 0;
      plVar2[3] = 0;
      plVar2[6] = 0;
      plVar2[5] = 0;
      *(undefined8 *)((long)plVar2 + 0x37) = 0;
      if (plVar3 != (long *)0x0) {
                    /* try { // try from 00bfb9a0 to 00bfb9a3 has its CatchHandler @ 00bfbb64 */
        lVar4 = (**(code **)(*plVar3 + 8))();
        plVar2[8] = lVar4;
      }
      uVar1 = *param_2;
      plVar2[9] = param_1;
      plVar2[0xb] = (long)puVar6;
      *(undefined4 *)(plVar2 + 10) = uVar1;
      plVar2[2] = lStack_38;
      plVar2[1] = (long)plVar5;
                    /* try { // try from 00bfb9c8 to 00bfb9df has its CatchHandler @ 00bfbb74 */
      local_40 = plVar2;
      FUN_0130ac14(&local_40,0,0,0,0);
      if (local_40 != (long *)0x0) {
        (**(code **)(*local_40 + 8))();
      }
      plVar5 = *(long **)(param_1 + 0x1f0);
      if (plVar5 != (long *)0x0) {
                    /* try { // try from 00bfba08 to 00bfba0b has its CatchHandler @ 00bfbb60 */
        (**(code **)(*plVar5 + 0x18))(plVar5,param_1 + 0x1c8);
        *(undefined8 *)(param_1 + 0x1f0) = 0;
      }
    }
  }
  else {
    FUN_0109b820(&local_40);
    plVar5 = local_40;
    plVar2 = operator_new(0x58);
    *plVar2 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar2 + 1);
    plVar3 = *(long **)(param_1 + 0x1c0);
    plVar2[8] = 0;
    *plVar2 = (long)&PTR_LAB_013de010;
    plVar2[4] = 0;
    plVar2[3] = 0;
    plVar2[6] = 0;
    plVar2[5] = 0;
    *(undefined8 *)((long)plVar2 + 0x37) = 0;
    if (plVar3 != (long *)0x0) {
                    /* try { // try from 00bfb8b4 to 00bfb8b7 has its CatchHandler @ 00bfbba8 */
      lVar4 = (**(code **)(*plVar3 + 8))();
      plVar2[8] = lVar4;
    }
    uVar1 = *param_2;
    plVar2[9] = param_1;
    *(undefined4 *)(plVar2 + 10) = uVar1;
    *(undefined4 *)((long)plVar2 + 0x54) = 0;
    plVar2[2] = lStack_38;
    plVar2[1] = (long)plVar5;
                    /* try { // try from 00bfb8d4 to 00bfb8eb has its CatchHandler @ 00bfbbb8 */
    local_40 = plVar2;
    FUN_0130ac14(&local_40,0,0,0,0);
    if (local_40 != (long *)0x0) {
      (**(code **)(*local_40 + 8))();
    }
    plVar5 = *(long **)(param_1 + 0x1c0);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x18))(plVar5,param_1 + 0x198);
      *(undefined8 *)(param_1 + 0x1c0) = 0;
    }
  }
  return;
}

