// rea decompile_all
// name: FUN_00952938
// address: 0x952938
// body: available
// range: 0x952938-0x952a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00952938(undefined8 *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined7 uStack_70;
  undefined1 uStack_69;
  undefined7 uStack_68;
  long *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  long *local_28;
  
  uVar3 = *param_1;
  local_60 = (long *)0x0;
  plVar1 = (long *)param_1[6];
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_69 = 0;
  uStack_68 = 0;
  if (plVar1 != (long *)0x0) {
    local_60 = (long *)(**(code **)(*plVar1 + 0x10))(plVar1,&local_88);
    param_1[6] = 0;
  }
                    /* try { // try from 00952998 to 0095299f has its CatchHandler @ 00952ab4 */
  plVar1 = local_60;
  puVar2 = operator_new(0x40);
  local_28 = (long *)0x0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  local_31 = 0;
  uStack_30 = 0;
  if (plVar1 == (long *)0x0) {
    puVar2[3] = 0;
    puVar2[2] = 0;
    puVar2[5] = 0;
    puVar2[4] = 0;
    *(undefined8 *)((long)puVar2 + 0x2f) = 0;
    puVar2[7] = 0;
    *puVar2 = &PTR_LAB_013cedd8;
    puVar2[1] = uVar3;
  }
  else {
    local_58 = uVar3;
                    /* try { // try from 009529d0 to 009529d7 has its CatchHandler @ 00952aa4 */
    local_28 = (long *)(**(code **)(*plVar1 + 0x10))(plVar1,&local_50);
    local_60 = (long *)0x0;
    *puVar2 = &PTR_LAB_013cedd8;
    puVar2[1] = local_58;
    puVar2[3] = 0;
    puVar2[2] = 0;
    puVar2[5] = 0;
    puVar2[4] = 0;
    *(undefined8 *)((long)puVar2 + 0x2f) = 0;
    puVar2[7] = 0;
    if (local_28 != (long *)0x0) {
                    /* try { // try from 00952a14 to 00952a17 has its CatchHandler @ 00952a74 */
      uVar3 = (**(code **)(*local_28 + 0x10))();
      puVar2[7] = uVar3;
      if (local_60 != (long *)0x0) {
                    /* try { // try from 00952a38 to 00952a3b has its CatchHandler @ 00952a70 */
        (**(code **)(*local_60 + 0x18))(local_60,&local_88);
      }
    }
  }
  return puVar2;
}

