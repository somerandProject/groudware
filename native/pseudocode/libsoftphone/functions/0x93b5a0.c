// rea decompile_all
// name: FUN_0093b5a0
// address: 0x93b5a0
// body: available
// range: 0x93b5a0-0x93b77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0093b5a0(undefined8 param_1,undefined8 *param_2,long param_3,long param_4,long param_5)

{
  undefined4 uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  undefined8 local_60;
  undefined4 local_58;
  long *local_38;
  
  plVar2 = operator_new(0xa0);
  uVar5 = *param_2;
  local_68 = (long *)0x0;
  plVar3 = *(long **)(param_4 + 0x28);
  uVar1 = *(undefined4 *)(param_2 + 1);
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_71 = 0;
  uStack_70 = 0;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 0093b604 to 0093b60b has its CatchHandler @ 0093b7cc */
    local_68 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_90);
  }
  plVar3 = *(long **)(param_5 + 0x28);
  uStack_a0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  local_a1 = 0;
  uStack_b0 = 0;
  local_98 = (long *)0x0;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 0093b630 to 0093b637 has its CatchHandler @ 0093b7c4 */
    local_98 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_c0);
  }
  *plVar2 = (long)&PTR_FUN_013ce798;
  DAT_01459ec0 = DAT_01459ec0 + 1;
  *(int *)(plVar2 + 1) = DAT_01459ec0;
                    /* try { // try from 0093b668 to 0093b673 has its CatchHandler @ 0093b820 */
  local_60 = uVar5;
  local_58 = uVar1;
  FUN_0121c414(plVar2 + 2,&local_60);
                    /* try { // try from 0093b678 to 0093b68b has its CatchHandler @ 0093b810 */
  FUN_0121c350(plVar2 + 4,param_3,0,0x7fffffff);
                    /* try { // try from 0093b694 to 0093b69b has its CatchHandler @ 0093b800 */
  FUN_0078413c(plVar2 + 6,param_3 + 0x10);
  plVar2[9] = 0;
  plVar2[8] = 0;
  *(undefined8 *)((long)plVar2 + 0x5f) = 0;
  plVar2[0xb] = 0;
  plVar2[10] = 0;
  plVar2[0xd] = 0;
  if (local_68 != (long *)0x0) {
                    /* try { // try from 0093b6c4 to 0093b6cb has its CatchHandler @ 0093b7b4 */
    lVar4 = (**(code **)(*local_68 + 8))(local_68,plVar2 + 8);
    plVar2[0xd] = lVar4;
  }
  plVar2[0xf] = 0;
  plVar2[0xe] = 0;
  *(undefined8 *)((long)plVar2 + 0x8f) = 0;
  plVar2[0x11] = 0;
  plVar2[0x10] = 0;
  plVar2[0x13] = 0;
  if (local_98 != (long *)0x0) {
                    /* try { // try from 0093b6f8 to 0093b6fb has its CatchHandler @ 0093b788 */
    lVar4 = (**(code **)(*local_98 + 8))();
    plVar2[0x13] = lVar4;
    if (local_98 != (long *)0x0) {
                    /* try { // try from 0093b714 to 0093b71b has its CatchHandler @ 0093b780 */
      (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
      local_98 = (long *)0x0;
    }
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 0093b730 to 0093b737 has its CatchHandler @ 0093b784 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
  }
                    /* try { // try from 0093b73c to 0093b747 has its CatchHandler @ 0093b7d4 */
  local_38 = plVar2;
  uVar1 = FUN_00939868(param_1,&local_38);
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  return uVar1;
}

