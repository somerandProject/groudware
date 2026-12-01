// rea decompile_all
// name: FUN_009fa950
// address: 0x9fa950
// body: available
// range: 0x9fa950-0x9faaa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_009fa950(long param_1,undefined8 *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int extraout_var;
  undefined1 *local_d0;
  undefined4 local_c8;
  char *local_b8;
  undefined4 local_b0;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40;
  undefined4 local_38;
  undefined1 *local_30;
  undefined4 local_28;
  undefined1 local_24 [4];
  
  local_30 = local_24;
  local_28 = 0;
  local_24[0] = 0;
  local_b0 = 8;
  local_b8 = "selector";
                    /* try { // try from 009fa990 to 009fa9b3 has its CatchHandler @ 009faae4 */
  uVar2 = FUN_0122bc3c((long *)(param_1 + 0x10),&local_b8,0xffffffff);
  if (((int)uVar2 < 0) ||
     (lVar4 = *(long *)(*(long *)(param_1 + 0x10) + (ulong)uVar2 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  lVar4 = *(long *)(lVar4 + 8);
  local_38 = 0;
  if (*(int *)(lVar4 + -4) != 0) {
    FUN_013a0a00(1,lVar4 + -8);
    local_38 = *(undefined4 *)(lVar4 + -4);
  }
                    /* try { // try from 009fa9d8 to 009fa9e3 has its CatchHandler @ 009faab4 */
  local_40 = lVar4;
  FUN_0121d03c(&local_30,&local_40);
  if (*(int *)(lVar4 + -4) != 0) {
    iVar3 = FUN_013a0a00(0xffffffff,(void *)(lVar4 + -8));
    if (iVar3 == 1) {
      operator_delete__((void *)(lVar4 + -8));
    }
  }
                    /* try { // try from 009faa0c to 009faa2f has its CatchHandler @ 009faae8 */
  FUN_0121d138(&local_30,0x3a,1);
  uStack_48 = param_2[1];
  local_50 = *param_2;
  FUN_0121d03c(&local_30,&local_50);
  FUN_0108be20(&local_b8);
  local_d0 = local_30;
  local_c8 = local_28;
  FUN_0108bf14(&local_b8,&local_d0);
  FUN_0108d0a8(&local_d0,&local_b8);
  uVar1 = (ushort)local_d0;
                    /* try { // try from 009faa68 to 009faa6b has its CatchHandler @ 009faaa4 */
  FUN_012373e8();
  FUN_0108be68(&local_b8);
  FUN_0121c4d4(&local_30);
  return ((uint)uVar1 + extraout_var & 0x1fff) + 0x400;
}

