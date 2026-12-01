// rea decompile_all
// name: FUN_011058d0
// address: 0x11058d0
// body: available
// range: 0x11058d0-0x1105b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011058d0(long param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  size_t sVar5;
  undefined4 *local_270;
  undefined4 local_268;
  undefined4 *local_260;
  undefined4 local_258;
  char *local_250;
  undefined4 local_248;
  undefined8 local_240;
  undefined8 uStack_238;
  void *local_230;
  undefined8 local_228;
  void *local_220;
  undefined8 local_218;
  long *local_210;
  undefined8 uStack_208;
  undefined **local_200;
  long local_1f8;
  undefined1 *local_1f0;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined3 uStack_1dc;
  undefined ***local_1d8;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [24];
  undefined4 local_38 [2];
  
  lVar1 = param_1 + 0x218;
  if ((*(uint *)(param_1 + 0x684) & 0xfffffffd) != 0) {
    FUN_00a9f6d8(&local_200,lVar1);
                    /* try { // try from 0110590c to 01105917 has its CatchHandler @ 01105b0c */
    FUN_010ebf80(lVar1,&local_200);
    FUN_0121c4d4(auStack_58);
    FUN_0121c4d4(auStack_68);
    FUN_009b3aa8(&local_200);
  }
  FUN_008f20c8(&local_230,param_1 + 0x208);
  local_218 = local_228;
  local_220 = local_230;
  local_210 = (long *)0x0;
  uStack_208 = 0;
  local_230 = (void *)0x0;
  local_228 = 0;
  local_240 = 0;
  uStack_238 = 0;
  local_250 = "X-Sentry-Auth";
  local_248 = 0xd;
  local_200 = (undefined **)0x2860b7;
  local_1f8 = CONCAT44(local_1f8._4_4_,0x68);
                    /* try { // try from 01105980 to 011059a3 has its CatchHandler @ 01105b40 */
  local_38[0] = FUN_012372a8();
  FUN_01106b04(&local_270,&local_200,param_1 + 0xa8,local_38,param_1 + 0x48,param_1 + 0x58);
  local_260 = &DAT_002bc31a;
  if (local_270 != (undefined4 *)0x0) {
    local_260 = local_270;
  }
  local_258 = local_268;
                    /* try { // try from 011059c4 to 011059d3 has its CatchHandler @ 01105b30 */
  uVar3 = FUN_009b3934(&local_240,&local_250,&local_260);
  uStack_1dc = 0;
  local_200 = &PTR_LAB_013f4468;
  local_1d8 = &local_200;
  uStack_1e0 = 0;
  local_1f0 = &LAB_01105b64;
  uStack_1e8 = 0;
                    /* try { // try from 01105a04 to 01105a13 has its CatchHandler @ 01105b20 */
  local_1f8 = param_1;
  uVar4 = FUN_00a989d4(lVar1,param_1 + 0x100,&local_220,&local_200,uVar3);
  if (local_1d8 != (undefined ***)0x0) {
                    /* try { // try from 01105a28 to 01105a2f has its CatchHandler @ 01105b08 */
    (*(code *)(*local_1d8)[3])(local_1d8,&local_200);
  }
  FUN_0121c4d4(&local_270);
  FUN_009673c4(&local_240);
  if (local_210 != (long *)0x0) {
    (**(code **)(*local_210 + 8))();
  }
  uVar2 = local_218._4_4_;
  sVar5 = (size_t)(int)local_218._4_4_;
  local_218 = (ulong)local_218._4_4_ << 0x20;
  local_210 = (long *)0xffffffffffffffff;
  if (uVar2 != 0) {
    memset(local_220,0,sVar5);
  }
  if (local_220 != (void *)0x0) {
    operator_delete__(local_220);
  }
  uVar2 = local_228._4_4_;
  sVar5 = (size_t)(int)local_228._4_4_;
  local_228 = (ulong)local_228._4_4_ << 0x20;
  local_220 = (void *)0xffffffffffffffff;
  local_218 = 0x3fffffff7fffffff;
  if (uVar2 != 0) {
    memset(local_230,0,sVar5);
  }
  if (local_230 != (void *)0x0) {
    operator_delete__(local_230);
  }
  local_228 = 0x3fffffff7fffffff;
  local_230 = (void *)0xffffffffffffffff;
  if ((uVar4 & 1) == 0) {
    *(undefined4 *)(param_1 + 500) = *(undefined4 *)(param_1 + 0x684);
    FUN_01105c0c(param_1);
  }
  else {
    *(undefined4 *)(param_1 + 500) = 1;
    *(int *)(param_1 + 0x830) = *(int *)(param_1 + 0x830) + -1;
  }
  return;
}

