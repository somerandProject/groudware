// rea decompile_all
// name: FUN_00e5a588
// address: 0xe5a588
// body: available
// range: 0xe5a588-0xe5a7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e5a738) */
/* WARNING: Removing unreachable block (ram,0x00e5a750) */

void FUN_00e5a588(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  char *pcVar7;
  long lVar8;
  int iVar9;
  void *pvVar10;
  long local_60;
  undefined4 *local_58;
  undefined4 local_50;
  long local_48;
  char *local_40;
  undefined4 local_38;
  
  FUN_00a80d5c(&local_48);
  lVar4 = *(long *)(param_1 + 8);
  uVar2 = *(uint *)(lVar4 + 0x914);
  iVar3 = (*(int *)(lVar4 + 0x910) - uVar2) + 0x80;
  iVar9 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar9;
  if (iVar3 <= 0x80 - iVar9) {
    iVar1 = iVar3;
  }
  uVar6 = uVar2;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(lVar4 + 0x910) + 1, *(int *)(lVar4 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar6 = uVar2 - 0x80;
    *(undefined4 *)(lVar4 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar6) {
      uVar2 = uVar6;
    }
    iVar9 = uVar6 - (uVar2 & 0xffffff80);
  }
  *(char **)(lVar4 + (long)iVar9 * 8 + 0x918) = "settings";
  *(uint *)(lVar4 + 0x914) = uVar6 + 1;
  local_58 = &DAT_002bc31a;
  if (*(undefined4 **)(lVar4 + 0x2f8) != (undefined4 *)0x0) {
    local_58 = *(undefined4 **)(lVar4 + 0x2f8);
  }
  local_50 = *(undefined4 *)(lVar4 + 0x300);
                    /* try { // try from 00e5a658 to 00e5a65f has its CatchHandler @ 00e5a814 */
  FUN_00e201fc(lVar4,local_48,&local_58);
  local_40 = (char *)0x0;
                    /* try { // try from 00e5a668 to 00e5a66f has its CatchHandler @ 00e5a810 */
  FUN_01236efc(&local_40,param_2 + 0x34);
  pcVar7 = local_40 + (long)*(int *)(param_2 + 0x44) * -0x3c;
  local_38 = 10;
  local_40 = "text/plain";
  *(long *)(local_48 + 0x70) = (long)pcVar7 * 1000000;
                    /* try { // try from 00e5a6ac to 00e5a6b3 has its CatchHandler @ 00e5a80c */
  FUN_0121cc9c(local_48 + 0x78,&local_40);
  lVar4 = local_48;
  local_40 = "utf-8";
  local_38 = 5;
                    /* try { // try from 00e5a6cc to 00e5a6d3 has its CatchHandler @ 00e5a808 */
  uVar5 = FUN_0121b4a8(&local_40);
  local_38 = 7;
  local_40 = "charset";
                    /* try { // try from 00e5a6f0 to 00e5a6f7 has its CatchHandler @ 00e5a7d8 */
  lVar4 = FUN_008ad5b4(lVar4 + 0x88,&local_40);
  lVar8 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_0121cd54(local_48 + 200,param_3,0,0x7fffffff);
  local_60 = local_48;
  local_48 = 0;
                    /* try { // try from 00e5a784 to 00e5a78b has its CatchHandler @ 00e5a7c0 */
  FUN_00e5a440(param_1 + 0xa0,&local_60);
  FUN_00a229fc(local_60);
  local_60 = -1;
                    /* try { // try from 00e5a7a0 to 00e5a7a3 has its CatchHandler @ 00e5a814 */
  FUN_0109f05c(param_1 + 0xb8);
  FUN_00a229fc(local_48);
  return;
}

