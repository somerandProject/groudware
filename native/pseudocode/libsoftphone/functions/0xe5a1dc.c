// rea decompile_all
// name: FUN_00e5a1dc
// address: 0xe5a1dc
// body: available
// range: 0xe5a1dc-0xe5a3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e5a34c) */
/* WARNING: Removing unreachable block (ram,0x00e5a364) */

void FUN_00e5a1dc(long param_1,undefined4 *param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  void *pvVar6;
  long local_50;
  long local_48;
  char *local_40;
  undefined4 local_38;
  
  FUN_00a80d5c(&local_48);
  local_40 = "tel";
  local_38 = 3;
                    /* try { // try from 00e5a21c to 00e5a223 has its CatchHandler @ 00e5a428 */
  FUN_0121cc9c(local_48,&local_40);
  if (*(char *)(param_2 + 6) == '\x01') {
    local_38 = 1;
    local_40 = "+";
                    /* try { // try from 00e5a24c to 00e5a253 has its CatchHandler @ 00e5a3d0 */
    FUN_0121d03c(local_48 + 0x20,&local_40);
  }
  local_40 = (char *)(param_2 + 1);
  local_38 = *param_2;
                    /* try { // try from 00e5a26c to 00e5a273 has its CatchHandler @ 00e5a42c */
  FUN_0121d03c(local_48 + 0x20,&local_40);
  local_40 = (char *)0x0;
                    /* try { // try from 00e5a27c to 00e5a283 has its CatchHandler @ 00e5a424 */
  FUN_01236efc(&local_40,param_2 + 7);
  pcVar4 = local_40 + (long)(int)param_2[0xb] * -0x3c;
  local_38 = 10;
  local_40 = "text/plain";
  *(long *)(local_48 + 0x70) = (long)pcVar4 * 1000000;
                    /* try { // try from 00e5a2c0 to 00e5a2c7 has its CatchHandler @ 00e5a420 */
  FUN_0121cc9c(local_48 + 0x78,&local_40);
  lVar3 = local_48;
  local_40 = "utf-8";
  local_38 = 5;
                    /* try { // try from 00e5a2e0 to 00e5a2e7 has its CatchHandler @ 00e5a41c */
  uVar2 = FUN_0121b4a8(&local_40);
  local_38 = 7;
  local_40 = "charset";
                    /* try { // try from 00e5a304 to 00e5a30b has its CatchHandler @ 00e5a3ec */
  lVar3 = FUN_008ad5b4(lVar3 + 0x88,&local_40);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  FUN_0121cd54(local_48 + 200,param_3,0,0x7fffffff);
  local_50 = local_48;
  local_48 = 0;
                    /* try { // try from 00e5a394 to 00e5a39b has its CatchHandler @ 00e5a3d4 */
  FUN_00e5a440(param_1 + 0xa0,&local_50);
  FUN_00a229fc(local_50);
  local_50 = -1;
                    /* try { // try from 00e5a3b0 to 00e5a3b3 has its CatchHandler @ 00e5a42c */
  FUN_0109f05c(param_1 + 0xb8);
  FUN_00a229fc(local_48);
  return;
}

