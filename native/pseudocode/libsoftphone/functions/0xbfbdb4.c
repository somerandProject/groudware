// rea decompile_all
// name: FUN_00bfbdb4
// address: 0xbfbdb4
// body: available
// range: 0xbfbdb4-0xbfc017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bfbdb4(long param_1,ulong param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long *local_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  long *local_58;
  long *local_50;
  long *local_48;
  
  local_90 = (long *)CONCAT44(local_90._4_4_,*(undefined4 *)(*(long *)(param_1 + 600) + 4));
  FUN_00bfc0ac(&local_50,param_1 + 0x280,&local_90);
  local_90 = (long *)0x0;
  lStack_88 = 0;
  iVar2 = (int)local_50[1];
  lVar1 = 0;
  if ((long)iVar2 != 0) {
    lVar1 = *local_50;
  }
  lVar7 = 0;
  if (iVar2 != 0) {
    lVar7 = *local_50 + (long)iVar2 * 0x10;
  }
  for (; lVar1 != lVar7; lVar1 = lVar1 + 0x10) {
    lVar9 = *(long *)(lVar1 + 8);
                    /* try { // try from 00bfbe20 to 00bfbe3b has its CatchHandler @ 00bfc090 */
    uVar3 = FUN_009acf04(&local_90,lVar1);
    FUN_0121cbc8(uVar3,lVar9 + 0x10,0,0x7fffffff);
  }
                    /* try { // try from 00bfbe48 to 00bfbe4f has its CatchHandler @ 00bfc08c */
  plVar4 = operator_new(0x10);
  *plVar4 = (long)local_90;
  plVar4[1] = lStack_88;
  local_58 = plVar4;
  if ((param_2 & 1) == 0) {
    uStack_70 = 0;
    local_68 = (long *)0x0;
    lStack_88 = 0;
    local_90 = (long *)0x0;
    uStack_78 = 0;
    local_71 = 0;
    uStack_80 = 0;
                    /* try { // try from 00bfbf60 to 00bfbf67 has its CatchHandler @ 00bfc058 */
    local_68 = (long *)(**(code **)(**(long **)(param_1 + 0x1f0) + 8))
                                 (*(long **)(param_1 + 0x1f0),&local_90);
    plVar8 = *(long **)(param_1 + 0x1f0);
    if (plVar8 != (long *)0x0) {
                    /* try { // try from 00bfbf80 to 00bfbf87 has its CatchHandler @ 00bfc020 */
      (**(code **)(*plVar8 + 0x18))(plVar8,param_1 + 0x1c8);
      *(undefined8 *)(param_1 + 0x1f0) = 0;
    }
    local_58 = (long *)0x0;
                    /* try { // try from 00bfbfa4 to 00bfbfb3 has its CatchHandler @ 00bfc038 */
    local_48 = plVar4;
    (**(code **)*local_68)(local_68,param_1,1,&local_48);
    plVar4 = local_48;
    if (local_48 != (long *)0x0) {
      FUN_009ad48c(local_48);
      operator_delete(plVar4);
    }
    if (local_68 != (long *)0x0) {
                    /* try { // try from 00bfbfe4 to 00bfbfeb has its CatchHandler @ 00bfc018 */
      (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    }
  }
  else {
    FUN_0109b820(&local_90);
    lVar1 = lStack_88;
    plVar8 = local_90;
                    /* try { // try from 00bfbe7c to 00bfbe83 has its CatchHandler @ 00bfc07c */
    plVar5 = operator_new(0x60);
    *plVar5 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar5 + 1);
    plVar6 = *(long **)(param_1 + 0x1f0);
    plVar5[8] = 0;
    *plVar5 = (long)&PTR_LAB_013de0b0;
    plVar5[4] = 0;
    plVar5[3] = 0;
    plVar5[6] = 0;
    plVar5[5] = 0;
    *(undefined8 *)((long)plVar5 + 0x37) = 0;
    if (plVar6 != (long *)0x0) {
                    /* try { // try from 00bfbed0 to 00bfbed3 has its CatchHandler @ 00bfc028 */
      lVar7 = (**(code **)(*plVar6 + 8))();
      plVar5[8] = lVar7;
    }
    plVar5[9] = param_1;
    local_58 = (long *)0x0;
    plVar5[0xb] = (long)plVar4;
    *(undefined4 *)(plVar5 + 10) = 1;
    plVar5[2] = lVar1;
    plVar5[1] = (long)plVar8;
                    /* try { // try from 00bfbef8 to 00bfbf0f has its CatchHandler @ 00bfc05c */
    local_90 = plVar5;
    FUN_0130ac14(&local_90,0,0,0,0);
    if (local_90 != (long *)0x0) {
      (**(code **)(*local_90 + 8))();
    }
    plVar4 = *(long **)(param_1 + 0x1f0);
    if (plVar4 != (long *)0x0) {
                    /* try { // try from 00bfbf38 to 00bfbf3b has its CatchHandler @ 00bfc01c */
      (**(code **)(*plVar4 + 0x18))(plVar4,param_1 + 0x1c8);
      *(undefined8 *)(param_1 + 0x1f0) = 0;
    }
  }
  if (local_50 != (long *)0x0) {
    FUN_009ad53c(local_50);
    operator_delete(local_50);
  }
  return;
}

