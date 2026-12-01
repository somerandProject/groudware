// rea decompile_all
// name: FUN_0130af04
// address: 0x130af04
// body: available
// range: 0x130af04-0x130b187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0130af04(long *param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *local_80;
  long *local_78;
  undefined **local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  undefined ***local_48;
  
  if (((DAT_014abc28 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_014abc28), iVar2 != 0)) {
    local_48 = &local_70;
    uStack_50 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_51 = 0;
    local_70 = &PTR_FUN_013ff008;
    uStack_68 = 0;
                    /* try { // try from 0130b13c to 0130b153 has its CatchHandler @ 0130b188 */
    FUN_01310d1c(&DAT_014abb98,4,&local_70,0x4000);
    FUN_0130b224(&local_70);
    __cxa_atexit(FUN_013110a8,&DAT_014abb98,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_014abc28);
  }
  FUN_0130ad24(&local_80);
                    /* try { // try from 0130af3c to 0130af43 has its CatchHandler @ 0130b210 */
  plVar3 = operator_new(0x28);
  plVar5 = local_78;
  plVar1 = local_80;
  lVar7 = *param_1;
  *param_1 = 0;
  lVar6 = *param_2;
  local_80 = (long *)0x0;
  local_78 = (long *)0x0;
  *param_2 = 0;
  *plVar3 = (long)&PTR_LAB_013ff078;
  plVar3[1] = (long)plVar1;
  plVar3[2] = (long)plVar5;
  if (plVar5 == (long *)0x0) {
    plVar3[3] = lVar7;
    plVar3[4] = lVar6;
  }
  else {
    FUN_013a0a00(1,plVar5 + 1);
    plVar3[3] = lVar7;
    plVar3[4] = lVar6;
    iVar2 = FUN_013a0a00(0xffffffff,plVar5 + 1);
    if (iVar2 == 1) {
                    /* try { // try from 0130afa4 to 0130afab has its CatchHandler @ 0130b1a8 */
      (**(code **)(*plVar5 + 0x10))(plVar5);
      iVar2 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
      if (iVar2 == 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
    plVar1 = local_78;
    if ((local_78 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_78 + 1), iVar2 == 1)) {
                    /* try { // try from 0130b004 to 0130b00b has its CatchHandler @ 0130b1a4 */
      (**(code **)(*plVar1 + 0x10))(plVar1);
      iVar2 = FUN_013a0a00(0xffffffff,(long)plVar1 + 0xc);
      if (iVar2 == 1) {
        (**(code **)(*plVar1 + 8))(plVar1);
      }
    }
  }
  local_80 = plVar3;
                    /* try { // try from 0130b044 to 0130b04b has its CatchHandler @ 0130b1e4 */
  uVar4 = (**(code **)(DAT_014abb98 + 0x18))(&DAT_014abb98,&local_80);
  plVar1 = local_80;
  if ((uVar4 & 1) == 0) {
    plVar5 = (long *)local_80[3];
    local_80[3] = 0;
    local_80 = plVar5;
                    /* try { // try from 0130b078 to 0130b093 has its CatchHandler @ 0130b1b0 */
    FUN_01308d78(DAT_014abb80,0,&local_80,0,0,0,0);
    if (local_80 != (long *)0x0) {
      (**(code **)(*local_80 + 8))();
    }
    local_80 = (long *)plVar1[4];
    plVar1[4] = 0;
                    /* try { // try from 0130b0b8 to 0130b0d3 has its CatchHandler @ 0130b1ac */
    FUN_01308d78(DAT_014abb80,0,&local_80,0,0,0,0);
    if (local_80 != (long *)0x0) {
      (**(code **)(*local_80 + 8))();
    }
    lVar6 = *plVar1;
  }
  else {
    if (local_80 == (long *)0x0) {
      return;
    }
    lVar6 = *local_80;
  }
  (**(code **)(lVar6 + 8))(plVar1);
  return;
}

