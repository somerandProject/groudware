// rea decompile_all
// name: FUN_00c475c0
// address: 0xc475c0
// body: available
// range: 0xc475c0-0xc4783f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c475c0(long *param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined ***pppuVar5;
  undefined8 uVar6;
  undefined **local_b0;
  long *plStack_a8;
  undefined1 *local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined3 uStack_8c;
  long *local_88;
  undefined **local_80;
  long *plStack_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  long local_50;
  long *local_48;
  long *local_28;
  
  param_1[4] = 0;
  param_1[5] = param_2;
  *param_1 = (long)&PTR_FUN_013dff60;
  param_1[1] = 0;
  param_1[2] = (long)&PTR_LAB_013dff98;
  param_1[3] = 0;
                    /* try { // try from 00c47604 to 00c4760b has its CatchHandler @ 00c47888 */
  plVar2 = operator_new(0x10);
                    /* try { // try from 00c47610 to 00c47617 has its CatchHandler @ 00c47878 */
  FUN_00c483dc(plVar2,param_2);
  plVar3 = (long *)param_1[1];
  param_1[1] = (long)plVar2;
  if ((plVar3 != plVar2) && (plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 8))();
  }
                    /* try { // try from 00c47638 to 00c4763f has its CatchHandler @ 00c47870 */
  FUN_00659c6c(&local_50);
  local_60 = 0;
  uStack_5c = 0;
  local_80 = &PTR_LAB_013dfff0;
  local_58 = &local_80;
  local_70 = &LAB_00c478dc;
  uStack_68 = 0;
                    /* try { // try from 00c47674 to 00c476c3 has its CatchHandler @ 00c47890 */
  plStack_78 = param_1;
  local_28 = param_1;
  lVar4 = FUN_00876e70(local_50 + 0x50,&local_28);
  pppuVar5 = *(undefined ****)(lVar4 + 0x28);
  if (pppuVar5 != local_58) {
    if (pppuVar5 != (undefined ***)0x0) {
      (*(code *)(*pppuVar5)[3])(pppuVar5,lVar4);
      *(undefined8 *)(lVar4 + 0x28) = 0;
    }
    if (local_58 == (undefined ***)0x0) goto LAB_00c476e4;
    uVar6 = (*(code *)(*local_58)[1])(local_58,lVar4);
    *(undefined8 *)(lVar4 + 0x28) = uVar6;
    pppuVar5 = local_58;
  }
  if (pppuVar5 != (undefined ***)0x0) {
                    /* try { // try from 00c476d8 to 00c476df has its CatchHandler @ 00c47848 */
    (*(code *)(*pppuVar5)[3])(pppuVar5,&local_80);
    local_58 = (undefined ***)0x0;
  }
LAB_00c476e4:
  plVar2 = local_48;
  if ((local_48 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_48 + 1), iVar1 == 1)) {
                    /* try { // try from 00c47708 to 00c4770f has its CatchHandler @ 00c47844 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  local_b0 = &PTR_LAB_013e0030;
  local_90 = 0;
  uStack_8c = 0;
  local_a0 = &LAB_00c479c4;
  uStack_98 = 0;
                    /* try { // try from 00c47770 to 00c4777b has its CatchHandler @ 00c47860 */
  plStack_a8 = param_1;
  local_88 = (long *)&local_b0;
  FUN_008bb468(&local_50,*(long *)(DAT_014693a0 + 0x728) + 0x18,&local_b0);
  iVar1 = (int)param_1[4];
  local_28 = local_48;
  if (iVar1 == *(int *)((long)param_1 + 0x24)) {
                    /* try { // try from 00c47794 to 00c477a3 has its CatchHandler @ 00c4784c */
    FUN_008bafcc(param_1 + 3,(long)iVar1,0,&local_28);
    plVar2 = local_28;
    if ((local_28 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_28 + 1), iVar1 == 1)) {
                    /* try { // try from 00c477c8 to 00c477cf has its CatchHandler @ 00c47840 */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
    }
  }
  else {
    *(long **)(param_1[3] + (long)iVar1 * 8) = local_48;
    local_28 = (long *)0x0;
    *(int *)(param_1 + 4) = iVar1 + 1;
  }
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00c4781c to 00c47823 has its CatchHandler @ 00c4785c */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
  }
  return;
}

