// rea decompile_all
// name: FUN_0096b83c
// address: 0x96b83c
// body: available
// range: 0x96b83c-0x96ba73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096b83c(long param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  char *local_c0;
  undefined8 uStack_b8;
  char *pcStack_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  undefined4 *local_70;
  undefined4 local_68;
  
  FUN_0121c350(param_1,param_2 + 0x10,0,0x7fffffff);
                    /* try { // try from 0096b87c to 0096b88b has its CatchHandler @ 0096bac0 */
  FUN_0121c350(param_1 + 0x10,param_2 + 0x20,0,0x7fffffff);
                    /* try { // try from 0096b894 to 0096b8a7 has its CatchHandler @ 0096bab8 */
  FUN_0121c350(param_1 + 0x20,param_2 + 0x30,0,0x7fffffff);
                    /* try { // try from 0096b8b0 to 0096b8c3 has its CatchHandler @ 0096bab0 */
  FUN_0121c350(param_1 + 0x30,param_2 + 0x58,0,0x7fffffff);
                    /* try { // try from 0096b8cc to 0096b8db has its CatchHandler @ 0096baa4 */
  FUN_0121c350(param_1 + 0x40,param_2 + 0x68,0,0x7fffffff);
                    /* try { // try from 0096b8e4 to 0096b8f7 has its CatchHandler @ 0096ba9c */
  FUN_0121c350(param_1 + 0x50,param_2 + 0x48,0,0x7fffffff);
                    /* try { // try from 0096b900 to 0096b90f has its CatchHandler @ 0096ba94 */
  FUN_0121c350(param_1 + 0x60,param_2 + 0x78,0,0x7fffffff);
                    /* try { // try from 0096b918 to 0096b927 has its CatchHandler @ 0096ba8c */
  FUN_0121c350(param_1 + 0x70,param_2 + 0x88,0,0x7fffffff);
  *(undefined1 *)(param_1 + 0x8c) = 0;
  *(undefined1 **)(param_1 + 0x80) = (undefined1 *)(param_1 + 0x8c);
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined1 *)(param_1 + 0x9c) = 0;
  *(undefined1 **)(param_1 + 0x90) = (undefined1 *)(param_1 + 0x9c);
                    /* try { // try from 0096b950 to 0096b963 has its CatchHandler @ 0096ba84 */
  FUN_0121c350(param_1 + 0xa0,param_2,0,0x7fffffff);
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  uStack_98 = 0x10;
  local_a0 = "fullTransportUri";
                    /* try { // try from 0096b984 to 0096ba23 has its CatchHandler @ 0096bac8 */
  iVar4 = FUN_006b734c(param_2 + 0xb8,&local_a0);
  if (iVar4 != *(int *)(param_2 + 0xc0)) {
    uStack_b8 = 0x10;
    local_c0 = "fullTransportUri";
    uStack_a8 = 0x10;
    pcStack_b0 = "fullTransportUri";
    iVar4 = FUN_006b734c(param_2 + 0xb8,&local_c0);
    local_88 = 0;
    bVar3 = iVar4 != *(int *)(param_2 + 0xc0);
    lVar1 = 0;
    if (bVar3) {
      lVar1 = *(long *)(param_2 + 0xb8) + (long)iVar4 * 0x28 + 0x10;
    }
    puVar2 = &DAT_0145a308;
    if (bVar3) {
      puVar2 = (undefined8 *)(lVar1 + 8);
    }
    local_68 = *(undefined4 *)(puVar2 + 1);
    local_70 = &DAT_002bc31a;
    if ((undefined4 *)*puVar2 != (undefined4 *)0x0) {
      local_70 = (undefined4 *)*puVar2;
    }
    FUN_0121c414(auStack_80,&local_70);
                    /* try { // try from 0096ba24 to 0096ba2f has its CatchHandler @ 0096ba74 */
    puVar5 = (undefined4 *)FUN_006b6b18((undefined8 *)(param_1 + 0xb0),&pcStack_b0);
    *puVar5 = local_88;
    FUN_0121cd54(puVar5 + 2,auStack_80,0,0x7fffffff);
    FUN_0121c4d4(auStack_80);
  }
  return;
}

