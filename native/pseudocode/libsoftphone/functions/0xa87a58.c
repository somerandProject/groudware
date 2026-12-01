// rea decompile_all
// name: FUN_00a87a58
// address: 0xa87a58
// body: available
// range: 0xa87a58-0xa87b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a87a58(undefined8 *param_1)

{
  void *pvVar1;
  undefined8 uVar2;
  char *local_248;
  undefined4 local_240;
  char *local_238;
  undefined4 local_230;
  undefined4 *local_228;
  undefined4 local_220;
  undefined4 *local_218;
  undefined4 local_210;
  char *local_208;
  undefined4 local_200;
  undefined1 *local_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_148 [216];
  undefined4 local_70 [4];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 local_40;
  void *local_38;
  
  local_38 = (void *)0x0;
                    /* try { // try from 00a87a74 to 00a87a7b has its CatchHandler @ 00a87bfc */
  pvVar1 = operator_new(0x608);
                    /* try { // try from 00a87a80 to 00a87a87 has its CatchHandler @ 00a87bec */
  uVar2 = FUN_00bb8594();
  local_1f8 = (undefined1 *)((long)&uStack_1f0 + 4);
  uStack_1f0 = 0;
                    /* try { // try from 00a87a94 to 00a87a9f has its CatchHandler @ 00a87bdc */
  FUN_009b4bc4(pvVar1,uVar2,&local_1f8);
  local_38 = pvVar1;
  FUN_0121c4d4(&local_1f8);
                    /* try { // try from 00a87aac to 00a87ab7 has its CatchHandler @ 00a87bd8 */
  FUN_009b3da8(&local_1f8);
                    /* try { // try from 00a87abc to 00a87abf has its CatchHandler @ 00a87bc8 */
  FUN_009b3f14(local_70);
  local_40 = 0;
  local_70[0] = 5;
  local_208 = "User-Agent";
  local_200 = 10;
                    /* try { // try from 00a87ae0 to 00a87ae7 has its CatchHandler @ 00a87bb8 */
  FUN_00bb8950(&local_228);
  local_218 = &DAT_002bc31a;
  if (local_228 != (undefined4 *)0x0) {
    local_218 = local_228;
  }
  local_210 = local_220;
                    /* try { // try from 00a87b10 to 00a87b1f has its CatchHandler @ 00a87ba8 */
  FUN_009b3934(auStack_148,&local_208,&local_218);
  FUN_0121c4d4(&local_228);
  local_238 = "X-Client";
  local_230 = 8;
  local_248 = "mmmsg";
  local_240 = 5;
                    /* try { // try from 00a87b50 to 00a87b5f has its CatchHandler @ 00a87ba4 */
  FUN_009b3934(auStack_148,&local_238,&local_248);
                    /* try { // try from 00a87b60 to 00a87b6f has its CatchHandler @ 00a87ba0 */
  FUN_010ebf80(pvVar1,&local_1f8);
  *param_1 = pvVar1;
  FUN_0121c4d4(auStack_50);
  FUN_0121c4d4(auStack_60);
  FUN_009b3aa8(&local_1f8);
  return;
}

