// rea decompile_all
// name: FUN_00cfc1bc
// address: 0xcfc1bc
// body: available
// range: 0xcfc1bc-0xcfc30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cfc1bc(long *param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  char *local_50;
  undefined8 uStack_48;
  long local_28;
  
  uStack_48 = CONCAT44(uStack_48._4_4_,0xe);
  local_50 = "resource-lists";
  lVar3 = FUN_0081a9b4(*(long *)(param_2 + 8) + 0x2c8,&local_50);
  pvVar4 = operator_new(0x30);
                    /* try { // try from 00cfc210 to 00cfc213 has its CatchHandler @ 00cfc358 */
  FUN_0122c3b8();
  *param_1 = (long)pvVar4;
                    /* try { // try from 00cfc218 to 00cfc21f has its CatchHandler @ 00cfc354 */
  FUN_00ce4c48(pvVar4);
                    /* try { // try from 00cfc220 to 00cfc22b has its CatchHandler @ 00cfc350 */
  FUN_00cfc380(&local_50,param_2);
                    /* try { // try from 00cfc22c to 00cfc233 has its CatchHandler @ 00cfc340 */
  local_28 = FUN_0121b69c(&local_50);
                    /* try { // try from 00cfc238 to 00cfc243 has its CatchHandler @ 00cfc30c */
  FUN_00ce558c(pvVar4,&local_28);
  if (*(int *)(local_28 + -4) != 0) {
    pvVar4 = (void *)(local_28 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar4);
    if (iVar2 == 1) {
      operator_delete__(pvVar4);
    }
  }
  FUN_0121c4d4(&local_50);
  plVar1 = (long *)(param_2 + 0x58);
                    /* try { // try from 00cfc27c to 00cfc2f3 has its CatchHandler @ 00cfc36c */
  iVar2 = FUN_00cfefd0(plVar1,lVar3);
  if ((iVar2 == *(int *)(lVar3 + 0x18)) ||
     (*(long *)(*(long *)(lVar3 + 0x10) + (long)iVar2 * 8) == 0)) {
    lVar3 = *(long *)(param_2 + 8);
    if (*(long *)(lVar3 + 0x70) != 0) {
      uVar5 = FUN_0122add0(*param_1 + 0x10);
      uStack_48 = *(undefined8 *)(param_2 + 0x68);
      local_50 = *(char **)(param_2 + 0x60);
      FUN_00ce4f48(uVar5,&local_50);
      (**(code **)(*plVar1 + 0x18))(plVar1,*(undefined8 *)(lVar3 + 0x70),uVar5);
    }
  }
  else {
    FUN_0122b374(*param_1 + 0x10);
  }
  return;
}

