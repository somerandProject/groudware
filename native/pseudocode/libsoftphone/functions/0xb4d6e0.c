// rea decompile_all
// name: FUN_00b4d6e0
// address: 0xb4d6e0
// body: available
// range: 0xb4d6e0-0xb4d80b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b4d6e0(undefined8 *param_1,long *param_2,byte param_3)

{
  long lVar1;
  byte bVar2;
  void *pvVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [8];
  
  lVar4 = *param_2;
  lVar1 = param_2[1];
  *param_1 = &PTR_FUN_013da448;
  plVar5 = param_1 + 1;
  *plVar5 = lVar4;
  param_1[2] = lVar1;
  if (lVar1 != 0) {
    FUN_013a0a00(1,lVar1 + 8);
  }
  *(undefined4 *)(param_1 + 5) = 0;
  *(byte *)((long)param_1 + 0x21) = param_3 & 1;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[3] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[0xb] = 0x2000;
  param_1[0xd] = 0;
                    /* try { // try from 00b4d760 to 00b4d767 has its CatchHandler @ 00b4d81c */
  pvVar3 = operator_new__(0x4000);
  param_1[0xd] = pvVar3;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
                    /* try { // try from 00b4d778 to 00b4d77f has its CatchHandler @ 00b4d814 */
  FUN_0132b014(param_1 + 0x10);
                    /* try { // try from 00b4d790 to 00b4d793 has its CatchHandler @ 00b4d810 */
  if (((long *)*plVar5 != (long *)0x0) &&
     (lVar4 = (**(code **)(*(long *)*plVar5 + 0x10))(), lVar4 != 0)) {
                    /* try { // try from 00b4d79c to 00b4d7df has its CatchHandler @ 00b4d824 */
    FUN_00b4e0a8(auStack_38,*plVar5);
    bVar2 = FUN_00b4e0b0(auStack_38,param_1 + 5);
    *(byte *)(param_1 + 4) = bVar2 & 1;
    if ((bVar2 & 1) != 0) {
      plVar5 = (long *)(**(code **)(*(long *)*plVar5 + 0x10))();
      (**(code **)(*plVar5 + 0x10))(plVar5,*(undefined8 *)param_1[7]);
      *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)((long)param_1 + 0x2c);
                    /* try { // try from 00b4d7e8 to 00b4d7f3 has its CatchHandler @ 00b4d80c */
      uVar6 = opus_decoder_create(48000,*(undefined4 *)(param_1 + 5),auStack_3c);
      param_1[0xf] = uVar6;
    }
  }
  return;
}

