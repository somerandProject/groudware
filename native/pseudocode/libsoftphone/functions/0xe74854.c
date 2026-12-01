// rea decompile_all
// name: FUN_00e74854
// address: 0xe74854
// body: available
// range: 0xe74854-0xe74b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e74854(long param_1,long *param_2,uint param_3)

{
  void *pvVar1;
  long *plVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  long *local_90;
  long *local_88;
  undefined **local_80;
  long local_78;
  code *local_70;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  long *local_38;
  
  uVar5 = 8;
  if ((param_3 & 1) == 0) {
    uVar5 = 0;
  }
  FUN_00e739d8(param_1,uVar5);
  pvVar1 = (void *)*param_2;
  *param_2 = 0;
  pvVar4 = *(void **)(param_1 + 0x168);
  *(void **)(param_1 + 0x168) = pvVar1;
  if ((pvVar4 != pvVar1) && (pvVar4 != (void *)0x0)) {
    FUN_00d2e6c0(pvVar4);
    operator_delete(pvVar4);
    pvVar1 = *(void **)(param_1 + 0x168);
  }
  FUN_00d32060(*(undefined8 *)(param_1 + 0x80),pvVar1);
  FUN_00d3ab6c(*(undefined8 *)(param_1 + 0x168),param_1 + 0x188);
  local_58 = &local_80;
  uVar5 = *(undefined8 *)(param_1 + 0x168);
  uStack_5c = 0;
  uStack_60 = 0;
  local_80 = &PTR_LAB_013e9520;
  local_70 = FUN_00e71040;
  local_68 = 0;
  local_78 = param_1;
                    /* try { // try from 00e748f8 to 00e748ff has its CatchHandler @ 00e74be8 */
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
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00e7494c to 00e7494f has its CatchHandler @ 00e74b4c */
    lVar3 = (*(code *)(*local_58)[2])();
    plVar2[8] = lVar3;
  }
  plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar2[2] = 0x4e80000002e;
                    /* try { // try from 00e7496c to 00e74977 has its CatchHandler @ 00e74bbc */
  local_38 = plVar2;
  FUN_00d39ee0(uVar5,&local_38);
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  uVar5 = *(undefined8 *)(param_1 + 0x168);
  uStack_5c = 0;
  local_38 = (long *)0xffffffffffffffff;
  local_58 = &local_80;
  uStack_60 = 0;
  local_80 = &PTR_LAB_013e9520;
  local_70 = (code *)&LAB_00e71224;
  local_68 = 0;
  local_78 = param_1;
                    /* try { // try from 00e749b8 to 00e749bf has its CatchHandler @ 00e74bb8 */
  plVar2 = operator_new(0x48);
  *plVar2 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar2 + 1);
  *plVar2 = (long)&PTR_LAB_013ccaa8;
  plVar2[8] = 0;
  plVar2[4] = 0;
  plVar2[3] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  *(undefined8 *)((long)plVar2 + 0x37) = 0;
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00e749fc to 00e749ff has its CatchHandler @ 00e74b48 */
    lVar3 = (*(code *)(*local_58)[2])();
    plVar2[8] = lVar3;
  }
  plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar2[2] = 0x4f00000002e;
                    /* try { // try from 00e74a14 to 00e74a1f has its CatchHandler @ 00e74b8c */
  local_88 = plVar2;
  FUN_00d3a7a0(uVar5,&local_88);
  if (local_88 != (long *)0x0) {
    (**(code **)(*local_88 + 8))();
  }
  uVar5 = *(undefined8 *)(param_1 + 0x168);
  uStack_5c = 0;
  local_88 = (long *)0xffffffffffffffff;
  local_80 = &PTR_LAB_013e9520;
  local_58 = &local_80;
  uStack_60 = 0;
  local_70 = (code *)&LAB_00e713fc;
  local_68 = 0;
  local_78 = param_1;
                    /* try { // try from 00e74a60 to 00e74a67 has its CatchHandler @ 00e74b88 */
  plVar2 = operator_new(0x48);
  *plVar2 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar2 + 1);
  *plVar2 = (long)&PTR_LAB_013ccaa8;
  plVar2[8] = 0;
  plVar2[4] = 0;
  plVar2[3] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  *(undefined8 *)((long)plVar2 + 0x37) = 0;
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00e74aa4 to 00e74aa7 has its CatchHandler @ 00e74b44 */
    lVar3 = (*(code *)(*local_58)[2])();
    plVar2[8] = lVar3;
  }
  plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar2[2] = 0x4f40000002e;
  local_90 = plVar2;
                    /* try { // try from 00e74abc to 00e74ac7 has its CatchHandler @ 00e74b5c */
  FUN_00d39e98(uVar5,&local_90);
  if (local_90 != (long *)0x0) {
    (**(code **)(*local_90 + 8))();
  }
  local_90 = (long *)0xffffffffffffffff;
  if (*(long *)(param_1 + 0xb8) != 0) {
    FUN_0109f05c(param_1 + 0xa8);
  }
  if (*(long *)(param_1 + 0xd0) != 0) {
    FUN_0109f05c(param_1 + 0xc0);
  }
  if (*(long *)(param_1 + 0x178) != 0) {
    FUN_00e703b8(*(long *)(param_1 + 0x178),param_1);
  }
  if (*(int *)(param_1 + 0x60) == 8) {
    FUN_00e742e0(param_1);
  }
  return;
}

