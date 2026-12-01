// rea decompile_all
// name: FUN_00e71040
// address: 0xe71040
// body: available
// range: 0xe71040-0xe711a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e71040(long param_1)

{
  undefined **ppuVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined **local_70;
  long lStack_68;
  code *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  long *local_48;
  long *local_28;
  
  while( true ) {
                    /* try { // try from 00e7106c to 00e71073 has its CatchHandler @ 00e71210 */
    FUN_00d39f44(&local_70,*(undefined8 *)(param_1 + 0x168));
    ppuVar1 = local_70;
    local_70 = (undefined **)0x0;
    FUN_00cc30d4(0);
    if (ppuVar1 == (undefined **)0x0) break;
    FUN_00cc30d4(local_70);
    local_70 = ppuVar1;
                    /* try { // try from 00e71094 to 00e7109f has its CatchHandler @ 00e711f8 */
    FUN_00d39fa8(param_1 + 0xf0,&local_70);
    FUN_00cc30d4(local_70);
    local_70 = (undefined **)0xffffffffffffffff;
                    /* try { // try from 00e710ac to 00e710b3 has its CatchHandler @ 00e711f0 */
    FUN_0109f05c(param_1 + 0xd8);
    FUN_00cc30d4(0);
  }
  uStack_4c = 0;
  uStack_50 = 0;
  local_70 = &PTR_LAB_013e9520;
  uVar4 = *(undefined8 *)(param_1 + 0x168);
  local_60 = FUN_00e71040;
  uStack_58 = 0;
  lStack_68 = param_1;
  local_48 = (long *)&local_70;
                    /* try { // try from 00e710ec to 00e710f3 has its CatchHandler @ 00e711e0 */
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
  if (local_48 != (long *)0x0) {
                    /* try { // try from 00e71140 to 00e71143 has its CatchHandler @ 00e711a8 */
    lVar3 = (**(code **)(*local_48 + 0x10))();
    plVar2[8] = lVar3;
  }
  plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar2[2] = 0x65f0000002e;
                    /* try { // try from 00e71160 to 00e7116b has its CatchHandler @ 00e711b8 */
  local_28 = plVar2;
  FUN_00d39ee0(uVar4,&local_28);
  if (local_28 != (long *)0x0) {
    (**(code **)(*local_28 + 8))();
  }
  local_28 = (long *)0xffffffffffffffff;
  FUN_00cc30d4(0);
  return;
}

