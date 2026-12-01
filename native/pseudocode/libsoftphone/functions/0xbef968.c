// rea decompile_all
// name: FUN_00bef968
// address: 0xbef968
// body: available
// range: 0xbef968-0xbefb87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbef9b0 to 0xbef6d0 FUN_00bef6d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bef968(long *param_1,int param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  
  if ((int)param_1[1] == param_2) {
    FUN_00bef6d0(param_1,param_4);
    return;
  }
  uVar6 = *param_4;
  plVar3 = (long *)param_4[6];
  local_78 = (long *)0x0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
  if (plVar3 != (long *)0x0) {
    local_78 = (long *)(**(code **)(*plVar3 + 0x10))(plVar3,&local_a0);
    param_4[6] = 0;
  }
  plVar3 = (long *)param_4[0xc];
  uStack_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_51 = 0;
  uStack_60 = 0;
  local_48 = (long *)0x0;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00befa1c to 00befa1f has its CatchHandler @ 00befb94 */
    local_48 = (long *)(**(code **)(*plVar3 + 0x10))(plVar3,&local_70);
    param_4[0xc] = 0;
  }
                    /* try { // try from 00befa40 to 00befa47 has its CatchHandler @ 00befba8 */
  FUN_00bef6d0(param_1,*param_1 + (long)(int)param_1[1] * 0x68 + -0x68);
  iVar1 = (int)param_1[1] - param_2;
  iVar2 = iVar1 + -2;
  if (iVar2 != 0 && 1 < iVar1) {
    lVar5 = *param_1 + (long)param_2 * 0x68;
    if (iVar1 + -1 <= iVar2) {
      iVar2 = iVar1 + -1;
    }
                    /* try { // try from 00befa74 to 00befa77 has its CatchHandler @ 00befb8c */
    FUN_00befde0(lVar5 + 0x68,lVar5,iVar2);
  }
  lVar5 = *param_1;
  puVar8 = (undefined8 *)(lVar5 + (long)param_2 * 0x68);
  *puVar8 = uVar6;
  plVar7 = puVar8 + 6;
  plVar3 = (long *)*plVar7;
  if (plVar3 != local_78) {
    if (plVar3 != (long *)0x0) {
                    /* try { // try from 00befab0 to 00befb2f has its CatchHandler @ 00befba8 */
      (**(code **)(*plVar3 + 0x18))(plVar3,puVar8 + 1);
      *plVar7 = 0;
    }
    if (local_78 != (long *)0x0) {
      lVar4 = (**(code **)(*local_78 + 0x10))(local_78,puVar8 + 1);
      *plVar7 = lVar4;
      local_78 = (long *)0x0;
    }
  }
  lVar5 = lVar5 + (long)param_2 * 0x68;
  plVar7 = (long *)(lVar5 + 0x60);
  plVar3 = (long *)*plVar7;
  if (plVar3 == local_48) {
    if (plVar3 == (long *)0x0) goto LAB_00befb54;
                    /* try { // try from 00befb4c to 00befb4f has its CatchHandler @ 00befb88 */
    (**(code **)(*plVar3 + 0x18))(plVar3,&local_70);
  }
  else {
    lVar5 = lVar5 + 0x38;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x18))(plVar3,lVar5);
      *plVar7 = 0;
    }
    if (local_48 == (long *)0x0) goto LAB_00befb54;
    lVar5 = (**(code **)(*local_48 + 0x10))(local_48,lVar5);
    *plVar7 = lVar5;
  }
  local_48 = (long *)0x0;
LAB_00befb54:
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00befb6c to 00befb6f has its CatchHandler @ 00befb90 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
  }
  return;
}

