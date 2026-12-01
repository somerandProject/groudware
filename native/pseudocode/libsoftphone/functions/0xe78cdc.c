// rea decompile_all
// name: FUN_00e78cdc
// address: 0xe78cdc
// body: available
// range: 0xe78cdc-0xe78fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e78cdc(long param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long *local_98;
  long *local_90;
  long *local_88;
  undefined **local_80;
  long local_78;
  undefined1 *local_70;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  long *local_38;
  
  if (*(long *)(param_1 + 0x378) != 0) {
    local_58 = &local_80;
    uVar3 = *(undefined8 *)(param_1 + 0x358);
    uStack_5c = 0;
    uStack_60 = 0;
    local_80 = &PTR_LAB_013e95c8;
    local_70 = &LAB_00e78824;
    local_68 = 0;
    local_78 = param_1;
                    /* try { // try from 00e78d48 to 00e78d4f has its CatchHandler @ 00e79028 */
    plVar1 = operator_new(0x48);
    *plVar1 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar1 + 1);
    *plVar1 = (long)&PTR_LAB_013ccaa8;
    plVar1[8] = 0;
    plVar1[4] = 0;
    plVar1[3] = 0;
    plVar1[6] = 0;
    plVar1[5] = 0;
    *(undefined8 *)((long)plVar1 + 0x37) = 0;
    if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00e78d8c to 00e78d8f has its CatchHandler @ 00e78fd8 */
      lVar2 = (*(code *)(*local_58)[2])();
      plVar1[8] = lVar2;
    }
    plVar1[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
    plVar1[2] = 0xaeb0000002e;
                    /* try { // try from 00e78da4 to 00e78daf has its CatchHandler @ 00e78ffc */
    local_38 = plVar1;
    FUN_00ddb0d8(uVar3,&local_38);
    if (local_38 != (long *)0x0) {
      (**(code **)(*local_38 + 8))();
    }
    local_38 = (long *)0xffffffffffffffff;
  }
  local_58 = &local_80;
  uVar3 = *(undefined8 *)(param_1 + 0x358);
  uStack_5c = 0;
  uStack_60 = 0;
  local_80 = &PTR_LAB_013e95c8;
  local_70 = &LAB_00e790cc;
  local_68 = 0;
  local_78 = param_1;
                    /* try { // try from 00e78df0 to 00e78df7 has its CatchHandler @ 00e790b8 */
  plVar1 = operator_new(0x48);
  *plVar1 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar1 + 1);
  *plVar1 = (long)&PTR_LAB_013ccaa8;
  plVar1[8] = 0;
  plVar1[4] = 0;
  plVar1[3] = 0;
  plVar1[6] = 0;
  plVar1[5] = 0;
  *(undefined8 *)((long)plVar1 + 0x37) = 0;
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00e78e34 to 00e78e37 has its CatchHandler @ 00e78fec */
    lVar2 = (*(code *)(*local_58)[2])();
    plVar1[8] = lVar2;
  }
  plVar1[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar1[2] = 0xaef0000002e;
                    /* try { // try from 00e78e4c to 00e78e57 has its CatchHandler @ 00e7908c */
  local_88 = plVar1;
  FUN_00dd65c4(uVar3,&local_88);
  if (local_88 != (long *)0x0) {
    (**(code **)(*local_88 + 8))();
  }
  uVar3 = *(undefined8 *)(param_1 + 0x358);
  uStack_5c = 0;
  local_88 = (long *)0xffffffffffffffff;
  local_80 = &PTR_LAB_013e95c8;
  local_58 = &local_80;
  uStack_60 = 0;
  local_70 = &LAB_00e79224;
  local_68 = 0;
  local_78 = param_1;
                    /* try { // try from 00e78e98 to 00e78e9f has its CatchHandler @ 00e79088 */
  plVar1 = operator_new(0x48);
  *plVar1 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar1 + 1);
  *plVar1 = (long)&PTR_LAB_013ccaa8;
  plVar1[8] = 0;
  plVar1[4] = 0;
  plVar1[3] = 0;
  plVar1[6] = 0;
  plVar1[5] = 0;
  *(undefined8 *)((long)plVar1 + 0x37) = 0;
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00e78edc to 00e78edf has its CatchHandler @ 00e78fe8 */
    lVar2 = (*(code *)(*local_58)[2])();
    plVar1[8] = lVar2;
  }
  plVar1[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar1[2] = 0xaf30000002e;
                    /* try { // try from 00e78ef4 to 00e78eff has its CatchHandler @ 00e7905c */
  local_90 = plVar1;
  FUN_00dd6754(uVar3,&local_90);
  if (local_90 != (long *)0x0) {
    (**(code **)(*local_90 + 8))();
  }
  local_80 = &PTR_LAB_013e95c8;
  uVar3 = *(undefined8 *)(param_1 + 0x358);
  uStack_5c = 0;
  local_90 = (long *)0xffffffffffffffff;
  local_58 = &local_80;
  uStack_60 = 0;
  local_70 = &LAB_00e79370;
  local_68 = 0;
  local_78 = param_1;
                    /* try { // try from 00e78f40 to 00e78f47 has its CatchHandler @ 00e79058 */
  plVar1 = operator_new(0x48);
  *plVar1 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar1 + 1);
  *plVar1 = (long)&PTR_LAB_013ccaa8;
  plVar1[8] = 0;
  plVar1[4] = 0;
  plVar1[3] = 0;
  plVar1[6] = 0;
  plVar1[5] = 0;
  *(undefined8 *)((long)plVar1 + 0x37) = 0;
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00e78f84 to 00e78f87 has its CatchHandler @ 00e78fdc */
    lVar2 = (*(code *)(*local_58)[2])();
    plVar1[8] = lVar2;
  }
  plVar1[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar1[2] = 0xaf70000002e;
                    /* try { // try from 00e78f9c to 00e78fa7 has its CatchHandler @ 00e7902c */
  local_98 = plVar1;
  FUN_00dd681c(uVar3,&local_98);
  if (local_98 != (long *)0x0) {
    (**(code **)(*local_98 + 8))();
  }
  return;
}

