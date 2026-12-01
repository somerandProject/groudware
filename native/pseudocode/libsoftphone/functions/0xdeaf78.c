// rea decompile_all
// name: FUN_00deaf78
// address: 0xdeaf78
// body: available
// range: 0xdeaf78-0xdeb0d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00deaf78(long param_1,undefined8 *param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  void *pvVar4;
  long *local_60;
  long local_58;
  undefined **local_50;
  long local_48;
  code *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  undefined ***local_28;
  
  local_50 = (undefined **)&DAT_002bc31a;
  if ((undefined **)*param_2 != (undefined **)0x0) {
    local_50 = (undefined **)*param_2;
  }
  local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)(param_2 + 1));
  local_58 = FUN_0121b4a8(&local_50);
                    /* try { // try from 00deafbc to 00deafcb has its CatchHandler @ 00deb124 */
  FUN_00deb15c(param_1 + 0x58,&local_58,0);
  if (*(int *)(local_58 + -4) != 0) {
    pvVar4 = (void *)(local_58 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
    if (iVar1 == 1) {
      operator_delete__(pvVar4);
    }
  }
  uStack_2c = 0;
  uStack_30 = 0;
  local_50 = &PTR_LAB_013e7a90;
  local_28 = &local_50;
  local_40 = FUN_00deaadc;
  uStack_38 = 0;
  local_48 = param_1;
                    /* try { // try from 00deb020 to 00deb027 has its CatchHandler @ 00deb110 */
  plVar2 = operator_new(0x48);
  *plVar2 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar2 + 1);
  plVar2[8] = 0;
  *plVar2 = (long)&PTR_LAB_013ccaa8;
  plVar2[4] = 0;
  plVar2[3] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  *(undefined8 *)((long)plVar2 + 0x37) = 0;
  if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00deb074 to 00deb077 has its CatchHandler @ 00deb0d4 */
    lVar3 = (*(code *)(*local_28)[2])();
    plVar2[8] = lVar3;
  }
  plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Sip_PeerCapabilities.cpp";
  plVar2[2] = 0xe80000003b;
  local_60 = plVar2;
                    /* try { // try from 00deb098 to 00deb09f has its CatchHandler @ 00deb0e4 */
  FUN_0109ecb0(param_1 + 0x78,&local_60);
  if (local_60 != (long *)0x0) {
    (**(code **)(*local_60 + 8))();
  }
  local_60 = (long *)0xffffffffffffffff;
  FUN_0109f05c(param_1 + 0x40);
  return;
}

