// rea decompile_all
// name: FUN_0096b578
// address: 0x96b578
// body: available
// range: 0x96b578-0x96b763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096b578(long param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  bool bVar3;
  int iVar4;
  char *local_a0;
  undefined8 uStack_98;
  undefined4 *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  
  FUN_0121c350(param_1,param_2 + 0xa0,0,0x7fffffff);
                    /* try { // try from 0096b5b4 to 0096b5c7 has its CatchHandler @ 0096b79c */
  FUN_0121c350(param_1 + 0x10,param_2,0,0x7fffffff);
                    /* try { // try from 0096b5d0 to 0096b5e3 has its CatchHandler @ 0096b794 */
  FUN_0121c350(param_1 + 0x20,param_2 + 0x10,0,0x7fffffff);
                    /* try { // try from 0096b5ec to 0096b5ff has its CatchHandler @ 0096b78c */
  FUN_0121c350(param_1 + 0x30,param_2 + 0x20,0,0x7fffffff);
  *(undefined4 *)(param_1 + 0x40) = 0;
                    /* try { // try from 0096b60c to 0096b61b has its CatchHandler @ 0096b784 */
  FUN_0121c350(param_1 + 0x48,param_2 + 0x50,0,0x7fffffff);
                    /* try { // try from 0096b624 to 0096b633 has its CatchHandler @ 0096b77c */
  FUN_0121c350(param_1 + 0x58,param_2 + 0x30,0,0x7fffffff);
                    /* try { // try from 0096b63c to 0096b64b has its CatchHandler @ 0096b774 */
  FUN_0121c350(param_1 + 0x68,param_2 + 0x40,0,0x7fffffff);
                    /* try { // try from 0096b654 to 0096b663 has its CatchHandler @ 0096b76c */
  FUN_0121c350(param_1 + 0x78,param_2 + 0x60,0,0x7fffffff);
                    /* try { // try from 0096b66c to 0096b67b has its CatchHandler @ 0096b764 */
  FUN_0121c350(param_1 + 0x88,param_2 + 0x70,0,0x7fffffff);
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  uStack_68 = 0x10;
  local_70 = "fullTransportUri";
                    /* try { // try from 0096b6a8 to 0096b743 has its CatchHandler @ 0096b7a4 */
  iVar4 = FUN_006b734c(param_2 + 0xb0,&local_70);
  if (iVar4 != *(int *)(param_2 + 0xb8)) {
    uStack_78 = 0x10;
    local_80 = "fullTransportUri";
    uStack_98 = 0x10;
    local_a0 = "fullTransportUri";
    iVar4 = FUN_006b734c(param_2 + 0xb0,&local_a0);
    bVar3 = iVar4 != *(int *)(param_2 + 0xb8);
    lVar1 = 0;
    if (bVar3) {
      lVar1 = *(long *)(param_2 + 0xb0) + (long)iVar4 * 0x28 + 0x10;
    }
    puVar2 = &DAT_0145a308;
    if (bVar3) {
      puVar2 = (undefined8 *)(lVar1 + 8);
    }
    local_88 = *(undefined4 *)(puVar2 + 1);
    local_90 = &DAT_002bc31a;
    if ((undefined4 *)*puVar2 != (undefined4 *)0x0) {
      local_90 = (undefined4 *)*puVar2;
    }
    FUN_006ddcb4(param_1,&local_80,&local_90);
  }
  return;
}

