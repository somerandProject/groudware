// rea decompile_all
// name: FUN_00ac8aa8
// address: 0xac8aa8
// body: available
// range: 0xac8aa8-0xac8c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xac8ae8 to 0xac912c FUN_00ac912c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac8aa8(long *param_1,int param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined4 local_70 [2];
  long *local_68;
  undefined1 *puStack_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined8 local_40;
  undefined4 local_38;
  undefined3 uStack_34;
  bool local_31;
  
  if ((int)param_1[1] == param_2) {
    FUN_00ac912c(param_1,param_4);
    return;
  }
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c688(&local_80,param_4);
  local_70[0] = *(undefined4 *)(param_4 + 0x10);
  puStack_60 = local_54;
  local_68 = *(long **)(param_4 + 0x18);
  *(undefined8 *)(param_4 + 0x18) = 0;
  local_58 = 0;
  local_54[0] = 0;
  FUN_0121c688(&puStack_60,param_4 + 0x20);
  local_50 = local_44;
  local_48 = 0;
  local_44[0] = 0;
  FUN_0121c688(&local_50,param_4 + 0x30);
  local_40 = *(undefined8 *)(param_4 + 0x40);
  local_38 = 0;
  uStack_34 = 0;
  local_31 = *(char *)(param_4 + 0x4f) == '\0';
  if (local_31) {
    local_38 = *(undefined4 *)(param_4 + 0x48);
  }
  local_31 = !local_31;
                    /* try { // try from 00ac8b9c to 00ac8ba3 has its CatchHandler @ 00ac8c90 */
  FUN_00ac912c(param_1,*param_1 + (long)(int)param_1[1] * 0x50 + -0x50);
  iVar1 = (int)param_1[1] - param_2;
  iVar2 = iVar1 + -2;
  if (iVar2 != 0 && 1 < iVar1) {
    lVar4 = *param_1 + (long)param_2 * 0x50;
    if (iVar1 + -1 <= iVar2) {
      iVar2 = iVar1 + -1;
    }
                    /* try { // try from 00ac8bd0 to 00ac8bd3 has its CatchHandler @ 00ac8c8c */
    FUN_00ac8d94(lVar4 + 0x50,lVar4,iVar2);
  }
  lVar4 = *param_1 + (long)param_2 * 0x50;
  FUN_0121cd54(lVar4,&local_80,0,0x7fffffff);
                    /* try { // try from 00ac8c04 to 00ac8c07 has its CatchHandler @ 00ac8c90 */
  FUN_00ac8ca4(lVar4 + 0x10,local_70);
  if (local_31 == false) {
    local_31 = true;
  }
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(&puStack_60);
  plVar3 = local_68;
  if (local_68 != (long *)0x0) {
    if ((int)local_68[0x14] - 1U < 2) {
                    /* try { // try from 00ac8c44 to 00ac8c4b has its CatchHandler @ 00ac8c88 */
      FUN_0096ea60(local_68);
    }
    iVar2 = *(int *)((long)plVar3 + 0xa4);
    iVar1 = iVar2 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar1;
    if (iVar1 == 0 || iVar2 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_0121c4d4(&local_80);
  return;
}

