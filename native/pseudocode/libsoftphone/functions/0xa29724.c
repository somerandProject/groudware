// rea decompile_all
// name: FUN_00a29724
// address: 0xa29724
// body: available
// range: 0xa29724-0xa2988f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a29724(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined **local_a0;
  undefined8 *puStack_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined3 uStack_7c;
  undefined8 local_78;
  undefined **local_70;
  undefined8 *puStack_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  undefined ***local_48;
  long *local_28;
  
  local_28 = (long *)*param_2;
  uStack_a8 = _DAT_0145ac78;
  local_b0 = DAT_0145ac70;
  if (local_28 != (long *)0x0) {
    *(int *)((long)local_28 + 0xa4) = *(int *)((long)local_28 + 0xa4) + 1;
  }
                    /* try { // try from 00a2976c to 00a2977b has its CatchHandler @ 00a298b0 */
  FUN_00a2be30(param_1,&local_b0,&local_28,param_3);
  plVar3 = local_28;
  if (local_28 != (long *)0x0) {
    if ((int)local_28[0x14] - 1U < 2) {
                    /* try { // try from 00a29794 to 00a2979b has its CatchHandler @ 00a29890 */
      FUN_0096ea60(local_28);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  param_1[8] = 0;
  *param_1 = &PTR_FUN_013d2b28;
  param_1[9] = 0;
  *(undefined1 *)((long)param_1 + 100) = 0;
  param_1[0xb] = (undefined1 *)((long)param_1 + 100);
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined4 *)((long)param_1 + 0x6c) = 5;
                    /* try { // try from 00a297fc to 00a2980b has its CatchHandler @ 00a298c4 */
  FUN_00a2990c(param_1);
  FUN_00a29b9c(param_1);
  uStack_7c = 0;
  uStack_80 = 0;
  local_a0 = &PTR_LAB_013d2b90;
  local_70 = &PTR_LAB_013d2b90;
  local_48 = &local_70;
  local_90 = &LAB_00a29cc0;
  uStack_88 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  local_60 = &LAB_00a29cc0;
  uStack_58 = 0;
  local_78 = 0;
                    /* try { // try from 00a29848 to 00a2985f has its CatchHandler @ 00a29898 */
  puStack_98 = param_1;
  puStack_68 = param_1;
  FUN_00904750(&local_70,0,0,param_1,0);
  if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 00a29870 to 00a29877 has its CatchHandler @ 00a29894 */
    (*(code *)(*local_48)[3])(local_48,&local_70);
  }
  return;
}

