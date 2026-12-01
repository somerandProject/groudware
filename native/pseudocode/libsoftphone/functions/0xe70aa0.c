// rea decompile_all
// name: FUN_00e70aa0
// address: 0xe70aa0
// body: available
// range: 0xe70aa0-0xe70ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e70aa0(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  long *local_a8;
  long *local_a0;
  long *local_98;
  undefined **local_90;
  undefined8 *puStack_88;
  code *local_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  undefined ***local_68;
  
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013e9358;
  param_1[4] = 0;
  param_1[3] = 0;
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(*param_2 + 8);
                    /* try { // try from 00e70b00 to 00e70b13 has its CatchHandler @ 00e71028 */
  FUN_0121c350(param_1 + 8,param_3,0,0x7fffffff);
  param_1[10] = 0;
  param_1[0xb] = 0;
  auVar7 = NEON_fmov(0x3fd0000000000000,8);
  iVar1 = *(int *)(*param_2 + 0x418);
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  *(uint *)(param_1 + 0xc) = (uint)(iVar1 == 1) << 3;
  uVar2 = *(undefined4 *)(*param_2 + 0x11d0);
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x11] = auVar7._8_8_;
  param_1[0x10] = auVar7._0_8_;
  *(undefined4 *)(param_1 + 0xf) = uVar2;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x2c] = 0;
  lVar3 = *param_2;
  *param_2 = 0;
  param_1[0x32] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x2d] = lVar3;
  param_1[0x2e] = 0;
  param_1[0x31] = (long)param_1 + 0x194;
  *(undefined8 *)((long)param_1 + 0x1a4) = 0;
  *(undefined8 *)((long)param_1 + 0x19c) = 0;
  *(undefined8 *)((long)param_1 + 0x1dc) = 0;
  *(undefined8 *)((long)param_1 + 0x1d4) = 0;
  auVar7._0_8_ = param_1[0x10];
  auVar7._8_8_ = 0;
  param_1[0x36] = (long)param_1 + 0x1bc;
  param_1[0x37] = 0;
  param_1[0x38] = (long)param_1 + 0x1cc;
  param_1[0x39] = 0;
  *(undefined4 *)(param_1 + 0x33) = 0;
  param_1[0x3d] = (long)param_1 + 500;
  param_1[0x3e] = 0;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
  *(undefined2 *)((long)param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  *(undefined2 *)((long)param_1 + 0x1e4) = 0;
  param_1[0x47] = 0;
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
                    /* try { // try from 00e70c0c to 00e70c13 has its CatchHandler @ 00e71020 */
  FUN_00d32060(auVar7);
  local_68 = &local_90;
  uVar6 = param_1[0x2d];
  uStack_6c = 0;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013e9520;
  local_80 = FUN_00e71040;
  uStack_78 = 0;
  puStack_88 = param_1;
                    /* try { // try from 00e70c40 to 00e70c47 has its CatchHandler @ 00e70f90 */
  plVar4 = operator_new(0x48);
  *plVar4 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar4 + 1);
  plVar4[8] = 0;
  *plVar4 = (long)&PTR_LAB_013ccaa8;
  plVar4[4] = 0;
  plVar4[3] = 0;
  plVar4[6] = 0;
  plVar4[5] = 0;
  *(undefined8 *)((long)plVar4 + 0x37) = 0;
  if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00e70c94 to 00e70c97 has its CatchHandler @ 00e70efc */
    lVar3 = (*(code *)(*local_68)[2])();
    plVar4[8] = lVar3;
  }
  plVar4[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar4[2] = 0xf00000002e;
                    /* try { // try from 00e70cb4 to 00e70cbf has its CatchHandler @ 00e70f68 */
  local_98 = plVar4;
  FUN_00d39ee0(uVar6,&local_98);
  if (local_98 != (long *)0x0) {
    (**(code **)(*local_98 + 8))();
  }
  uVar6 = param_1[0x2d];
  uStack_6c = 0;
  local_98 = (long *)0xffffffffffffffff;
  local_68 = &local_90;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013e9520;
  local_80 = (code *)&LAB_00e71224;
  uStack_78 = 0;
  puStack_88 = param_1;
                    /* try { // try from 00e70d00 to 00e70d07 has its CatchHandler @ 00e70f64 */
  plVar4 = operator_new(0x48);
  *plVar4 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar4 + 1);
  *plVar4 = (long)&PTR_LAB_013ccaa8;
  plVar4[8] = 0;
  plVar4[4] = 0;
  plVar4[3] = 0;
  plVar4[6] = 0;
  plVar4[5] = 0;
  *(undefined8 *)((long)plVar4 + 0x37) = 0;
  if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00e70d44 to 00e70d47 has its CatchHandler @ 00e70ef8 */
    lVar3 = (*(code *)(*local_68)[2])();
    plVar4[8] = lVar3;
  }
  plVar4[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar4[2] = 0xf80000002e;
                    /* try { // try from 00e70d5c to 00e70d67 has its CatchHandler @ 00e70f3c */
  local_a0 = plVar4;
  FUN_00d3a7a0(uVar6,&local_a0);
  if (local_a0 != (long *)0x0) {
    (**(code **)(*local_a0 + 8))();
  }
  uVar6 = param_1[0x2d];
  uStack_6c = 0;
  local_a0 = (long *)0xffffffffffffffff;
  local_68 = &local_90;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013e9520;
  local_80 = (code *)&LAB_00e713fc;
  uStack_78 = 0;
  puStack_88 = param_1;
                    /* try { // try from 00e70da8 to 00e70daf has its CatchHandler @ 00e70f38 */
  plVar4 = operator_new(0x48);
  *plVar4 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar4 + 1);
  *plVar4 = (long)&PTR_LAB_013ccaa8;
  plVar4[8] = 0;
  plVar4[4] = 0;
  plVar4[3] = 0;
  plVar4[6] = 0;
  plVar4[5] = 0;
  *(undefined8 *)((long)plVar4 + 0x37) = 0;
  if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00e70dec to 00e70def has its CatchHandler @ 00e70ef4 */
    lVar3 = (*(code *)(*local_68)[2])();
    plVar4[8] = lVar3;
  }
  plVar4[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar4[2] = 0xfc0000002e;
                    /* try { // try from 00e70e04 to 00e70e0f has its CatchHandler @ 00e70f10 */
  local_a8 = plVar4;
  FUN_00d39e98(uVar6,&local_a8);
  if (local_a8 != (long *)0x0) {
    (**(code **)(*local_a8 + 8))();
  }
  uStack_6c = 0;
  uStack_70 = 0;
  local_a8 = (long *)0xffffffffffffffff;
  local_68 = &local_90;
  local_90 = &PTR_LAB_013e9520;
  local_80 = (code *)&LAB_00e71550;
  uStack_78 = 0;
  puStack_88 = param_1;
                    /* try { // try from 00e70e4c to 00e70e53 has its CatchHandler @ 00e70f0c */
  plVar4 = operator_new(0x48);
  *plVar4 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar4 + 1);
  *plVar4 = (long)&PTR_LAB_013ccaa8;
  plVar4[8] = 0;
  plVar4[4] = 0;
  plVar4[3] = 0;
  plVar4[6] = 0;
  plVar4[5] = 0;
  *(undefined8 *)((long)plVar4 + 0x37) = 0;
  if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00e70e90 to 00e70e93 has its CatchHandler @ 00e70ee4 */
    lVar3 = (*(code *)(*local_68)[2])();
    plVar4[8] = lVar3;
  }
  plVar5 = (long *)param_1[0x45];
  param_1[0x45] = plVar4;
  plVar4[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar4[2] = 0x1060000002e;
  if ((plVar5 != plVar4) && (plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 8))();
  }
  return;
}

