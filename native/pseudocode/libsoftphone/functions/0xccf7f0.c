// rea decompile_all
// name: FUN_00ccf7f0
// address: 0xccf7f0
// body: available
// range: 0xccf7f0-0xccfa03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ccf8f8) */
/* WARNING: Removing unreachable block (ram,0x00ccf910) */

void FUN_00ccf7f0(long param_1,long param_2,undefined4 param_3)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  long *local_98 [2];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  char *local_58;
  undefined4 local_50;
  long *local_48;
  char *local_40;
  undefined4 local_38;
  char local_34 [4];
  
  local_50 = 6;
  local_58 = "REPORT";
  FUN_00cc61d0(&local_48,*(undefined8 *)(param_1 + 0xc0),&local_58);
  plVar1 = local_48;
                    /* try { // try from 00ccf838 to 00ccf843 has its CatchHandler @ 00ccfa74 */
  FUN_00ccfc00(param_1,local_48);
                    /* try { // try from 00ccf848 to 00ccf84f has its CatchHandler @ 00ccfa6c */
  FUN_00ccfdc8(local_98,param_3);
  local_38 = 0;
  local_40 = local_34;
  local_34[0] = 0;
                    /* try { // try from 00ccf864 to 00ccf883 has its CatchHandler @ 00ccfa7c */
  FUN_00cc5580(local_98,&local_40);
  FUN_0121c350(auStack_68,&local_40,0,0x7fffffff);
  FUN_0121c4d4(&local_40);
                    /* try { // try from 00ccf88c to 00ccf893 has its CatchHandler @ 00ccfa58 */
  uVar3 = FUN_0121b69c(auStack_68);
  local_38 = 6;
  local_40 = "Status";
                    /* try { // try from 00ccf8b0 to 00ccf8b7 has its CatchHandler @ 00ccfa28 */
  lVar4 = FUN_00a5efbc(plVar1 + 0xe,&local_40);
  lVar5 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar2 == 1) {
      operator_delete__(pvVar6);
    }
  }
  FUN_0121c4d4(auStack_68);
  FUN_0121c4d4(auStack_78);
  FUN_0121c4d4(auStack_88);
  FUN_0121c4d4(local_98);
                    /* try { // try from 00ccf94c to 00ccf957 has its CatchHandler @ 00ccfa74 */
  FUN_0121cbc8(local_48 + 8,param_2 + 0x40,0,0x7fffffff);
  local_48[0xb] = *(long *)(param_2 + 0x58);
  local_48[0xc] = *(long *)(param_2 + 0x58) + (long)*(int *)(param_2 + 0xe8) + -1;
  local_48[0xd] = *(long *)(param_2 + 0x68);
  lVar4 = *(long *)(param_1 + 0xc0);
  if (*(int *)(lVar4 + 0x160) == 3) {
    local_98[0] = local_48;
                    /* try { // try from 00ccf994 to 00ccf99b has its CatchHandler @ 00ccfa04 */
    FUN_00cc64c0(lVar4 + 0x1a0,local_98);
    if (local_98[0] != (long *)0x0) {
      (**(code **)(*local_98[0] + 8))();
    }
    local_98[0] = (long *)0xffffffffffffffff;
    if (*(int *)(lVar4 + 0x1b4) - *(int *)(lVar4 + 0x1b0) == 1) {
      FUN_00cc6610(lVar4);
      FUN_00cc702c(lVar4);
    }
  }
  else {
    (**(code **)(*local_48 + 8))(local_48);
  }
  return;
}

