// rea decompile_all
// name: FUN_00ad7928
// address: 0xad7928
// body: available
// range: 0xad7928-0xad7bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00ad7928(long param_1,undefined8 *param_2,long param_3,undefined8 param_4,
                   undefined8 param_5)

{
  long *plVar1;
  int iVar2;
  undefined ***pppuVar3;
  long *plVar4;
  long lVar5;
  long *local_d8;
  undefined **local_d0;
  long lStack_c8;
  undefined1 *local_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined3 uStack_ac;
  undefined ***local_a8;
  undefined **local_a0;
  long lStack_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined3 uStack_7c;
  undefined ***local_78;
  undefined1 auStack_70 [16];
  undefined4 *local_60;
  undefined4 local_58;
  
  plVar1 = (long *)(param_1 + 1000);
  iVar2 = FUN_00805740(plVar1,param_4);
  if ((iVar2 != *(int *)(param_1 + 0x3f0)) &&
     (plVar4 = *(long **)(*plVar1 + (long)iVar2 * 0x18 + 0x10), plVar4 != (long *)0x0)) {
    return plVar4;
  }
  local_60 = &DAT_002bc31a;
  if (*(undefined4 **)(param_3 + 0x58) != (undefined4 *)0x0) {
    local_60 = *(undefined4 **)(param_3 + 0x58);
  }
  local_58 = *(undefined4 *)(param_3 + 0x60);
  FUN_0121c414(auStack_70,&local_60);
                    /* try { // try from 00ad79b4 to 00ad79bf has its CatchHandler @ 00ad7c44 */
  iVar2 = FUN_00805740(plVar1,auStack_70);
  if (iVar2 == *(int *)(param_1 + 0x3f0)) {
    lVar5 = 0;
  }
  else {
    lVar5 = *(long *)(*plVar1 + (long)iVar2 * 0x18 + 0x10);
  }
  FUN_0121c4d4(auStack_70);
  plVar4 = operator_new(0x418);
  local_60 = (undefined4 *)*param_2;
  local_58 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 00ad7a08 to 00ad7a13 has its CatchHandler @ 00ad7c30 */
  FUN_0121c414(auStack_70,&local_60);
                    /* try { // try from 00ad7a1c to 00ad7a37 has its CatchHandler @ 00ad7c20 */
  FUN_00a91ec0(plVar4,auStack_70,param_4,*(undefined8 *)(param_1 + 0x408),param_1,param_3,param_5,
               lVar5 + 0xc00);
  FUN_0121c4d4(auStack_70);
  pppuVar3 = (undefined ***)plVar4[0x1e];
  local_80 = 0;
  uStack_7c = 0;
  local_a0 = &PTR_FUN_013d7788;
  lStack_98 = param_1;
  local_90 = &LAB_00ad7c58;
  uStack_88 = 0;
  local_78 = &local_a0;
  if (pppuVar3 == &local_a0) {
LAB_00ad7abc:
    if (pppuVar3 != (undefined ***)0x0) {
                    /* try { // try from 00ad7ac8 to 00ad7acf has its CatchHandler @ 00ad7bbc */
      (*(code *)(*pppuVar3)[3])(pppuVar3,&local_a0);
      local_78 = (undefined ***)0x0;
    }
  }
  else {
    if (pppuVar3 == (undefined ***)0x0) {
LAB_00ad7aa0:
      lVar5 = (*(code *)(*local_78)[1])(local_78,plVar4 + 0x19);
      plVar4[0x1e] = lVar5;
      pppuVar3 = local_78;
      goto LAB_00ad7abc;
    }
                    /* try { // try from 00ad7a84 to 00ad7aaf has its CatchHandler @ 00ad7bd0 */
    (*(code *)(*pppuVar3)[3])(pppuVar3,plVar4 + 0x19);
    plVar4[0x1e] = 0;
    if (local_78 != (undefined ***)0x0) goto LAB_00ad7aa0;
  }
  pppuVar3 = (undefined ***)plVar4[0x18];
  uStack_ac = 0;
  uStack_b0 = 0;
  local_d0 = &PTR_LAB_013d3058;
  lStack_c8 = param_1;
  local_c0 = &LAB_00ad8100;
  uStack_b8 = 0;
  local_a8 = &local_d0;
  if (pppuVar3 != &local_d0) {
    if (pppuVar3 != (undefined ***)0x0) {
                    /* try { // try from 00ad7b18 to 00ad7b43 has its CatchHandler @ 00ad7bc0 */
      (*(code *)(*pppuVar3)[3])(pppuVar3,plVar4 + 0x13);
      plVar4[0x18] = 0;
      if (local_a8 == (undefined ***)0x0) goto LAB_00ad7b68;
    }
    lVar5 = (*(code *)(*local_a8)[1])(local_a8,plVar4 + 0x13);
    plVar4[0x18] = lVar5;
    pppuVar3 = local_a8;
  }
  if (pppuVar3 != (undefined ***)0x0) {
                    /* try { // try from 00ad7b5c to 00ad7b63 has its CatchHandler @ 00ad7bb8 */
    (*(code *)(*pppuVar3)[3])(pppuVar3,&local_d0);
    local_a8 = (undefined ***)0x0;
  }
LAB_00ad7b68:
                    /* try { // try from 00ad7b6c to 00ad7b7b has its CatchHandler @ 00ad7bf4 */
  local_d8 = plVar4;
  FUN_00ad8220(plVar1,param_4,&local_d8);
  if (local_d8 != (long *)0x0) {
    (**(code **)(*local_d8 + 8))();
  }
  return plVar4;
}

