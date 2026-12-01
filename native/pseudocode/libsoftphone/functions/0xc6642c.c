// rea decompile_all
// name: FUN_00c6642c
// address: 0xc6642c
// body: available
// range: 0xc6642c-0xc6654f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c6642c(long *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long *plVar2;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 *local_30;
  undefined8 uStack_28;
  
  plVar2 = (long *)*param_2;
  if (plVar2 == (long *)0x0) {
    *param_1 = (long)param_1 + 0xc;
    param_1[1] = 0;
    local_30 = &DAT_002750af;
    uStack_28 = CONCAT44(uStack_28._4_4_,4);
                    /* try { // try from 00c66528 to 00c6653f has its CatchHandler @ 00c66550 */
    FUN_0117dc58(param_1,&local_30);
    FUN_0117dc58(param_1,&local_30);
  }
  else {
    *param_1 = (long)param_1 + 0xc;
    param_1[1] = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_70 = (undefined1 *)0x0;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = 0;
    uStack_a8 = 3;
    uStack_78 = CONCAT44(uStack_a4,3);
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00c6647c to 00c6650b has its CatchHandler @ 00c66554 */
    FUN_0117da1c(&local_60,&local_70,&local_b0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    local_90 = local_60;
    FUN_0117db64(param_1,&local_90);
    uStack_98 = CONCAT44(uStack_64,uStack_68);
    local_40 = 0;
    uStack_38 = 0;
    local_a0 = local_70;
    FUN_01081954(param_1,plVar2,&local_40);
    local_48 = 2;
    local_50 = &DAT_002a204e;
    uVar1 = FUN_0121d03c(param_1,&local_50);
    uStack_28 = uStack_98;
    local_30 = local_a0;
    (**(code **)(*plVar2 + 0x18))(plVar2,uVar1,&local_30);
    FUN_0117dc58(param_1,&local_b0);
  }
  return;
}

