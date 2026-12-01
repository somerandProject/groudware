// rea decompile_all
// name: FUN_00d84ea8
// address: 0xd84ea8
// body: available
// range: 0xd84ea8-0xd85093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd85090 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d84ea8(long param_1)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  int local_88 [4];
  long *local_78;
  undefined **local_70;
  long local_68;
  code *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  undefined ***local_48;
  char *local_40;
  undefined8 local_38;
  
  uVar6 = *(undefined8 *)(param_1 + 0x40);
  uStack_4c = 0;
  local_70 = &PTR_LAB_013e6b20;
  local_48 = &local_70;
  uStack_50 = 0;
  local_60 = FUN_00d84ea8;
  uStack_58 = 0;
  local_68 = param_1;
                    /* try { // try from 00d84eec to 00d84ef3 has its CatchHandler @ 00d850e8 */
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
  if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 00d84f40 to 00d84f43 has its CatchHandler @ 00d850a8 */
    lVar4 = (*(code *)(*local_48)[2])();
    plVar3[8] = lVar4;
  }
  plVar3[1] = (long)"/builds/master/acrobits/siplib/src/Rtp_Network.cpp";
  plVar3[2] = 0x6e300000032;
                    /* try { // try from 00d84f60 to 00d84f6b has its CatchHandler @ 00d850bc */
  local_78 = plVar3;
  FUN_00dae988(uVar6,&local_78);
  if (local_78 != (long *)0x0) {
    (**(code **)(*local_78 + 8))();
  }
  local_78 = (long *)0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x48) = 1;
  local_88[0] = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x60));
  local_40 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_38 = 0x17600000043;
  if (local_88[0] != 0) {
    auVar7 = FUN_009e9458(local_88);
    local_68 = CONCAT44(local_68._4_4_,0x31);
    local_70 = (undefined **)0x2c0422;
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar7._0_8_,auVar7._8_8_,&local_70,&local_40);
  }
  iVar1 = *(int *)(param_1 + 0x88);
                    /* try { // try from 00d84fbc to 00d84fc3 has its CatchHandler @ 00d850b8 */
  uVar2 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x60));
  uVar5 = (ulong)uVar2;
  if (iVar1 == 0) {
    if (*(uint *)(*(long *)(param_1 + 0x50) + 0x58) < 2) {
      if (*(char *)(param_1 + 0x58) != '\0') {
        *(undefined1 *)(param_1 + 0x48) = 0;
        *(undefined1 *)(param_1 + 0x58) = 0;
        uVar5 = FUN_00d8498c(param_1,1);
      }
    }
    else {
      uVar6 = FUN_0107e9fc(3);
      local_40 = "/builds/master/acrobits/siplib/src/Rtp_Network.cpp";
      local_70 = (undefined **)0x29d038;
      local_38 = 0x6f600000032;
      local_68 = CONCAT44(local_68._4_4_,0x14);
      FUN_0121c414(local_88,&local_70);
                    /* try { // try from 00d85034 to 00d8504b has its CatchHandler @ 00d85094 */
      FUN_00d84ac0(param_1,3,uVar6,&local_40,local_88);
      uVar5 = FUN_0121c4d4(local_88);
    }
  }
  return uVar5;
}

