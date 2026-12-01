// rea decompile_all
// name: FUN_00c7a284
// address: 0xc7a284
// body: available
// range: 0xc7a284-0xc7a3ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c7a284(long *param_1,undefined4 param_2)

{
  long *plVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  void *local_80;
  undefined **local_78;
  undefined **local_70 [6];
  void *local_40;
  undefined4 local_38 [2];
  
  plVar1 = param_1 + 7;
  local_38[0] = param_2;
  FUN_008f7b2c(local_70,local_38);
  iVar2 = FUN_00c7b720(plVar1,local_70);
  if ((iVar2 == (int)param_1[8]) ||
     (lVar5 = *(long *)(*plVar1 + (long)iVar2 * 0x18 + 0x10), lVar5 == 0)) {
    pvVar3 = operator_new(0x30);
                    /* try { // try from 00c7a2ec to 00c7a2ef has its CatchHandler @ 00c7a420 */
    FUN_008f99ac(pvVar3,local_38[0]);
                    /* try { // try from 00c7a300 to 00c7a30b has its CatchHandler @ 00c7a41c */
    local_40 = pvVar3;
    (**(code **)(*param_1 + 0x38))(local_70,param_1,local_38[0]);
    local_78 = &PTR_LAB_013b7b70;
                    /* try { // try from 00c7a318 to 00c7a327 has its CatchHandler @ 00c7a40c */
    FUN_00998760(pvVar3,local_70,&local_78);
    FUN_0122c6f4(local_70);
                    /* try { // try from 00c7a33c to 00c7a347 has its CatchHandler @ 00c7a408 */
    uVar4 = (**(code **)(*param_1 + 0x48))(param_1,local_38[0]);
    local_70[0] = &PTR_LAB_013b7b70;
                    /* try { // try from 00c7a34c to 00c7a357 has its CatchHandler @ 00c7a404 */
    FUN_00998760(pvVar3,uVar4,local_70);
                    /* try { // try from 00c7a358 to 00c7a363 has its CatchHandler @ 00c7a400 */
    FUN_008f7b2c(local_70,local_38);
    local_40 = (void *)0x0;
                    /* try { // try from 00c7a36c to 00c7a37b has its CatchHandler @ 00c7a3f0 */
    local_80 = pvVar3;
    FUN_00c7a448(plVar1,local_70,&local_80);
    pvVar3 = local_80;
    if (local_80 != (void *)0x0) {
      FUN_0122c6f4(local_80);
      operator_delete(pvVar3);
    }
    local_80 = (void *)0xffffffffffffffff;
                    /* try { // try from 00c7a39c to 00c7a3b3 has its CatchHandler @ 00c7a434 */
    FUN_008f7b2c(local_70,local_38);
    iVar2 = FUN_00c7b720(plVar1,local_70);
    if (iVar2 == (int)param_1[8]) {
      lVar5 = 0;
    }
    else {
      lVar5 = *(long *)(*plVar1 + (long)iVar2 * 0x18 + 0x10);
    }
  }
  return lVar5;
}

