// rea decompile_all
// name: FUN_00a0f1bc
// address: 0xa0f1bc
// body: available
// range: 0xa0f1bc-0xa0f2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0f1bc(long param_1,int param_2)

{
  undefined1 *puVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  undefined *local_60;
  undefined *puStack_58;
  undefined **local_50;
  long lStack_48;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  undefined ***local_28;
  
  if (*(long *)(param_1 + 0xae0) != 0) {
    puVar1 = &LAB_00a1028c;
    if (param_2 != 1) {
      puVar1 = &LAB_00a104cc;
    }
    FUN_0109b820(&local_60);
    uStack_2c = 0;
    uStack_30 = 0;
    local_50 = &PTR_LAB_013d2388;
    local_28 = &local_50;
    uStack_38 = 0;
    lStack_48 = param_1;
    local_40 = puVar1;
                    /* try { // try from 00a0f220 to 00a0f227 has its CatchHandler @ 00a0f300 */
    ppuVar2 = operator_new(0x48);
    *ppuVar2 = (undefined *)&PTR_LAB_013b4b08;
    FUN_0109b820(ppuVar2 + 1);
    ppuVar2[8] = (undefined *)0x0;
    *ppuVar2 = (undefined *)&PTR_LAB_013ccaa8;
    ppuVar2[4] = (undefined *)0x0;
    ppuVar2[3] = (undefined *)0x0;
    ppuVar2[6] = (undefined *)0x0;
    ppuVar2[5] = (undefined *)0x0;
    *(undefined8 *)((long)ppuVar2 + 0x37) = 0;
    if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00a0f274 to 00a0f277 has its CatchHandler @ 00a0f2c8 */
      puVar3 = (undefined *)(*(code *)(*local_28)[2])();
      ppuVar2[8] = puVar3;
    }
    lVar5 = *(long *)(param_1 + 0xae0);
    ppuVar2[2] = puStack_58;
    ppuVar2[1] = local_60;
    plVar4 = (long *)**(undefined8 **)(lVar5 + 0x90);
                    /* try { // try from 00a0f29c to 00a0f2a3 has its CatchHandler @ 00a0f2e0 */
    local_50 = ppuVar2;
    (**(code **)(*plVar4 + 0x58))(plVar4,&local_50);
    if (local_50 != (undefined **)0x0) {
      (**(code **)(*local_50 + 8))();
    }
  }
  return;
}

