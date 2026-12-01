// rea decompile_all
// name: FUN_011a8c8c
// address: 0x11a8c8c
// body: available
// range: 0x11a8c8c-0x11a8e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011a8c8c(undefined8 *param_1,long param_2,undefined4 param_3)

{
  long *plVar1;
  undefined8 uVar2;
  undefined **local_70;
  undefined8 *puStack_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  long *local_48;
  
  *(undefined4 *)(param_1 + 2) = param_3;
  *(undefined4 *)(param_1 + 4) = 0;
  *param_1 = &PTR_FUN_013f6470;
  param_1[1] = param_2;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined1 *)((long)param_1 + 0x2c) = 0xff;
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)((long)param_1 + 0x4c) = 0xff;
  *(undefined4 *)(param_1 + 0xd) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((long)param_1 + 0x6c) = 0xff;
  *(undefined4 *)(param_1 + 0x11) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((long)param_1 + 0x8c) = 0xff;
  *(undefined4 *)(param_1 + 0x15) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined1 *)((long)param_1 + 0xac) = 0xff;
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)((long)param_1 + 0xc4) = 0xff;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  plVar1 = *(long **)(param_2 + 0x48);
  uStack_4c = 0;
  uStack_50 = 0;
  local_70 = &PTR_LAB_013f64e0;
  puStack_68 = param_1;
  local_60 = &LAB_011a8e74;
  uStack_58 = 0;
  local_48 = (long *)&local_70;
  if ((undefined ***)plVar1 == &local_70) {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011a8d8c to 011a8d93 has its CatchHandler @ 011a8e50 */
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_70);
    }
  }
  else {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011a8d68 to 011a8d6f has its CatchHandler @ 011a8e58 */
      (**(code **)(*plVar1 + 0x18))(plVar1,param_2 + 0x20);
      *(undefined8 *)(param_2 + 0x48) = 0;
      if (local_48 == (long *)0x0) goto LAB_011a8db0;
    }
                    /* try { // try from 011a8da4 to 011a8dab has its CatchHandler @ 011a8e58 */
    uVar2 = (**(code **)(*local_48 + 0x10))(local_48,param_2 + 0x20);
    *(undefined8 *)(param_2 + 0x48) = uVar2;
  }
LAB_011a8db0:
  plVar1 = *(long **)(param_2 + 0x98);
  uStack_4c = 0;
  uStack_50 = 0;
  local_70 = &PTR_LAB_013f64e0;
  puStack_68 = param_1;
  local_60 = &LAB_011a8f68;
  uStack_58 = 0;
  local_48 = (long *)&local_70;
  if ((undefined ***)plVar1 == &local_70) {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011a8e10 to 011a8e17 has its CatchHandler @ 011a8e4c */
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_70);
    }
  }
  else {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011a8dec to 011a8df3 has its CatchHandler @ 011a8e54 */
      (**(code **)(*plVar1 + 0x18))(plVar1,param_2 + 0x70);
      *(undefined8 *)(param_2 + 0x98) = 0;
      if (local_48 == (long *)0x0) {
        return;
      }
    }
                    /* try { // try from 011a8e28 to 011a8e2f has its CatchHandler @ 011a8e54 */
    uVar2 = (**(code **)(*local_48 + 0x10))(local_48,param_2 + 0x70);
    *(undefined8 *)(param_2 + 0x98) = uVar2;
  }
  return;
}

