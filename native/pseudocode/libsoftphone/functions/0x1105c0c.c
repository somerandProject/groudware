// rea decompile_all
// name: FUN_01105c0c
// address: 0x1105c0c
// body: available
// range: 0x1105c0c-0x1105d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01105c0c(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  int iVar5;
  long *local_58;
  undefined **local_50;
  long lStack_48;
  code *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  undefined ***local_28;
  
  if (*(int *)(param_1 + 0x830) < 1) {
    iVar5 = *(int *)(param_1 + 0x848);
  }
  else {
    uStack_2c = 0;
    uStack_30 = 0;
    local_50 = &PTR_LAB_013f4428;
    local_28 = &local_50;
    local_40 = FUN_011058d0;
    uStack_38 = 0;
    lStack_48 = param_1;
                    /* try { // try from 01105c54 to 01105c5b has its CatchHandler @ 01105d60 */
    plVar3 = operator_new(0x48);
    *plVar3 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar3 + 1);
    plVar3[8] = 0;
    *plVar3 = (long)&PTR_LAB_013ccaa8;
    plVar3[4] = 0;
    plVar3[3] = 0;
    plVar3[6] = 0;
    plVar3[5] = 0;
    *(undefined8 *)((long)plVar3 + 0x37) = 0;
    if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 01105ca8 to 01105cab has its CatchHandler @ 01105d24 */
      lVar4 = (*(code *)(*local_28)[2])();
      plVar3[8] = lVar4;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x850);
    plVar3[1] = (long)"/builds/master/acrobits/ali/src/ali_net_sentry_client.cpp";
    plVar3[2] = 0x14f00000039;
                    /* try { // try from 01105cd0 to 01105cd7 has its CatchHandler @ 01105d34 */
    local_58 = plVar3;
    FUN_0109ed60(param_1 + 0x820,&local_58,uVar1);
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
    iVar2 = *(int *)(param_1 + 0x850) * 2;
    iVar5 = *(int *)(param_1 + 0x84c);
    if (iVar2 <= *(int *)(param_1 + 0x84c)) {
      iVar5 = iVar2;
    }
  }
  *(int *)(param_1 + 0x850) = iVar5;
  return;
}

