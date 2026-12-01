// rea decompile_all
// name: FUN_011586e8
// address: 0x11586e8
// body: available
// range: 0x11586e8-0x1158847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_011586e8(long param_1)

{
  long *plVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  undefined **local_70;
  long lStack_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  long *local_48;
  
  lVar5 = *(long *)(*(long *)(param_1 + 0x28) + 0x170);
  iVar6 = *(int *)(lVar5 + 0x3d8);
  if (iVar6 == 0) {
    FUN_01102b68(lVar5 + 0x3a8);
    iVar6 = *(int *)(lVar5 + 0x3d8);
  }
  plVar1 = *(long **)(param_1 + 0x390);
  if (iVar6 == 2) {
    *(undefined8 *)(param_1 + 0x390) = 0;
  }
  else {
    if (plVar1 != (long *)0x0) goto LAB_01158828;
    uStack_4c = 0;
    uStack_50 = 0;
    local_70 = &PTR_LAB_013f53c8;
    local_60 = &LAB_01158d6c;
    uStack_58 = 0;
    lStack_68 = param_1;
    local_48 = (long *)&local_70;
                    /* try { // try from 01158768 to 0115876f has its CatchHandler @ 011588a8 */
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
    if (local_48 != (long *)0x0) {
                    /* try { // try from 011587bc to 011587bf has its CatchHandler @ 01158848 */
      puVar3 = (undefined *)(**(code **)(*local_48 + 0x10))();
      ppuVar2[8] = puVar3;
    }
    ppuVar2[1] = "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp";
    ppuVar2[2] = (undefined *)0x8f800000047;
                    /* try { // try from 011587d8 to 011587df has its CatchHandler @ 0115888c */
    plVar4 = operator_new(0x28);
    local_70 = ppuVar2;
                    /* try { // try from 011587e8 to 011587f3 has its CatchHandler @ 01158858 */
    FUN_01103390(plVar4,lVar5 + 0x3a8,&local_70);
    if (local_70 != (undefined **)0x0) {
      (**(code **)(*local_70 + 8))();
    }
    plVar1 = *(long **)(param_1 + 0x390);
    *(long **)(param_1 + 0x390) = plVar4;
    if (plVar1 == plVar4) goto LAB_01158828;
  }
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
LAB_01158828:
  return iVar6 == 2;
}

