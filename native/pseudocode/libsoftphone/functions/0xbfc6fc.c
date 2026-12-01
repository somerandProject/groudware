// rea decompile_all
// name: FUN_00bfc6fc
// address: 0xbfc6fc
// body: available
// range: 0xbfc6fc-0xbfc9e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00bfc6fc(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 long param_5)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  long *plVar4;
  undefined8 uVar5;
  size_t __n;
  undefined4 uVar6;
  undefined8 uVar7;
  void *pvVar8;
  char *local_2e0;
  undefined4 local_2d8;
  char *local_2d0;
  undefined4 local_2c8;
  char *local_2c0;
  undefined4 local_2b8;
  char *local_2b0;
  undefined4 local_2a8;
  char *local_2a0;
  undefined4 local_298;
  char *local_290;
  undefined4 local_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined7 uStack_268;
  undefined1 local_261;
  undefined7 uStack_260;
  long *local_258;
  void *local_250;
  undefined8 local_248;
  long *local_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [392];
  undefined4 local_98 [2];
  uint local_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 local_68;
  undefined4 *local_60;
  undefined8 local_58;
  
  FUN_009b3da8(auStack_220);
                    /* try { // try from 00bfc73c to 00bfc73f has its CatchHandler @ 00bfca20 */
  FUN_009b3f14(local_98);
  local_98[0] = 5;
                    /* try { // try from 00bfc750 to 00bfc78b has its CatchHandler @ 00bfca5c */
  FUN_0121cbc8(auStack_88,param_1 + 0x138,0,0x7fffffff);
  FUN_0121cbc8(auStack_78,param_1 + 0x148,0,0x7fffffff);
  local_68 = 0;
  local_90 = local_90 | 6;
  pvVar3 = operator_new(0x608);
  local_250 = (void *)((long)&local_248 + 4);
  local_248 = 0;
                    /* try { // try from 00bfc7a0 to 00bfc7a7 has its CatchHandler @ 00bfca08 */
  FUN_009b4bc4(pvVar3,*(undefined8 *)(param_1 + 0x100),&local_250);
  pvVar8 = (void *)*param_2;
  *param_2 = pvVar3;
  if ((pvVar8 != pvVar3) && (pvVar8 != (void *)0x0)) {
    FUN_010ebbbc(pvVar8);
    operator_delete(pvVar8);
  }
  FUN_0121c4d4(&local_250);
                    /* try { // try from 00bfc7d8 to 00bfc7df has its CatchHandler @ 00bfca5c */
  FUN_010ebf80(*param_2,auStack_220);
  local_250 = (void *)*param_3;
  uVar7 = *param_2;
  local_248 = CONCAT44(local_248._4_4_,*(undefined4 *)(param_3 + 1));
                    /* try { // try from 00bfc7f4 to 00bfc7ff has its CatchHandler @ 00bfca04 */
  FUN_0121c414(auStack_230,&local_250);
  local_60 = &DAT_002bc31a;
  if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
    local_60 = (undefined4 *)*param_4;
  }
  local_58 = CONCAT44(local_58._4_4_,*(undefined4 *)(param_4 + 1));
                    /* try { // try from 00bfc820 to 00bfc82b has its CatchHandler @ 00bfc9fc */
  FUN_00a90fac(&local_250,&local_60);
  plVar4 = *(long **)(param_5 + 0x28);
  local_240 = (long *)0x0;
  uStack_238 = 0;
  local_258 = (long *)0x0;
  uStack_278 = 0;
  local_280 = 0;
  uStack_268 = 0;
  uStack_270 = 0;
  local_261 = 0;
  uStack_260 = 0;
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 00bfc850 to 00bfc857 has its CatchHandler @ 00bfc9e8 */
    local_258 = (long *)(**(code **)(*plVar4 + 8))(plVar4,&local_280);
  }
  local_60 = (undefined4 *)0x0;
  local_58 = 0;
  local_288 = 5;
  local_290 = "Depth";
  local_298 = 8;
  local_2a0 = "infinity";
                    /* try { // try from 00bfc888 to 00bfc897 has its CatchHandler @ 00bfc9f8 */
  uVar5 = FUN_009b3934(&local_60,&local_290,&local_2a0);
  local_2b0 = "Content-Type";
  local_2a8 = 0xc;
  local_2c0 = "text/xml; charset=\'UTF-8\'";
  local_2b8 = 0x19;
                    /* try { // try from 00bfc8c0 to 00bfc8cb has its CatchHandler @ 00bfc9f4 */
  uVar5 = FUN_009b3934(uVar5,&local_2b0,&local_2c0);
  local_2d8 = 0xc;
  local_2d0 = "User-Agent";
  local_2e0 = "libsoftphone";
  local_2c8 = 10;
                    /* try { // try from 00bfc8f0 to 00bfc917 has its CatchHandler @ 00bfca34 */
  uVar5 = FUN_009b3934(uVar5,&local_2d0,&local_2e0);
  uVar2 = FUN_00b60360(uVar7,auStack_230,param_1 + 0x158,&local_250,&local_280,uVar5);
  FUN_009673c4(&local_60);
  if (local_258 != (long *)0x0) {
                    /* try { // try from 00bfc934 to 00bfc93b has its CatchHandler @ 00bfc9e4 */
    (**(code **)(*local_258 + 0x18))(local_258,&local_280);
    local_258 = (long *)0x0;
  }
  if (local_240 != (long *)0x0) {
    (**(code **)(*local_240 + 8))();
  }
  uVar1 = local_248._4_4_;
  __n = (size_t)(int)local_248._4_4_;
  local_248 = (ulong)local_248._4_4_ << 0x20;
  local_240 = (long *)0xffffffffffffffff;
  if (uVar1 != 0) {
    memset(local_250,0,__n);
  }
  if (local_250 != (void *)0x0) {
    operator_delete__(local_250);
  }
  FUN_0121c4d4(auStack_230);
  uVar6 = 2;
  if ((uVar2 & 1) == 0) {
    uVar6 = 4;
  }
  local_250 = (void *)CONCAT44(local_250._4_4_,uVar6);
                    /* try { // try from 00bfc99c to 00bfc9a7 has its CatchHandler @ 00bfc9f0 */
  FUN_009a9020(param_1,&local_250);
  FUN_0121c4d4(auStack_78);
  FUN_0121c4d4(auStack_88);
  FUN_009b3aa8(auStack_220);
  return uVar2 & 1;
}

